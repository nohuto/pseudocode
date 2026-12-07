/*
 * XREFs of _lambda_d8c63b3574e0f4e971791c6ccb782387_::_lambda_d8c63b3574e0f4e971791c6ccb782387_
 * Callers:
 *     ?ActivateSearch@UndockedSearchAppExperienceManager@@AEAAXAEBUSearchAppActivatedEventArgs@Shell@UI@WindowsUdk@winrt@@_N@Z
 * Callees:
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_d8c63b3574e0f4e971791c6ccb782387_::_lambda_d8c63b3574e0f4e971791c6ccb782387_(
        __int64 a1,
        _WORD *a2,
        _BYTE *a3,
        winrt::impl::implements_delegate_base **a4,
        __int64 *a5,
        __int64 a6)
{
  winrt::impl::implements_delegate_base **v7; // rcx
  __int64 v8; // rcx

  *(_WORD *)a1 = *a2;
  *(_BYTE *)(a1 + 2) = *a3;
  v7 = (winrt::impl::implements_delegate_base **)(a1 + 8);
  *v7 = *a4;
  winrt::Windows::Foundation::IUnknown::add_ref(v7);
  v8 = *a5;
  *(_QWORD *)(a1 + 16) = *a5;
  if ( v8 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
  }
  *(_QWORD *)(a1 + 24) = a6;
  return a1;
}
