/*
 * XREFs of RtlCapabilityCheck
 * Callers:
 *     ExpCapabilityCheck
 *     NtSetSystemTime
 *     PopCapabilityCheck
 *     RtlCapabilityCheckForSingleSessionSku
 * Callees:
 *     __security_check_cookie
 *     KeQueryPerformanceCounter
 *     PsIsCurrentThreadInServerSilo
 *     RtlCheckTokenCapability
 *     RtlCheckTokenMembership
 *     RtlCheckTokenMembershipEx
 *     RtlDeriveCapabilitySidsFromName
 *     RtlInitializeSid
 *     RtlInitUnicodeString
 *     RtlIsMultiSessionSku
 *     RtlpCapabilityCheckSystemCapability
 *     RtlpLogCapabilityCheckLatency
 *     RtlSubAuthoritySid
 *     ZwClose
 *     ZwOpenKey
 *     ZwQueryValueKey
 */

NTSTATUS RtlCapabilityCheck(HANDLE TokenHandle, PCUNICODE_STRING CapabilityName, PBOOLEAN HasCapability)
{
  BOOLEAN v4; // si
  BOOLEAN v5; // di
  BOOLEAN v6; // r12
  NTSTATUS v9; // ebx
  PULONG v10; // r13
  NTSTATUS v11; // eax
  NTSTATUS v12; // eax
  NTSTATUS v13; // eax
  PULONG v15; // r13
  NTSTATUS v16; // eax
  NTSTATUS v17; // eax
  BOOLEAN v18; // [rsp+30h] [rbp-D0h] BYREF
  BOOLEAN v19; // [rsp+31h] [rbp-CFh] BYREF
  BOOLEAN v20; // [rsp+32h] [rbp-CEh] BYREF
  BOOLEAN IsMember; // [rsp+33h] [rbp-CDh] BYREF
  BOOLEAN HasCapabilitya; // [rsp+34h] [rbp-CCh] BYREF
  char v23; // [rsp+35h] [rbp-CBh]
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+38h] [rbp-C8h] BYREF
  ULONG ResultLength; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE KeyHandle; // [rsp+48h] [rbp-B8h] BYREF
  PCUNICODE_STRING Source; // [rsp+50h] [rbp-B0h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+58h] [rbp-A8h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-A0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+90h] [rbp-70h] BYREF
  __int128 KeyValueInformation; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD Sid[2]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE CapabilityGroupSid[48]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE CapabilitySid[48]; // [rsp+F0h] [rbp-10h] BYREF

  Source = CapabilityName;
  ResultLength = 0;
  KeyHandle = 0LL;
  DestinationString = 0LL;
  v23 = 0;
  v4 = 0;
  memset(&ObjectAttributes, 0, 44);
  *(_DWORD *)IdentifierAuthority.Value = 0;
  v5 = 0;
  HasCapabilitya = 0;
  v6 = 0;
  KeyValueInformation = 0LL;
  v18 = 0;
  v19 = 0;
  v20 = 0;
  IsMember = 0;
  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  if ( !CapabilityName || !HasCapability )
  {
    v9 = STATUS_INVALID_PARAMETER;
    goto LABEL_16;
  }
  *HasCapability = 0;
  v9 = RtlDeriveCapabilitySidsFromName((PUNICODE_STRING)CapabilityName, CapabilityGroupSid, CapabilitySid);
  if ( v9 < 0 )
  {
    goto LABEL_16;
  }
  if ( RtlIsMultiSessionSku()
    && (RtlInitUnicodeString(
          &DestinationString,
          L"\\Registry\\Machine\\Software\\Microsoft\\SecurityManager\\AdminCapabilities"),
        ObjectAttributes.Length = 48,
        ObjectAttributes.ObjectName = &DestinationString,
        ObjectAttributes.RootDirectory = 0LL,
        ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE,
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL,
        ZwOpenKey(&KeyHandle, 0x80000000, &ObjectAttributes) >= 0)
    && ZwQueryValueKey(
         KeyHandle,
         (PUNICODE_STRING)CapabilityName,
         KeyValuePartialInformation,
         &KeyValueInformation,
         0x10u,
         &ResultLength) >= 0 )
  {
    v23 = 1;
    Sid[0] = 0x500000000000101LL;
    v15 = RtlSubAuthoritySid(Sid, 0);
    *v15 = 18;
    v16 = RtlCheckTokenMembership(TokenHandle, Sid, &v19);
    v5 = v19;
    v9 = v16;
    if ( v16 < 0 )
    {
      goto LABEL_16;
    }
    if ( v19 )
    {
      goto LABEL_15;
    }
    RtlInitializeSid(Sid, &IdentifierAuthority, 2u);
    *v15 = 32;
    *RtlSubAuthoritySid(Sid, 1u) = 544;
    v17 = RtlCheckTokenMembership(TokenHandle, Sid, &v18);
    v4 = v18;
    v9 = v17;
    if ( v17 < 0 )
    {
      goto LABEL_16;
    }
    if ( v18 )
    {
      goto LABEL_15;
    }
  }
  else
  {
    v9 = RtlCheckTokenMembershipEx(TokenHandle, CapabilityGroupSid, 2u, &IsMember);
    if ( v9 < 0 )
    {
      goto LABEL_16;
    }
    if ( IsMember )
    {
      goto LABEL_15;
    }
    Sid[0] = 0x500000000000101LL;
    v10 = RtlSubAuthoritySid(Sid, 0);
    *v10 = 18;
    v11 = RtlCheckTokenMembership(TokenHandle, Sid, &v19);
    v5 = v19;
    v9 = v11;
    if ( v11 < 0 )
    {
      goto LABEL_16;
    }
    if ( v19 )
    {
      goto LABEL_15;
    }
    *(_SID_IDENTIFIER_AUTHORITY *)((char *)Sid + 2) = IdentifierAuthority;
    LOWORD(Sid[0]) = 513;
    *v10 = 32;
    *RtlSubAuthoritySid(Sid, 1u) = 544;
    v12 = RtlCheckTokenMembership(TokenHandle, Sid, &v18);
    v4 = v18;
    v9 = v12;
    if ( v12 < 0 )
    {
      goto LABEL_16;
    }
    if ( v18 )
    {
      goto LABEL_15;
    }
    *(_SID_IDENTIFIER_AUTHORITY *)((char *)Sid + 2) = IdentifierAuthority;
    LOWORD(Sid[0]) = 257;
    *v10 = 4;
    v13 = RtlCheckTokenMembershipEx(TokenHandle, Sid, 2u, &v20);
    v6 = v20;
    v9 = v13;
    if ( v13 < 0 )
    {
      goto LABEL_16;
    }
    if ( v20 )
    {
LABEL_15:
      v9 = RtlCheckTokenCapability(TokenHandle, CapabilitySid, &HasCapabilitya);
      if ( v9 < 0 )
      {
        goto LABEL_16;
      }
      *HasCapability = HasCapabilitya;
    }
  }
  if ( *HasCapability && !v4 && !v5 )
  {
    v9 = RtlpCapabilityCheckSystemCapability(TokenHandle, Source, HasCapability);
  }
LABEL_16:
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  Source = (PCUNICODE_STRING)KeQueryPerformanceCounter(0LL).QuadPart;
  if ( !v5 && !PsIsCurrentThreadInServerSilo() )
  {
    RtlpLogCapabilityCheckLatency(&PerformanceCounter, &Source, v4, v6, v23, *HasCapability);
  }
  return v9;
}
