/*
 * XREFs of std::for_each_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Microsoft::WRL::ComPtr_ISaDeviceProxy_________lambda_8758ae7f98e4e08b9091e4a99aebcd74___
 * Callers:
 *     AudioServerGetCurrentSharedModeEnginePeriod
 * Callees:
 *     _lambda_8758ae7f98e4e08b9091e4a99aebcd74_::operator()
 */

__int64 __fastcall std::for_each_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Microsoft::WRL::ComPtr_ISaDeviceProxy_________lambda_8758ae7f98e4e08b9091e4a99aebcd74___(
        __int64 a1,
        __int64 *a2,
        __int64 *a3,
        __int64 a4)
{
  __int64 *i; // rdi
  __int64 result; // rax
  __int64 v9; // xmm1_8

  for ( i = a2; i != a3; ++i )
  {
    lambda_8758ae7f98e4e08b9091e4a99aebcd74_::operator()(a4, i);
  }
  result = a1;
  v9 = *(_QWORD *)(a4 + 16);
  *(_OWORD *)a1 = *(_OWORD *)a4;
  *(_QWORD *)(a1 + 16) = v9;
  return result;
}
