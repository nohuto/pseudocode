/*
 * XREFs of PopFxActivateComponent
 * Callers:
 *     PoFxActivateComponent
 *     PoFxAddComponentRelation
 *     PoFxAddDeviceRelation
 *     PoFxRemoveComponentRelation
 *     PopFxActivateComponentDependencies
 *     PopFxNotifyPreDIrpIssue
 *     PopFxRegisterDevice
 *     PopFxRegisterDeviceWorker
 * Callees:
 *     ?KiSetSystemPriorityThread@@YAXPEAU_KTHREAD@@JK@Z
 *     KeAcquireSpinLockRaiseToDpc
 *     KeLeaveGuardedRegion
 *     KeReleaseSpinLock
 *     KeWaitForSingleObject
 *     KiAcquireThreadLockRaiseToDpc
 *     KiClearPriorityFloor
 *     KiProcessDeferredReadyList
 *     PopFxActivateComponentWorker
 */

void __fastcall PopFxActivateComponent(ULONG_PTR BugCheckParameter2, __int64 a2, char a3)
{
  int v4; // eax
  struct _KTHREAD *CurrentThread; // rax
  char v8; // r14
  int v9; // eax
  struct _KTHREAD *v10; // rbx
  KSPIN_LOCK *v11; // rbx
  KIRQL v12; // al
  __int64 v13; // [rsp+30h] [rbp-50h] BYREF
  __int128 v14; // [rsp+40h] [rbp-40h]
  __int128 v15; // [rsp+50h] [rbp-30h]
  __int128 v16; // [rsp+60h] [rbp-20h]
  __int64 v17; // [rsp+70h] [rbp-10h]
  int v18; // [rsp+78h] [rbp-8h]
  unsigned __int8 v19; // [rsp+B0h] [rbp+30h] BYREF

  v17 = 0LL;
  v18 = 0;
  v4 = *(_DWORD *)(BugCheckParameter2 + 864);
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  if ( (v4 & 1) == 0 )
  {
    if ( (a3 & 6) == 4 )
    {
      CurrentThread = KeGetCurrentThread();
      v8 = 1;
      --CurrentThread->SpecialApcDisable;
    }
    else
    {
      v8 = 0;
    }
    v9 = _InterlockedIncrement((volatile signed __int32 *)(a2 + 88));
    if ( v9 == 1 )
    {
      if ( KeGetCurrentIrql() < 2u )
      {
        KiSetSystemPriorityThread((ULONG_PTR)KeGetCurrentThread(), 16, a3);
      }
      _InterlockedIncrement((volatile signed __int32 *)(a2 + 88));
      PopFxActivateComponentWorker(BugCheckParameter2);
      if ( KeGetCurrentIrql() < 2u )
      {
        v10 = KeGetCurrentThread();
        v19 = 0;
        v13 = 0LL;
        KiAcquireThreadLockRaiseToDpc((__int64)v10, &v19);
        KiClearPriorityFloor(v10, &v13, 16, 1);
        v10->ThreadLock = 0LL;
        KiProcessDeferredReadyList(KeGetCurrentPrcb());
      }
    }
    else
    {
      if ( v9 < 0 )
      {
LABEL_6:
        if ( v8 )
        {
          KeLeaveGuardedRegion();
        }
        return;
      }
      if ( (v9 & 0x40000000) != 0 && (a3 & 8) == 0 )
      {
        v11 = (KSPIN_LOCK *)(a2 + 128);
        v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 128));
        KeReleaseSpinLock(v11, v12);
      }
    }
    if ( (a3 & 1) != 0 )
    {
      KeWaitForSingleObject((PVOID)(a2 + 104), Executive, 0, 0, 0LL);
    }
    goto LABEL_6;
  }
}
