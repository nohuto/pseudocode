/*
 * XREFs of ?Stop@DelayedProgressDisplayer@DataModel@SystemSettings@@QEAAXXZ
 * Callers:
 *     ?get_IsEnabled@CRadioInstance@DataModel@SystemSettings@@UEAAJPEAE@Z
 *     ?SetValue@CRadioInstance@DataModel@SystemSettings@@UEAAJ_N@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall SystemSettings::DataModel::DelayedProgressDisplayer::Stop(
        SystemSettings::DataModel::DelayedProgressDisplayer *this)
{
  if ( *((_QWORD *)this + 1) )
  {
    _InterlockedExchange((volatile __int32 *)this + 6, 0);
    SetThreadpoolTimer(*((PTP_TIMER *)this + 1), 0LL, 0, 0);
    WaitForThreadpoolTimerCallbacks(*((PTP_TIMER *)this + 1), 1);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 2) + 168LL))(*((_QWORD *)this + 2), 0LL);
  }
}
