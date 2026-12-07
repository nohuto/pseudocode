/*
 * XREFs of RaUnitReadIoCounterSetCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     RaUnitSendInstanceCounters
 */

__int64 __fastcall RaUnitReadIoCounterSetCallback(int a1, __int64 a2)
{
  _BYTE v5[272]; // [rsp+40h] [rbp-128h] BYREF

  memset_0(v5, 0, 0x108uLL);
  return RaUnitSendInstanceCounters(
           a1,
           a2,
           (__int64)v5,
           0x108u,
           (void (__fastcall *)(__int64, __int64, _QWORD, char *))&StorpTelemetryGetUnitIoCounters,
           (void (__fastcall *)(_QWORD, UNICODE_STRING *, _QWORD, __int64))SpPerfAddUnitWriteCounterSet,
           1,
           0LL);
}
