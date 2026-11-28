/*
 * XREFs of LfsIncrementFailedFlushCount @ 0x140128958
 * Callers:
 *     LfsFlushLfcb @ 0x1400286C0 (LfsFlushLfcb.c)
 *     LfsWriteRestartArea @ 0x1401F8210 (LfsWriteRestartArea.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall LfsIncrementFailedFlushCount(__int64 a1, NTSTATUS a2)
{
  BOOLEAN result; // al

  result = FsRtlIsTotalDeviceFailure(a2);
  if ( result && (*(_DWORD *)(a1 + 600) || a2 != -1073741435 && a2 != -1073741643) )
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 560));
  return result;
}
