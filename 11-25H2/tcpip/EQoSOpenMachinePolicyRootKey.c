/*
 * XREFs of EQoSOpenMachinePolicyRootKey @ 0x140257514
 * Callers:
 *     EQoSHiveLoadTryPolicyChange @ 0x140257398 (EQoSHiveLoadTryPolicyChange.c)
 *     EQoSQueryRegValueUnderQoSRootKey @ 0x1402576B4 (EQoSQueryRegValueUnderQoSRootKey.c)
 *     EQoSpReadAndEstablishPolicyTable @ 0x14026204C (EQoSpReadAndEstablishPolicyTable.c)
 * Callees:
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

NTSTATUS __fastcall EQoSOpenMachinePolicyRootKey(PHANDLE KeyHandle)
{
  NTSTATUS result; // eax
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR SourceString[264]; // [rsp+80h] [rbp-80h] BYREF

  *(&ObjectAttributes.Attributes + 1) = 0;
  *(&ObjectAttributes.Length + 1) = 0;
  DestinationString = 0LL;
  result = RtlGetPersistedStateLocation(
             L"NetworkQoSPolicyRoot",
             0LL,
             L"\\Registry\\Machine\\SOFTWARE\\Policies\\Microsoft\\Windows\\QoS",
             LocationTypeRegistry,
             SourceString,
             0x208u,
             0LL);
  if ( !result )
  {
    RtlInitUnicodeString(&DestinationString, SourceString);
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = 576;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    result = ZwOpenKey(KeyHandle, 0x20019u, &ObjectAttributes);
    if ( result < 0 )
      *KeyHandle = 0LL;
  }
  return result;
}
