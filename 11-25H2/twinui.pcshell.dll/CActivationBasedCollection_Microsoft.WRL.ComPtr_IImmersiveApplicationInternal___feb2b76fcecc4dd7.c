/*
 * XREFs of CActivationBasedCollection_Microsoft::WRL::ComPtr_IImmersiveApplicationInternal___::ForEachBackwards__lambda_102eb91890a206a003c0de1a94bbc83e___
 * Callers:
 *     ?TerminateApplication@CApplicationManager@@UEAAJPEAUIImmersiveApplication@@W4PLM_TERMINATE_FLAGS@@PEAW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@@Z
 * Callees:
 *     ?_ForgetApplicationNoLock@CApplicationManager@@AEAAXPEAUIImmersiveApplicationInternal@@W4ForgetReason@@@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CActivationBasedCollection_Microsoft::WRL::ComPtr_IImmersiveApplicationInternal___::ForEachBackwards__lambda_102eb91890a206a003c0de1a94bbc83e___(
        __int64 a1,
        __int64 a2)
{
  __int64 i; // rbx
  IUnknown *v5; // rsi

  for ( i = *(_QWORD *)(a1 + 16); i; --i )
  {
    v5 = *(IUnknown **)(*(_QWORD *)(a1 + 8) + 8 * i - 8);
    if ( (unsigned int)SHIsSameObject(*(struct IUnknown **)(a2 + 8), v5)
      || (*(unsigned __int8 (__fastcall **)(_QWORD, IUnknown *))(**(_QWORD **)(a2 + 8) + 168LL))(
           *(_QWORD *)(a2 + 8),
           v5) )
    {
      CApplicationManager::_ForgetApplicationNoLock(*(CApplicationManager **)a2, v5, 2u);
    }
  }
}
