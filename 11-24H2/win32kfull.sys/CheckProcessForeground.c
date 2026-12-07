/*
 * XREFs of ?CheckProcessForeground@@YAJPEAUtagTHREADINFO@@@Z
 * Callers:
 *     ?xxxReadPostMessage@@YAHPEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIH@Z
 *     ?xxxRealSleepThread@@YAHIKHHPEAW4SLEEP_STATUS@@@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     xxxDesktopThreadWaiter
 *     xxxGetInputEvent
 * Callees:
 *     <none>
 */

__int64 __fastcall CheckProcessForeground(struct tagTHREADINFO *a1)
{
  *(_QWORD *)(*((_QWORD *)a1 + 66) + 8LL) = 0LL;
  *(_DWORD *)(*((_QWORD *)a1 + 66) + 28LL) = _InterlockedCompareExchange((volatile signed __int32 *)a1 + 134, 0, 0) & 0xFFFFFBFF;
  _InterlockedAnd((volatile signed __int32 *)a1 + 134, 0xFFFFFBFF);
  ForegroundBoost::UpdateProcessPriorityForSpinning((__int64)a1);
  return 0LL;
}
