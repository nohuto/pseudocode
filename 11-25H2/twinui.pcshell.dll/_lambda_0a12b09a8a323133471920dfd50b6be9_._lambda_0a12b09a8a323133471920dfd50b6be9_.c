/*
 * XREFs of _lambda_0a12b09a8a323133471920dfd50b6be9_::_lambda_0a12b09a8a323133471920dfd50b6be9_
 * Callers:
 *     ?OnApplicationStateChanged_Dispatched@TouchKeyboardExperienceManager@@AEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4PLM_STATE_CHANGE@@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_0a12b09a8a323133471920dfd50b6be9_::_lambda_0a12b09a8a323133471920dfd50b6be9_(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        _BYTE *a4,
        _QWORD *a5,
        Microsoft::WRL::Details **a6)
{
  Microsoft::WRL::Details *v9; // rcx
  void (*v10)(void); // rax

  std::wstring::wstring(a1, (_RTL_CRITICAL_SECTION *)a2);
  *(_DWORD *)(a1 + 32) = *a3;
  *(_BYTE *)(a1 + 36) = *a4;
  *(_QWORD *)(a1 + 40) = *a5;
  v9 = *a6;
  *(_QWORD *)(a1 + 48) = *a6;
  if ( v9 )
  {
    v10 = *(void (**)(void))(*(_QWORD *)v9 + 8LL);
    if ( (char *)v10 == (char *)Microsoft::WRL::Details::SafeUnknownIncrementReference )
    {
      Microsoft::WRL::Details::SafeUnknownIncrementReference(
        v9,
        (volatile int *)Microsoft::WRL::Details::SafeUnknownIncrementReference);
    }
    else
    {
      v10();
    }
  }
  return a1;
}
