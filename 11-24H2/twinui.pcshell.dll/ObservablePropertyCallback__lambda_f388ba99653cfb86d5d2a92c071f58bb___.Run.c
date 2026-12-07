/*
 * XREFs of ObservablePropertyCallback__lambda_f388ba99653cfb86d5d2a92c071f58bb___::Run
 * Callers:
 *     <none>
 * Callees:
 *     ?_ApplyFilterToItem@SwitchItemFilteredCollection@@AEAAJPEAUIObservableItem@@_N@Z
 *     ?InternalAddRef@?$ComPtr@VSwitchItemFilteredCollection@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@VSwitchItemFilteredCollection@@@WRL@Microsoft@@IEAAKXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ObservablePropertyCallback__lambda_f388ba99653cfb86d5d2a92c071f58bb___::Run(
        __int64 a1,
        volatile int *a2)
{
  RTL_SRWLOCK *v2; // r9
  __int64 v3; // r10
  volatile int *v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = *(volatile int **)(*(_QWORD *)(a1 + 16) + 16LL);
  Microsoft::WRL::ComPtr<SwitchItemFilteredCollection>::InternalAddRef((__int64 *)&v5, a2);
  if ( v2 )
  {
    SwitchItemFilteredCollection::_ApplyFilterToItem(v2, *(struct IUnknown **)(v3 + 24), 0);
  }
  return Microsoft::WRL::ComPtr<SwitchItemFilteredCollection>::InternalRelease(&v5);
}
