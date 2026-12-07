/*
 * XREFs of ?TsSessionRequiresReevaluationOfAudioInStandby@@YA_NPEBVTSSession@@@Z
 * Callers:
 *     ?TsSessionIdDisplayNotificationCallback@@YAKPEAXK0@Z
 *     ?TsSessionOnLowPowerEpochStateChanged@@YAXXZ
 *     ?TsSessionOnPoStandbyAudioRequestChanged@@YAXXZ
 *     _lambda_232257857a1cb6c76353db7ef02330a7_::operator()
 *     _lambda_3e1d6363a93d165472d6dbf3529801dd_::operator()
 * Callees:
 *     <none>
 */

char __fastcall TsSessionRequiresReevaluationOfAudioInStandby(const struct TSSession *a1)
{
  char result; // al

  result = 0;
  if ( *((_DWORD *)a1 + 253) || g_bLowPowerEpoch || g_PoBlockAudioPlayback || !*((_DWORD *)a1 + 254) || g_bApmSuspended )
  {
    return 1;
  }
  return result;
}
