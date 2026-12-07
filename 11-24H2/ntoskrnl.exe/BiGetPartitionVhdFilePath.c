/*
 * XREFs of BiGetPartitionVhdFilePath
 * Callers:
 *     BiConvertNtDeviceToBootEnvironment
 *     BiCreatePartitionDevice
 *     BiGetNtPartitionPath
 * Callees:
 *     BiGetPartitionVhdFilePathFromUnicodeString
 *     RtlInitUnicodeString
 */

ULONG *__fastcall BiGetPartitionVhdFilePath(PCWSTR SourceString)
{
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  return BiGetPartitionVhdFilePathFromUnicodeString(&DestinationString);
}
