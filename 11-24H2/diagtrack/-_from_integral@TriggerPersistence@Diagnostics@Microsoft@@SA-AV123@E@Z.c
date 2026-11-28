/*
 * XREFs of ?_from_integral@TriggerPersistence@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x1801255A0
 * Callers:
 *     ?ParseFromBinary@IAsimovEvent@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18005FAB0 (-ParseFromBinary@IAsimovEvent@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@.c)
 *     ?LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z @ 0x1802D66A4 (-LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z.c)
 *     ?DeleteLowerPriorityData@SqliteTable@Diagnostics@Microsoft@@QEAA_NVBufferType@23@@Z @ 0x180314344 (-DeleteLowerPriorityData@SqliteTable@Diagnostics@Microsoft@@QEAA_NVBufferType@23@@Z.c)
 * Callees:
 *     ??0runtime_error@std@@QEAA@PEBD@Z @ 0x1800294F0 (--0runtime_error@std@@QEAA@PEBD@Z.c)
 *     ?_from_value_loop@TriggerPersistence@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x180125628 (-_from_value_loop@TriggerPersistence@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@E_K.c)
 *     _CxxThrowException_0 @ 0x18019B4D0 (_CxxThrowException_0.c)
 */

_BYTE *__fastcall Microsoft::Diagnostics::TriggerPersistence::_from_integral(__int64 a1, __int64 a2)
{
  _BYTE *v2; // r9
  __m128i v3; // xmm1
  _BYTE v5[16]; // [rsp+20h] [rbp-38h] BYREF
  _BYTE pExceptionObject[40]; // [rsp+30h] [rbp-28h] BYREF
  __int16 v7; // [rsp+70h] [rbp+18h]

  v3 = *(__m128i *)Microsoft::Diagnostics::TriggerPersistence::_from_value_loop(v5, a2, 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v3) )
  {
    LOBYTE(v7) = 1;
    HIBYTE(v7) = byte_1803B66F8[_mm_srli_si128(v3, 8).m128i_u64[0]];
  }
  else
  {
    v7 = 0;
  }
  if ( !(_BYTE)v7 )
  {
    std::runtime_error::runtime_error(
      (std::runtime_error *)pExceptionObject,
      "TriggerPersistence::_from_integral: invalid argument");
    throw (std::runtime_error *)pExceptionObject;
  }
  *v2 = HIBYTE(v7);
  return v2;
}
