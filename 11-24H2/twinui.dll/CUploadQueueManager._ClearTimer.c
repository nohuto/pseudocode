/*
 * XREFs of ?_ClearTimer@CUploadQueueManager@@AEAAX_N@Z
 * Callers:
 *     ??1CUploadQueueManager@@EEAA@XZ
 *     ?_TimerWnfCallback@CUploadQueueManager@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 *     ?EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArray@Json@Data@Windows@@@Z
 * Callees:
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?Release@?$CTSmartObj@PEAVCRetryTimerRegistration@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ
 */

void __fastcall CUploadQueueManager::_ClearTimer(RTL_SRWLOCK *this, char a2)
{
  CRetryTimerRegistration *Ptr; // rdi
  __int64 v5; // rdx
  WNF_USER_SUBSCRIPTION *v6; // rcx
  CRetryTimerRegistration *v7; // [rsp+30h] [rbp+8h] BYREF
  RTL_SRWLOCK *v8; // [rsp+40h] [rbp+18h] BYREF

  v7 = 0LL;
  wil::AcquireSRWLockExclusive(&v8, this + 24);
  Ptr = (CRetryTimerRegistration *)this[26].Ptr;
  this[26].Ptr = 0LL;
  CTSmartObj<CRetryTimerRegistration *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(&v7);
  v7 = Ptr;
  LOBYTE(this[25].Ptr) = 0;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v8);
  if ( Ptr )
  {
    v6 = *(WNF_USER_SUBSCRIPTION **)Ptr;
    if ( a2 )
    {
      RtlUnsubscribeWnfNotificationWaitForCompletion(v6, v5);
    }
    else
    {
      RtlUnsubscribeWnfStateChangeNotification(v6);
    }
  }
  CTSmartObj<CRetryTimerRegistration *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(&v7);
}
