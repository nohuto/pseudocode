/*
 * XREFs of ?RequestPointerDeviceNotification@CImmersiveWindowMessageService@@EEAAJPEAUIImmersiveWindowMessageNotification@@W4IMMERSIVE_POINTER_DEVICE_NOTIFICATION_TYPE@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAJ_K0@Z
 *     ?RegisterMsgArray@CImmersiveWindowMessageService@@AEAAJPEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@PEAUIImmersiveWindowMessageNotification@@PEAK@Z
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CImmersiveWindowMessageService::RequestPointerDeviceNotification(
        __int64 a1,
        __int64 a2,
        int a3,
        _DWORD *a4)
{
  _RTL_CRITICAL_SECTION *v8; // rsi
  IMalloc *v9; // r8
  int v10; // r14d
  int v11; // ebx
  int v12; // eax
  IMalloc *v13; // r8
  __int64 v14; // rcx
  _DWORD *v15; // rdx
  _DWORD *v16; // rdx
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  __int64 v19; // [rsp+48h] [rbp-18h]
  __int64 v20; // [rsp+50h] [rbp-10h]
  __int64 v21; // [rsp+58h] [rbp-8h]

  v8 = (_RTL_CRITICAL_SECTION *)((a1 + 56) & -(__int64)(a1 != 104));
  v10 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v8);
  if ( a3 == 1 )
  {
    v11 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _DWORD *))(*(_QWORD *)a1 + 24LL))(a1, 568LL, a2, a4);
    goto LABEL_13;
  }
  pv = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v12 = CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_EnsureCapacity(
          (__int64)&pv,
          1uLL,
          v9);
  v14 = v19;
  if ( v12 >= 0 )
  {
    v14 = v19 + 1;
    v19 = v14;
    v15 = (char *)pv + 4 * v14 - 4;
    if ( v15 )
    {
      *v15 = 570;
      v14 = v19;
    }
  }
  if ( v14 != v21 )
  {
    goto LABEL_9;
  }
  if ( (int)CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_EnsureCapacity(
              (__int64)&pv,
              v14 + 1,
              v13) >= 0 )
  {
    v14 = v19;
LABEL_9:
    v19 = v14 + 1;
    v16 = (char *)pv + 4 * v14;
    if ( v16 )
    {
      *v16 = 569;
    }
  }
  v11 = CImmersiveWindowMessageService::RegisterMsgArray(a1 - 104, &pv, a2, a4);
  if ( pv )
  {
    CoTaskMemFree(pv);
  }
LABEL_13:
  if ( v11 >= 0 && !*(_BYTE *)(a1 + 248) )
  {
    *(_BYTE *)(a1 + 248) = RegisterPointerDeviceNotifications(*(HWND *)(a1 + 144), 1);
  }
  if ( v10 >= 0 )
  {
    LeaveCriticalSection(v8);
  }
  return (unsigned int)v11;
}
