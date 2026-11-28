/*
 * XREFs of ?_from_integral@EscalationUploadAction@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x1802963A0
 * Callers:
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W4AEBV?$function@$$A6AXJU_GUID@@0@Z@std@@PEAKPEAU_GUID@@@Z @ 0x180285088 (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 * Callees:
 *     ??0runtime_error@std@@QEAA@PEBD@Z @ 0x1801984CC (--0runtime_error@std@@QEAA@PEBD@Z.c)
 *     _CxxThrowException_0 @ 0x1801FF990 (_CxxThrowException_0.c)
 *     ?_from_value_loop@EscalationUploadAction@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x180296498 (-_from_value_loop@EscalationUploadAction@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@.c)
 */

_BYTE *__fastcall Microsoft::Diagnostics::EscalationUploadAction::_from_integral(__int64 a1, __int64 a2)
{
  _BYTE *v2; // r9
  __m128i v3; // xmm1
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF
  __int16 v6; // [rsp+60h] [rbp+18h]

  v3 = *(__m128i *)Microsoft::Diagnostics::EscalationUploadAction::_from_value_loop(pExceptionObject, a2, 0LL, a1);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v3) )
  {
    LOBYTE(v6) = 1;
    HIBYTE(v6) = byte_1803E06B4[_mm_srli_si128(v3, 8).m128i_u64[0]];
  }
  else
  {
    v6 = 0;
  }
  if ( !(_BYTE)v6 )
  {
    std::runtime_error::runtime_error(
      (std::runtime_error *)pExceptionObject,
      "EscalationUploadAction::_from_integral: invalid argument");
    throw (std::runtime_error *)pExceptionObject;
  }
  *v2 = HIBYTE(v6);
  return v2;
}
