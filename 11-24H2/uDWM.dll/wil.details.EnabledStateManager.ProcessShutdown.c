/*
 * XREFs of ?ProcessShutdown@EnabledStateManager@details@wil@@QEAAXXZ
 * Callers:
 *     ??1EnabledStateManager@details@wil@@QEAA@XZ
 *     wil::details::_dynamic_atexit_destructor_for__g_enabledStateManager__
 * Callees:
 *     ??0last_error_context@wil@@QEAA@XZ
 *     ??1last_error_context@wil@@QEAA@XZ
 *     ?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z
 *     ?RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@3@@Z
 */

void __fastcall wil::details::EnabledStateManager::ProcessShutdown(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rsi
  _TP_TIMER *Ptr; // rbx
  char v4; // [rsp+30h] [rbp+8h] BYREF

  LODWORD(this->Ptr) = 0;
  v1 = this + 1;
  Ptr = (_TP_TIMER *)this[2].Ptr;
  this[2].Ptr = 0LL;
  AcquireSRWLockExclusive(this + 1);
  wil::details::EnabledStateManager::RecordCachedUsageUnderLock((__int64)this);
  if ( v1 )
  {
    ReleaseSRWLockExclusive(v1);
  }
  if ( Ptr )
  {
    wil::last_error_context::last_error_context((wil::last_error_context *)&v4);
    wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(Ptr);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v4);
  }
}
