/*
 * XREFs of ?ProcessShutdown@EnabledStateManager@details@wil@@QEAAXXZ @ 0x180140CA8
 * Callers:
 *     wil::details::_dynamic_atexit_destructor_for__g_enabledStateManager__ @ 0x180140C10 (wil--details--_dynamic_atexit_destructor_for__g_enabledStateManager__.c)
 *     ??1EnabledStateManager@details@wil@@QEAA@XZ @ 0x180140C40 (--1EnabledStateManager@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z @ 0x180218A54 (-Destroy@-$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEA.c)
 *     ?RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@3@@Z @ 0x1802346B8 (-RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXAEBV-$unique_any_t@V-$unique_s.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::EnabledStateManager::ProcessShutdown(RTL_SRWLOCK *this)
{
  _TP_TIMER *Ptr; // rbx
  RTL_SRWLOCK *v3; // rsi
  DWORD LastError; // edi

  LODWORD(this->Ptr) = 0;
  Ptr = (_TP_TIMER *)this[2].Ptr;
  this[2].Ptr = 0LL;
  v3 = this + 1;
  AcquireSRWLockExclusive(this + 1);
  wil::details::EnabledStateManager::RecordCachedUsageUnderLock(this);
  if ( v3 )
    ReleaseSRWLockExclusive(v3);
  if ( Ptr )
  {
    LastError = GetLastError();
    wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(Ptr);
    SetLastError(LastError);
  }
}
