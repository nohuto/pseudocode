/*
 * XREFs of PopFanEndCsFanPeriod
 * Callers:
 *     PopFanUpdateCsState
 *     PopFanUpdateRunningState
 * Callees:
 *     PopDiagTraceCsFanPerfTrack
 */

void PopFanEndCsFanPeriod()
{
  __int64 v0; // r10

  v0 = qword_140F0C270;
  if ( qword_140F0C270 < (unsigned __int64)qword_140F0C278 )
  {
    v0 = qword_140F0C278;
  }
  PopDiagTraceCsFanPerfTrack(
    (*(_QWORD *)&SharedUserData.InterruptTime.LowPart - v0) / 0x989680uLL,
    (v0 - qword_140F0C278) / 0x989680uLL,
    (v0 - qword_140F0C278) / 0x989680uLL);
}
