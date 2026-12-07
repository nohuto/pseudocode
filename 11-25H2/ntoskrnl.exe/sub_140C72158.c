/*
 * XREFs of sub_140C72158
 * Callers:
 *     sub_140976CA4
 * Callees:
 *     ?KiInitializeMutant@@YAXPEAU_KMUTANT@@EEK@Z
 *     KeQueryTimeIncrement
 */

unsigned __int64 sub_140C72158()
{
  signed __int64 v0; // rcx
  unsigned __int64 result; // rax

  KiInitializeMutant(&Mutex, 0, 0, 0);
  stru_140EF0FA0.Header.Size = 6;
  LOWORD(stru_140EF0FA0.Header.Lock) = 0;
  stru_140EF0FA0.Header.SignalState = 0;
  stru_140EF0FA0.Header.WaitListHead.Blink = &stru_140EF0FA0.Header.WaitListHead;
  stru_140EF0FA0.Header.WaitListHead.Flink = &stru_140EF0FA0.Header.WaitListHead;
  v0 = SharedUserData.TickCountQuad * KeQueryTimeIncrement();
  result = (unsigned __int64)((unsigned __int128)(v0 * (__int128)0x346DC5D63886594BLL) >> 64) >> 63;
  qword_140FD9118 = v0 / 10000;
  g_qwSystemInitTime = v0 / 10000;
  return result;
}
