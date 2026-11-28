/*
 * XREFs of ?_from_integral@NotifyActionSubscriber@EnumDetails@Diagnostics@Microsoft@@SA?AV1234@E@Z @ 0x180342F00
 * Callers:
 *     ?ParseFromBinary@NotifyActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180342620 (-ParseFromBinary@NotifyActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator.c)
 *     ?ParseFromXml@NotifyActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1803426F0 (-ParseFromXml@NotifyActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingSt.c)
 * Callees:
 *     ??0runtime_error@std@@QEAA@PEBD@Z @ 0x1800294F0 (--0runtime_error@std@@QEAA@PEBD@Z.c)
 *     _CxxThrowException_0 @ 0x18019B4D0 (_CxxThrowException_0.c)
 *     ?_from_value_loop@NotifyActionSubscriber@EnumDetails@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x180342F88 (-_from_value_loop@NotifyActionSubscriber@EnumDetails@Diagnostics@Microsoft@@CA-AU-$optional@_K@b.c)
 */

_BYTE *__fastcall Microsoft::Diagnostics::EnumDetails::NotifyActionSubscriber::_from_integral(__int64 a1, __int64 a2)
{
  _BYTE *v2; // r9
  __m128i v3; // xmm1
  _BYTE v5[16]; // [rsp+20h] [rbp-38h] BYREF
  _BYTE pExceptionObject[40]; // [rsp+30h] [rbp-28h] BYREF
  __int16 v7; // [rsp+70h] [rbp+18h]

  v3 = *(__m128i *)Microsoft::Diagnostics::EnumDetails::NotifyActionSubscriber::_from_value_loop(v5, a2, 0LL, a1);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v3) )
  {
    LOBYTE(v7) = 1;
    HIBYTE(v7) = byte_1803F1564[_mm_srli_si128(v3, 8).m128i_u64[0]];
  }
  else
  {
    v7 = 0;
  }
  if ( !(_BYTE)v7 )
  {
    std::runtime_error::runtime_error(
      (std::runtime_error *)pExceptionObject,
      "NotifyActionSubscriber::_from_integral: invalid argument");
    throw (std::runtime_error *)pExceptionObject;
  }
  *v2 = HIBYTE(v7);
  return v2;
}
