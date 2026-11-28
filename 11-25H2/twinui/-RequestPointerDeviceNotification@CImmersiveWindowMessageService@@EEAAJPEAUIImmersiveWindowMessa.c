/*
 * XREFs of ?RequestPointerDeviceNotification@CImmersiveWindowMessageService@@EEAAJPEAUIImmersiveWindowMessageNotification@@W4IMMERSIVE_POINTER_DEVICE_NOTIFICATION_TYPE@@PEAK@Z @ 0x1800892A0
 * Callers:
 *     <none>
 * Callees:
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x180035C58 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAJ_K0@Z @ 0x18008942C (-_EnsureCapacity@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardComp.c)
 *     ?RegisterMsgArray@CImmersiveWindowMessageService@@AEAAJPEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@PEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x180089578 (-RegisterMsgArray@CImmersiveWindowMessageService@@AEAAJPEAV-$CCoSimpleArray@I$0PPPPPPPO@V-$CSimp.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CImmersiveWindowMessageService::RequestPointerDeviceNotification(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4)
{
  _RTL_CRITICAL_SECTION *v8; // rsi
  int v9; // r14d
  int v10; // ebx
  int v11; // eax
  __int64 v12; // rcx
  _DWORD *v13; // rdx
  _DWORD *v14; // rdx
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  __int64 v17; // [rsp+48h] [rbp-18h]
  __int64 v18; // [rsp+50h] [rbp-10h]
  __int64 v19; // [rsp+58h] [rbp-8h]

  v8 = (_RTL_CRITICAL_SECTION *)((a1 + 56) & -(__int64)(a1 != 104));
  v9 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v8);
  if ( a3 == 1 )
  {
    v10 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)a1 + 24LL))(a1, 568LL, a2, a4);
    goto LABEL_13;
  }
  pv = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v11 = CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_EnsureCapacity(
          &pv,
          1LL);
  v12 = v17;
  if ( v11 >= 0 )
  {
    v12 = v17 + 1;
    v17 = v12;
    v13 = (char *)pv + 4 * v12 - 4;
    if ( v13 )
    {
      *v13 = 570;
      v12 = v17;
    }
  }
  if ( v12 != v19 )
    goto LABEL_9;
  if ( (int)CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_EnsureCapacity(
              &pv,
              v12 + 1) >= 0 )
  {
    v12 = v17;
LABEL_9:
    v17 = v12 + 1;
    v14 = (char *)pv + 4 * v12;
    if ( v14 )
      *v14 = 569;
  }
  v10 = CImmersiveWindowMessageService::RegisterMsgArray(a1 - 104, &pv, a2, a4);
  if ( pv )
    CoTaskMemFree(pv);
LABEL_13:
  if ( v10 >= 0 && !*(_BYTE *)(a1 + 248) )
    *(_BYTE *)(a1 + 248) = RegisterPointerDeviceNotifications(*(HWND *)(a1 + 144), 1);
  if ( v9 >= 0 )
    LeaveCriticalSection(v8);
  return (unsigned int)v10;
}
