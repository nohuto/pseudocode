/*
 * XREFs of ?_InterruptSynchronizeThunk@FxInterrupt@@CAEPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireLock@FxInterrupt@@QEAAXXZ
 *     ?ReleaseLock@FxInterrupt@@QEAAXXZ
 *     _guard_dispatch_icall
 */

char __fastcall FxInterrupt::_InterruptSynchronizeThunk(_QWORD *SyncContext)
{
  FxInterrupt *v2; // rcx
  unsigned __int16 m_ObjectSize; // ax
  unsigned __int64 v4; // rcx
  char v5; // di
  unsigned __int64 v7; // rcx

  v2 = (FxInterrupt *)*SyncContext;
  if ( v2->m_PassiveHandling )
  {
    FxInterrupt::AcquireLock(v2);
    v7 = *SyncContext ^ 0xFFFFFFFFFFFFFFF8uLL;
    if ( !*(_WORD *)(*SyncContext + 10LL) )
    {
      v7 = 0LL;
    }
    v5 = ((__int64 (__fastcall *)(unsigned __int64, _QWORD))SyncContext[1])(v7, SyncContext[2]);
    FxInterrupt::ReleaseLock((FxInterrupt *)*SyncContext);
  }
  else
  {
    m_ObjectSize = v2->m_ObjectSize;
    v4 = (unsigned __int64)v2 ^ 0xFFFFFFFFFFFFFFF8uLL;
    if ( !m_ObjectSize )
    {
      v4 = 0LL;
    }
    return ((__int64 (__fastcall *)(unsigned __int64, _QWORD))SyncContext[1])(v4, SyncContext[2]);
  }
  return v5;
}
