/*
 * XREFs of ?SetFilter@CImmersiveMonitorManager@@EEAAJPEAUIImmersiveMonitorFilter@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveMonitorManager::SetFilter(
        CImmersiveMonitorManager *this,
        struct IImmersiveMonitorFilter *a2)
{
  __int64 v4; // rcx

  AcquireSRWLockExclusive(&stru_1804D2BB8);
  if ( *((struct IImmersiveMonitorFilter **)this + 23) != a2 )
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(struct IImmersiveMonitorFilter *))(*(_QWORD *)a2 + 8LL))(a2);
    }
    v4 = *((_QWORD *)this + 23);
    *((_QWORD *)this + 23) = a2;
    if ( v4 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
  ReleaseSRWLockExclusive(&stru_1804D2BB8);
  return 0LL;
}
