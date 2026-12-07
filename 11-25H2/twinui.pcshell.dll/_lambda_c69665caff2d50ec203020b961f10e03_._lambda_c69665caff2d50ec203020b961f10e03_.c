/*
 * XREFs of _lambda_c69665caff2d50ec203020b961f10e03_::_lambda_c69665caff2d50ec203020b961f10e03_
 * Callers:
 *     _anonymous_namespace_::CreateTileInStoreIfNeeded
 * Callees:
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z
 */

// Hidden C++ exception states: #wind=1
_OWORD *__fastcall lambda_c69665caff2d50ec203020b961f10e03_::_lambda_c69665caff2d50ec203020b961f10e03_(
        _OWORD *a1,
        __int64 a2,
        const struct winrt::hstring *a3)
{
  *a1 = *(_OWORD *)a2;
  a1[1] = *(_OWORD *)(a2 + 16);
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_WORD *)a2 = 0;
  winrt::hstring::hstring((winrt::hstring *)(a1 + 2), a3);
  return a1;
}
