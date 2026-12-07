/*
 * XREFs of ?_CanUploadNow@CUploadQueueManager@@AEAA_NXZ
 * Callers:
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z
 *     ?_TimerWnfCallback@CUploadQueueManager@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 *     ?EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArray@Json@Data@Windows@@@Z
 *     ?EnqueueGroupLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@PEAUIObjectArray@@@Z
 *     ?EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z
 *     ?EnqueueSuggestionLayoutEvent@CUploadQueueManager@@QEAAJPEBG00W4UI_LAYOUT_ACTION@@PEAUIObjectArray@@@Z
 * Callees:
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 */

char __fastcall CUploadQueueManager::_CanUploadNow(RTL_SRWLOCK *this)
{
  int v2; // ecx
  int *v3; // rax
  char v4; // bl
  RTL_SRWLOCK *v6; // [rsp+30h] [rbp+8h] BYREF

  wil::AcquireSRWLockExclusive(&v6, this + 20);
  v2 = 0;
  v3 = (int *)&this[21].Ptr + 1;
  if ( LOBYTE(this[21].Ptr) && (unsigned int)*v3 <= 0x19 )
  {
    v4 = 0;
    v2 = *v3 + 1;
  }
  else
  {
    v4 = 1;
  }
  *v3 = v2;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v6);
  return v4;
}
