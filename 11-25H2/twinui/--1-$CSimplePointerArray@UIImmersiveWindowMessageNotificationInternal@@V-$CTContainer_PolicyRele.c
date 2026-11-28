/*
 * XREFs of ??1?$CSimplePointerArray@UIImmersiveWindowMessageNotificationInternal@@V?$CTContainer_PolicyRelease@UIImmersiveWindowMessageNotificationInternal@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImmersiveWindowMessageNotificationInternal@@@@@@QEAA@XZ @ 0x180108C00
 * Callers:
 *     ??1CImmersiveShellHookService@@EEAA@XZ @ 0x18030E8AC (--1CImmersiveShellHookService@@EEAA@XZ.c)
 *     ??1?$CEventSource@UIImmersiveWindowMessageNotificationInternal@@@@QEAA@XZ @ 0x1803656D0 (--1-$CEventSource@UIImmersiveWindowMessageNotificationInternal@@@@QEAA@XZ.c)
 *     ??1CImmersiveWindowMessageService@@UEAA@XZ @ 0x1803656DC (--1CImmersiveWindowMessageService@@UEAA@XZ.c)
 *     ??1CImmersiveSessionIdleDetector@@UEAA@XZ @ 0x180365DF8 (--1CImmersiveSessionIdleDetector@@UEAA@XZ.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x1800474F8 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CSimplePointerArray<IImmersiveWindowMessageNotificationInternal,CTContainer_PolicyRelease<IImmersiveWindowMessageNotificationInternal>,CSimpleArrayStandardCompareHelper<IImmersiveWindowMessageNotificationInternal *>>::~CSimplePointerArray<IImmersiveWindowMessageNotificationInternal,CTContainer_PolicyRelease<IImmersiveWindowMessageNotificationInternal>,CSimpleArrayStandardCompareHelper<IImmersiveWindowMessageNotificationInternal *>>(
        _QWORD *a1)
{
  unsigned __int64 i; // rdi
  __int64 v3; // rcx

  for ( i = 0LL; i < a1[1]; ++i )
  {
    v3 = *(_QWORD *)(*a1 + 8 * i);
    if ( v3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)a1);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)a1);
}
