/*
 * XREFs of MicrosoftTelemetryAssertTriggeredArgsMsgKM @ 0x1400431F8
 * Callers:
 *     NtfsVerifyVolumeRequest @ 0x140011FEC (NtfsVerifyVolumeRequest.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x14003DEB8 (MicrosoftTelemetryAssertTriggeredWorker.c)
 */

void __fastcall MicrosoftTelemetryAssertTriggeredArgsMsgKM(__int64 a1, unsigned int a2, unsigned int a3, __int64 a4)
{
  unsigned __int64 retaddr; // [rsp+38h] [rbp+0h]

  MicrosoftTelemetryAssertTriggeredWorker(retaddr, 1, "ntfs.sys", a2, a3, a4);
}
