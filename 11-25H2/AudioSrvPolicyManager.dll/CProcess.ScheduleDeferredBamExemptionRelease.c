/*
 * XREFs of ?ScheduleDeferredBamExemptionRelease@CProcess@@IEAAXXZ
 * Callers:
 *     ?OnStreamStopped@CApplicationManager@@QEAAJPEAVCProcess@@PEAUIAudioSessionInfo@@PEAUIAudioStreamInfo@@@Z
 * Callees:
 *     <none>
 */

void __fastcall CProcess::ScheduleDeferredBamExemptionRelease(_QWORD *pv)
{
  _TP_TIMER *ThreadpoolTimer; // rax
  _FILETIME pftDueTime; // [rsp+30h] [rbp+8h] BYREF

  ThreadpoolTimer = (_TP_TIMER *)pv[78];
  if ( ThreadpoolTimer
    || (ThreadpoolTimer = CreateThreadpoolTimer(
                            lambda_27ffc4f27c89750b73dd50f8af6b1d3e_::_lambda_invoker_cdecl_,
                            pv,
                            0LL),
        (pv[78] = ThreadpoolTimer) != 0LL) )
  {
    pftDueTime = (_FILETIME)-200000000LL;
    SetThreadpoolTimer(ThreadpoolTimer, &pftDueTime, 0, 0);
  }
}
