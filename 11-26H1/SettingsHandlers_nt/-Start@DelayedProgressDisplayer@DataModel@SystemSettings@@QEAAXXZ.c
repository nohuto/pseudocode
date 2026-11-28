/*
 * XREFs of ?Start@DelayedProgressDisplayer@DataModel@SystemSettings@@QEAAXXZ @ 0x1801CA32C
 * Callers:
 *     ?SetValue@CRadioInstance@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1801CA240 (-SetValue@CRadioInstance@DataModel@SystemSettings@@UEAAJ_N@Z.c)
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
