/*
 * XREFs of ??1?$lambda_call@V_lambda_de95b1adc520f54a8b36458ca0055cbe_@@@details@wil@@QEAA@XZ @ 0x1802DAA3C
 * Callers:
 *     __lambda_cabce5c62f950e0af634f5d6b72bfafb_::operator()_::_1_::dtor$0 @ 0x18060571C (__lambda_cabce5c62f950e0af634f5d6b72bfafb_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ??R_lambda_de95b1adc520f54a8b36458ca0055cbe_@@QEBA@XZ @ 0x1802DC350 (--R_lambda_de95b1adc520f54a8b36458ca0055cbe_@@QEBA@XZ.c)
 */

__int64 __fastcall wil::details::lambda_call<_lambda_de95b1adc520f54a8b36458ca0055cbe_>::~lambda_call<_lambda_de95b1adc520f54a8b36458ca0055cbe_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return _lambda_de95b1adc520f54a8b36458ca0055cbe_::operator()();
  }
  return result;
}
