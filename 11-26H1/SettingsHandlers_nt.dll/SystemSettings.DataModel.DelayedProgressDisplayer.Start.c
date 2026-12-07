/*
 * XREFs of ?Start@DelayedProgressDisplayer@DataModel@SystemSettings@@QEAAXXZ
 * Callers:
 *     ?SetValue@CRadioInstance@DataModel@SystemSettings@@UEAAJ_N@Z
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::DelayedProgressDisplayer::Start(
        SystemSettings::DataModel::DelayedProgressDisplayer *this)
{
  _FILETIME pftDueTime; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_QWORD *)this + 1) )
  {
    pftDueTime = (_FILETIME)-10000000LL;
    _InterlockedExchange((volatile __int32 *)this + 6, 1);
    SetThreadpoolTimer(*((PTP_TIMER *)this + 1), &pftDueTime, 0, 0);
  }
}
