/*
 * XREFs of _Microsoft::Diagnostics::ResultFromCaughtExceptionBase_::_1_::catch$3 @ 0x180367950
 * Callers:
 *     <none>
 * Callees:
 *     ?to_abi@hresult_error@winrt@@QEBA?AUhresult@2@XZ @ 0x1801CAF00 (-to_abi@hresult_error@winrt@@QEBA-AUhresult@2@XZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ResultFromCaughtExceptionBase_::_1_::catch_3(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a2 + 80) = *winrt::hresult_error::to_abi(*(_QWORD *)(a2 + 56), (_DWORD *)(a2 + 80));
  return 0LL;
}
