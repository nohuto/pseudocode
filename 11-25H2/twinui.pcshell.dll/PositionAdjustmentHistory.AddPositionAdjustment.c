/*
 * XREFs of ?AddPositionAdjustment@PositionAdjustmentHistory@@UEAA?AW4PositionAdjustmentAction@@PEAUIApplicationView@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VLayoutItem@GridLayoutFactory@@@@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@V?$CSimpleArrayStandardMergeHelper@VLayoutItem@GridLayoutFactory@@@@@@QEAAJ_K0@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetEntryCountForView@PositionAdjustmentHistory@@AEAAIPEAUIApplicationView@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalAddRef@?$ComPtr@VPositionAdjustmentHistory@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VPositionAdjustmentHistory@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a506e902e7170e918a173785fdf388b8_____lambda_a506e902e7170e918a173785fdf388b8___
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall PositionAdjustmentHistory::AddPositionAdjustment(__int64 a1, struct IUnknown *a2)
{
  void *v4; // r8
  ULONGLONG TickCount64; // r13
  unsigned int v6; // edi
  int v7; // esi
  volatile int *v8; // rdx
  __int64 v9; // rbx
  __int64 *v10; // rbx
  volatile int *v11; // rdx
  unsigned int v12; // esi
  volatile signed __int32 **v13; // rax
  __int64 v14; // rbx
  volatile signed __int32 *v15; // rcx
  DWORD CurrentThreadId; // eax
  unsigned int EntryCountForView; // eax
  __int64 v19[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  volatile int *v21; // [rsp+80h] [rbp+40h] BYREF
  volatile signed __int32 *v22; // [rsp+88h] [rbp+48h] BYREF
  volatile int *v23; // [rsp+90h] [rbp+50h] BYREF

  v19[0] = (__int64)a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v19);
  TickCount64 = GetTickCount64();
  v19[1] = TickCount64;
  v6 = 0;
  v7 = 0;
  v8 = *(volatile int **)(a1 + 32);
  if ( v8 != *(volatile int **)(a1 + 48)
    || (v7 = CTSimpleArray<GridLayoutFactory::LayoutItem,4294967294,CTPolicyCoTaskMem<GridLayoutFactory::LayoutItem>,CSimpleArrayStandardCompareHelper<GridLayoutFactory::LayoutItem>,CSimpleArrayStandardMergeHelper<GridLayoutFactory::LayoutItem>>::_EnsureCapacity(
               a1 + 24,
               (unsigned __int64)v8 + 1,
               v4),
        v7 >= 0) )
  {
    v9 = *(_QWORD *)(a1 + 32);
    *(_QWORD *)(a1 + 32) = v9 + 1;
    v10 = (__int64 *)(*(_QWORD *)(a1 + 24) + 16 * v9);
    if ( v10 )
    {
      *v10 = (__int64)a2;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v10);
      v10[1] = TickCount64;
    }
  }
  if ( v7 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      43LL,
      (__int64)"pcshell\\twinui\\tabletmode\\lib\\positionadjustmenthistory.cpp",
      (const char *)(unsigned int)v7);
  }
  v23 = (volatile int *)a1;
  Microsoft::WRL::ComPtr<PositionAdjustmentHistory>::InternalAddRef((__int64 *)&v23, v8);
  v21 = (volatile int *)a1;
  Microsoft::WRL::ComPtr<PositionAdjustmentHistory>::InternalAddRef((__int64 *)&v21, v11);
  v12 = *(_DWORD *)(a1 + 56);
  v13 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a506e902e7170e918a173785fdf388b8_____lambda_a506e902e7170e918a173785fdf388b8___(
          &v22,
          (volatile signed __int32 *)&v21);
  v14 = (__int64)*v13;
  *v13 = 0LL;
  v15 = v22;
  if ( v22 )
  {
    v22 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v15);
  }
  CurrentThreadId = GetCurrentThreadId();
  SHTaskPoolQueueTask(2LL, 0LL, CurrentThreadId, v12, v14, 0LL);
  if ( v14 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  Microsoft::WRL::ComPtr<PositionAdjustmentHistory>::InternalRelease(&v21);
  EntryCountForView = PositionAdjustmentHistory::GetEntryCountForView((PositionAdjustmentHistory *)a1, a2);
  if ( EntryCountForView >= 3 )
  {
    v6 = 2 - (EntryCountForView < 4);
  }
  Microsoft::WRL::ComPtr<PositionAdjustmentHistory>::InternalRelease(&v23);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v19);
  return v6;
}
