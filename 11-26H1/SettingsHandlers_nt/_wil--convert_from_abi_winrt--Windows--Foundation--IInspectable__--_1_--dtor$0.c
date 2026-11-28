/*
 * XREFs of _wil::convert_from_abi_winrt::Windows::Foundation::IInspectable__::_1_::dtor$0 @ 0x1802805CB
 * Callers:
 *     <none>
 * Callees:
 *     ??1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ @ 0x1800DC91C (--1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ.c)
 */

void __fastcall wil::convert_from_abi_winrt::Windows::Foundation::IInspectable__::_1_::dtor_0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_(*(_lambda_12ef4a55c56a96ec7ad58335194b061f_ **)(a2 + 80));
  }
}
