/*
 * XREFs of WheapOpenPolicyRegistryKey
 * Callers:
 *     WheapLoadPolicy
 *     WheapSetPolicyValue
 * Callees:
 *     __security_check_cookie
 *     RtlCheckRegistryKey
 *     RtlCreateRegistryKey
 *     RtlInitUnicodeString
 *     WheaLogInternalEvent
 *     ZwClose
 *     ZwCreateKey
 */

__int64 WheapOpenPolicyRegistryKey()
{
  NTSTATUS RegistryKey; // ebx
  int v1; // eax
  HANDLE KeyHandle; // [rsp+40h] [rbp-29h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+48h] [rbp-21h] BYREF
  UNICODE_STRING DestinationString; // [rsp+78h] [rbp+Fh] BYREF
  _WHEA_EVENT_LOG_ENTRY Entry; // [rsp+88h] [rbp+1Fh] BYREF
  int v7; // [rsp+A8h] [rbp+3Fh]
  NTSTATUS v8; // [rsp+ACh] [rbp+43h]

  KeyHandle = 0LL;
  DestinationString = 0LL;
  memset(&ObjectAttributes, 0, 44);
  if ( RtlCheckRegistryKey(2u, (PWSTR)L"WHEA\\Policy") < 0 )
  {
    RegistryKey = RtlCreateRegistryKey(2u, (PWSTR)L"WHEA");
    if ( RegistryKey < 0 )
    {
      v1 = 1;
LABEL_8:
      Entry.Header.Type = WheaEventLogEntryTypeInformational;
      Entry.Header.Signature = 1733060695;
      Entry.Header.Version = 1;
      Entry.Header.Length = 40;
      Entry.Header.Id = WheaEventLogEntryIdRegError;
      Entry.Header.OwnerTag = 1280201291;
      Entry.Header.Flags.AsULONG = 2;
      Entry.Header.PayloadLength = 8;
      v7 = v1;
      v8 = RegistryKey;
      WheaLogInternalEvent(&Entry);
      return (unsigned int)RegistryKey;
    }
    RegistryKey = RtlCreateRegistryKey(2u, (PWSTR)L"WHEA\\Policy");
    if ( RegistryKey < 0 )
    {
      v1 = 2;
      goto LABEL_8;
    }
  }
  RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\WHEA\\Policy");
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  RegistryKey = ZwCreateKey(&KeyHandle, 0x211u, &ObjectAttributes, 0, 0LL, 0, 0LL);
  if ( RegistryKey < 0 )
  {
    v1 = 3;
    goto LABEL_8;
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&WheapRegPolicyHandle, (signed __int64)KeyHandle, 0LL) )
  {
    ZwClose(KeyHandle);
  }
  return (unsigned int)RegistryKey;
}
