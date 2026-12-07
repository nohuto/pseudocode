/*
 * XREFs of ExpKeyedEventInitialization
 * Callers:
 *     ExpInitSystemPhase1
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 *     ObCreateObjectType
 *     ObReferenceObjectByHandle
 *     RtlAddAccessAllowedAce
 *     RtlAddMandatoryAce
 *     RtlCreateAcl
 *     RtlCreateSecurityDescriptor
 *     RtlInitUnicodeString
 *     RtlSetDaclSecurityDescriptor
 *     RtlSetSaclSecurityDescriptor
 *     ZwClose
 *     ZwCreateKeyedEvent
 */

int ExpKeyedEventInitialization()
{
  int result; // eax
  ULONG v1; // edi
  ACL *Pool2; // rax
  ACL *v3; // rbx
  NTSTATUS Acl; // edi
  ACL *v5; // rcx
  ULONG v6; // esi
  ACL *v7; // rax
  ACL *v8; // rdi
  NTSTATUS v9; // esi
  HANDLE KeyedEventHandle; // [rsp+38h] [rbp-D0h] BYREF
  PVOID DestinationString[3]; // [rsp+40h] [rbp-C8h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+58h] [rbp-B0h] BYREF
  _OWORD SecurityDescriptor[2]; // [rsp+88h] [rbp-80h] BYREF
  __int64 v14; // [rsp+A8h] [rbp-60h]
  _DWORD v15[32]; // [rsp+B8h] [rbp-50h] BYREF

  *(_OWORD *)&DestinationString[1] = 0LL;
  memset_0(v15, 0, 0x78uLL);
  *(&ObjectAttributes.Attributes + 1) = 0;
  KeyedEventHandle = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  v14 = 0LL;
  RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], L"KeyedEvent");
  v15[2] = 0;
  v15[10] = 0;
  v15[11] = 0;
  BYTE2(v15[0]) |= 4u;
  v15[7] = 983043;
  v15[6] = 983043;
  LOWORD(v15[0]) = 120;
  v15[9] = 1;
  v15[3] = 131073;
  v15[4] = 131074;
  v15[5] = 0x20000;
  result = ObCreateObjectType((const UNICODE_STRING *)&DestinationString[1], v15, 0LL, &ExpKeyedEventObjectType);
  if ( result >= 0 )
  {
    result = RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
    if ( result >= 0 )
    {
      v1 = 4
         * (*((unsigned __int8 *)SeLocalSystemSid + 1)
          + *((unsigned __int8 *)SeAliasAdminsSid + 1)
          + *((unsigned __int8 *)SeWorldSid + 1))
         + 68;
      Pool2 = (ACL *)ExAllocatePool2(POOL_FLAG_PAGED, v1, 'lcaD');
      v3 = Pool2;
      if ( !Pool2 )
      {
        return -1073741670;
      }
      Acl = RtlCreateAcl(Pool2, v1, 2u);
      v5 = v3;
      if ( Acl < 0 )
      {
        goto LABEL_6;
      }
      Acl = RtlAddAccessAllowedAce(v3, 2u, 0x20003u, SeWorldSid);
      v5 = v3;
      if ( Acl < 0 )
      {
        goto LABEL_6;
      }
      Acl = RtlAddAccessAllowedAce(v3, 2u, 0xF0003u, SeAliasAdminsSid);
      v5 = v3;
      if ( Acl < 0 )
      {
        goto LABEL_6;
      }
      Acl = RtlAddAccessAllowedAce(v3, 2u, 0xF0003u, SeLocalSystemSid);
      if ( Acl < 0 || (Acl = RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, v3, 0), Acl < 0) )
      {
LABEL_10:
        v5 = v3;
LABEL_6:
        ExFreePoolWithTag(v5, 0);
        return Acl;
      }
      v6 = 4 * *((unsigned __int8 *)SeLowMandatorySid + 1) + 28;
      v7 = (ACL *)ExAllocatePool2(POOL_FLAG_PAGED, v6, 'lcaD');
      v8 = v7;
      if ( !v7 )
      {
        Acl = STATUS_INSUFFICIENT_RESOURCES;
        goto LABEL_10;
      }
      v9 = RtlCreateAcl(v7, v6, 2u);
      if ( v9 < 0
        || (v9 = RtlAddMandatoryAce(v8, 2u, 0, SeLowMandatorySid, 0x11u, 1u), v9 < 0)
        || (v9 = RtlSetSaclSecurityDescriptor(SecurityDescriptor, 1u, v8, 0), v9 < 0) )
      {
        ExFreePoolWithTag(v3, 0);
        ExFreePoolWithTag(v8, 0);
      }
      else
      {
        RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], L"\\KernelObjects\\CritSecOutOfMemoryEvent");
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.SecurityQualityOfService = 0LL;
        ObjectAttributes.ObjectName = (PUNICODE_STRING)&DestinationString[1];
        ObjectAttributes.Length = 48;
        ObjectAttributes.SecurityDescriptor = SecurityDescriptor;
        ObjectAttributes.Attributes = OBJ_PERMANENT;
        v9 = ZwCreateKeyedEvent(&KeyedEventHandle, 0xF0003u, &ObjectAttributes, 0);
        ExFreePoolWithTag(v3, 0);
        ExFreePoolWithTag(v8, 0);
        if ( v9 >= 0 )
        {
          DestinationString[0] = 0LL;
          v9 = ObReferenceObjectByHandle(KeyedEventHandle, 0xF0003u, ExpKeyedEventObjectType, 0, DestinationString, 0LL);
          ExpCritSecOutOfMemoryEvent = (__int64)DestinationString[0];
          ZwClose(KeyedEventHandle);
        }
      }
      return v9;
    }
  }
  return result;
}
