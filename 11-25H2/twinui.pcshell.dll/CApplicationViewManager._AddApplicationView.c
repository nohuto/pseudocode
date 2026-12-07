/*
 * XREFs of ?_AddApplicationView@CApplicationViewManager@@AEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z
 * Callers:
 *     ?AddApplicationView@CApplicationViewManager@@UEAAJPEAUIApplicationView@@@Z
 *     ?AddWinRTApplicationView@CApplicationViewManager@@UEAAJPEAUIImmersiveApplication@@PEAUIUnknown@@@Z
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z
 *     ?RaiseApplicationViewChanged@CApplicationViewManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CApplicationViewManager::_AddApplicationView(
        RTL_SRWLOCK *this,
        struct IApplicationView *a2,
        struct IUnknown *a3)
{
  RTL_SRWLOCK *v6; // rsi
  struct IApplicationView *v7; // rbx
  int v8; // ebp
  PVOID Ptr; // rdx
  PVOID v10; // rdx
  struct IApplicationView **v11; // rax
  struct IApplicationView *v13; // [rsp+20h] [rbp-28h] BYREF

  v6 = this + 67;
  v7 = a2;
  v13 = a2;
  if ( a2 )
  {
    (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a2 + 8LL))(a2);
  }
  v8 = 0;
  Ptr = v6[1].Ptr;
  if ( Ptr != v6[3].Ptr
    || (v8 = CTSimpleArray<Microsoft::WRL::ComPtr<IApplicationView>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IApplicationView>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IApplicationView>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IApplicationView>>>::_EnsureCapacity(
               (__int64)v6,
               (unsigned __int64)Ptr + 1,
               a3),
        v8 >= 0) )
  {
    v10 = v6[1].Ptr;
    v6[1].Ptr = (char *)v10 + 1;
    v11 = (struct IApplicationView **)((char *)v6->Ptr + 8 * (_QWORD)v10);
    if ( v11 )
    {
      *v11 = 0LL;
      if ( v11 != &v13 )
      {
        *v11 = a2;
        v7 = 0LL;
      }
    }
  }
  if ( v7 )
  {
    (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  if ( v8 >= 0 )
  {
    CApplicationViewManager::RaiseApplicationViewChanged(this + 17, a2, 0, (__int64)a3);
  }
  return (unsigned int)v8;
}
