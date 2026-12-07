/*
 * XREFs of ?AllocHandleSafe@DXGPROCESS@@QEAAIPEAXW4_HMGRENTRY_TYPE@@@Z
 * Callers:
 *     ?CreateAllocation@DXGDEVICE@@QEAAJPEAU_D3DKMT_CREATEALLOCATION@@EEPEAU_DXGSHAREDALLOCOBJECT@@PEBU_D3DKM_CREATESTANDARDALLOCATION@@PEAVCOREDEVICEACCESS@@IPEAU_EPROCESS@@PEAIPEA_K6PEAU_D3DKMT_CREATESTANDARDALLOCATION@@PEAXIPEAPEAVDXGALLOCATION@@@Z
 *     ?Initialize@DXGHWQUEUE@@IEAAJPEAU_D3DKMT_CREATEHWQUEUE@@PEAX@Z
 *     ?Initialize@DXGK_TRANSPORT_BUFFER@@QEAAJPEAVADAPTER_RENDER@@_K@Z
 *     ?Initialize@DXGOVERLAY@@QEAAJPEAU_D3DKMT_CREATEOVERLAY@@@Z
 *     ?Initialize@DXGPAGINGQUEUE@@IEAAJIW4D3DDDI_PAGINGQUEUE_PRIORITY@@@Z
 *     ?Initialize@DXGSYNCOBJECT@@QEAAJPEAVDXGPAGINGQUEUE@@PEAVDXGDEVICE@@PEAE@Z
 *     ?InitializeForUserModeSubmission@DXGHWQUEUE@@IEAAJPEAU_D3DKMT_CREATEHWQUEUE@@PEAX@Z
 * Callees:
 *     ?AllocHandle@HMGRTABLE@@QEAAIPEAXW4_HMGRENTRY_TYPE@@IH@Z
 *     ?LogEvent@DXGPUSHLOCK@@IEAAXXZ
 */

__int64 __fastcall DXGPROCESS::AllocHandleSafe(__int64 a1, __int64 a2, int a3)
{
  DXGPUSHLOCK *v4; // rdi
  __int64 v7; // rdx
  __int64 v8; // r8
  unsigned int v9; // eax
  unsigned int v10; // ebx

  v4 = (DXGPUSHLOCK *)(a1 + 248);
  KeEnterCriticalRegion();
  if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)v4, 0) )
  {
    DXGPUSHLOCK::LogEvent(v4, v7, v8);
    ExAcquirePushLockExclusiveEx((PULONG_PTR)v4, 0);
  }
  *((_QWORD *)v4 + 1) = KeGetCurrentThread();
  v9 = HMGRTABLE::AllocHandle((unsigned int *)(a1 + 280), a2, a3, 0, 0);
  *((_QWORD *)v4 + 1) = 0LL;
  v10 = v9;
  ExReleasePushLockExclusiveEx((PULONG_PTR)v4, 0);
  KeLeaveCriticalRegion();
  return v10;
}
