/*
 * XREFs of EQoSCheckNLAUsageOverride @ 0x1402588DC
 * Callers:
 *     EQoSInitializePolicyGlobals @ 0x140289D38 (EQoSInitializePolicyGlobals.c)
 * Callees:
 *     McTemplateK0_EtwWriteTransfer @ 0x14013165C (McTemplateK0_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

int EQoSCheckNLAUsageOverride()
{
  SIZE_T v0; // rax
  ULONG ResultLength; // [rsp+30h] [rbp-29h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-21h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-19h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+70h] [rbp+17h] BYREF
  _UNICODE_STRING ValueName; // [rsp+80h] [rbp+27h] BYREF
  __int128 KeyValueInformation; // [rsp+90h] [rbp+37h] BYREF

  KeyHandle = 0LL;
  LODWORD(v0) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  ResultLength = 0;
  *(&ObjectAttributes.Length + 1) = 0;
  DestinationString = 0LL;
  ValueName = 0LL;
  if ( TcpipIsServerSKU )
  {
    EQoSPolicyUseNLA = 0;
  }
  else
  {
    EQoSPolicyUseNLA = 1;
    RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\QoS");
    *(&ObjectAttributes.Length + 1) = 0;
    memset(&ObjectAttributes.Attributes + 1, 0, 20);
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = 576;
    LODWORD(v0) = ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
    if ( (v0 & 0x80000000) == 0LL )
    {
      RtlInitUnicodeString(&ValueName, L"Do not use NLA");
      KeyValueInformation = 0LL;
      LODWORD(v0) = ZwQueryValueKey(
                      KeyHandle,
                      &ValueName,
                      KeyValuePartialInformation,
                      &KeyValueInformation,
                      0x10u,
                      &ResultLength);
      if ( (v0 & 0x80000000) == 0LL && DWORD1(KeyValueInformation) == 1 )
      {
        v0 = RtlCompareMemory((char *)&KeyValueInformation + 12, L"1", 4uLL);
        if ( v0 == 4 )
        {
          EQoSPolicyUseNLA = 0;
          if ( (Microsoft_Windows_EQoSEnableBits & 1) != 0 )
            LODWORD(v0) = McTemplateK0_EtwWriteTransfer(EQOS_EVENT_PROVIDER_Context, &LocalSettingDontUseNlaInfo, 0LL);
        }
      }
    }
    if ( KeyHandle )
      LODWORD(v0) = ZwClose(KeyHandle);
  }
  return v0;
}
