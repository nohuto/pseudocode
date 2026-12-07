/*
 * XREFs of ?s_TimerCallback@DelayedProgressDisplayer@DataModel@SystemSettings@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall SystemSettings::DataModel::DelayedProgressDisplayer::s_TimerCallback(
        PTP_CALLBACK_INSTANCE Instance,
        volatile __int32 *Context,
        PTP_TIMER Timer)
{
  __int32 v3; // eax
  __int64 v4; // rcx

  v3 = _InterlockedExchange(Context + 6, 0);
  v4 = *((_QWORD *)Context + 2);
  if ( v3 )
  {
    LOBYTE(Context) = 1;
  }
  else
  {
    Context = 0LL;
  }
  (*(void (__fastcall **)(__int64, volatile __int32 *, PTP_TIMER))(*(_QWORD *)v4 + 168LL))(v4, Context, Timer);
}
