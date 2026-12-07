/*
 * XREFs of ?Invoke@CShellExperienceDispatcher@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?_KillQueuedEventWatchdogTimer@CShellExperienceDispatcher@@AEAAXXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?erase@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UPendingQueuedEvent@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UPendingQueuedEvent@@@std@@@std@@@2@0@Z
 */

__int64 __fastcall CShellExperienceDispatcher::Invoke(CShellExperienceDispatcher *this)
{
  PendingQueuedEvent *v2; // r8
  RTL_SRWLOCK *v4; // [rsp+30h] [rbp+8h] BYREF
  PendingQueuedEvent *v5; // [rsp+38h] [rbp+10h] BYREF

  wil::AcquireSRWLockExclusive(&v4, (RTL_SRWLOCK *)this + 14);
  CShellExperienceDispatcher::_KillQueuedEventWatchdogTimer((CShellExperienceDispatcher *)((char *)this - 192));
  v2 = (PendingQueuedEvent *)*((_QWORD *)this + 9);
  if ( v2 != *((PendingQueuedEvent **)this + 10) )
  {
    std::vector<PendingQueuedEvent>::erase((__int64)this + 72, &v5, v2, *((PendingQueuedEvent **)this + 10));
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v4);
  return 0LL;
}
