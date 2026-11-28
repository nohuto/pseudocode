/*
 * XREFs of EQoSpParseTcpAutoTuningSetting @ 0x140258B88
 * Callers:
 *     EQoSpProcessTcpAutoTuningSettings @ 0x140258DD8 (EQoSpProcessTcpAutoTuningSettings.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EQoSpParseTcpAutoTuningSetting(PCWSTR SourceString)
{
  _UNICODE_STRING String2; // [rsp+20h] [rbp-20h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF

  DestinationString = 0LL;
  String2 = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  RtlInitUnicodeString(&String2, L"Off");
  if ( !RtlCompareUnicodeString(&DestinationString, &String2, 1u) )
  {
    EQoSpPolicyTcpAutoTuningSetting = 0;
    return 0LL;
  }
  RtlInitUnicodeString(&String2, L"Highly Restricted");
  if ( !RtlCompareUnicodeString(&DestinationString, &String2, 1u) )
  {
    EQoSpPolicyTcpAutoTuningSetting = 1;
    return 0LL;
  }
  RtlInitUnicodeString(&String2, L"Restricted");
  if ( !RtlCompareUnicodeString(&DestinationString, &String2, 1u) )
  {
    EQoSpPolicyTcpAutoTuningSetting = 2;
    return 0LL;
  }
  RtlInitUnicodeString(&String2, L"Normal");
  if ( !RtlCompareUnicodeString(&DestinationString, &String2, 1u) )
  {
    EQoSpPolicyTcpAutoTuningSetting = 3;
    return 0LL;
  }
  return 3221225485LL;
}
