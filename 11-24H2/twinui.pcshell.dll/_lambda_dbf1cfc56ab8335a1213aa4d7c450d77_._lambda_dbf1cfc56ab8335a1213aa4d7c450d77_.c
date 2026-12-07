/*
 * XREFs of _lambda_dbf1cfc56ab8335a1213aa4d7c450d77_::_lambda_dbf1cfc56ab8335a1213aa4d7c450d77_
 * Callers:
 *     ?UnregisterViewCoordinatorEvents@UndockedSearchAppExperienceManager@@AEAAXXZ
 * Callees:
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 */

__int64 __fastcall lambda_dbf1cfc56ab8335a1213aa4d7c450d77_::_lambda_dbf1cfc56ab8335a1213aa4d7c450d77_(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        _QWORD *a4)
{
  *(_QWORD *)a1 = *a2;
  winrt::Windows::Foundation::IUnknown::add_ref((winrt::impl::implements_delegate_base **)a1);
  *(_QWORD *)(a1 + 8) = *a3;
  *(_QWORD *)(a1 + 16) = *a4;
  return a1;
}
