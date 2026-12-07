/*
 * XREFs of ??1?$lambda_call@V_lambda_de95b1adc520f54a8b36458ca0055cbe_@@@details@wil@@QEAA@XZ
 * Callers:
 *     __lambda_cabce5c62f950e0af634f5d6b72bfafb_::operator()_::_1_::dtor$0
 * Callees:
 *     ??R_lambda_de95b1adc520f54a8b36458ca0055cbe_@@QEBA@XZ
 */

void __fastcall wil::details::lambda_call<_lambda_de95b1adc520f54a8b36458ca0055cbe_>::~lambda_call<_lambda_de95b1adc520f54a8b36458ca0055cbe_>(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    _lambda_de95b1adc520f54a8b36458ca0055cbe_::operator()((__int64 *)a1);
  }
}
