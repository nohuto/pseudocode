/*
 * XREFs of ?_from_integral@EscalateScenarioCommands@Diagnostics@Microsoft@@SA?AV123@J@Z @ 0x1802511F0
 * Callers:
 *     ?EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0HHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W2PEAPEAUtagDIAGTRACK_ESCALATION_RESULT@@PEAK@Z @ 0x18023D190 (-EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0HHW4__MIDL_UtcApiStructures_00.c)
 *     ?EscalateScenarioAsync@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0HHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W2PEAPEAUtagDIAGTRACK_ESCALATION_RESULT@@PEAK@Z @ 0x18023F370 (-EscalateScenarioAsync@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0HHW4__MIDL_UtcApiStructur.c)
 * Callees:
 *     ??0runtime_error@std@@QEAA@PEBD@Z @ 0x1800294F0 (--0runtime_error@std@@QEAA@PEBD@Z.c)
 *     _CxxThrowException_0 @ 0x18019B370 (_CxxThrowException_0.c)
 *     ?_from_value_loop@EscalateScenarioCommands@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@J_K@Z @ 0x180251304 (-_from_value_loop@EscalateScenarioCommands@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enum.c)
 */

_DWORD *__fastcall Microsoft::Diagnostics::EscalateScenarioCommands::_from_integral(__int64 a1, __int64 a2)
{
  _DWORD *v2; // r9
  __m128i v3; // xmm1
  _BYTE v5[16]; // [rsp+20h] [rbp-38h] BYREF
  _BYTE pExceptionObject[40]; // [rsp+30h] [rbp-28h] BYREF
  char v7; // [rsp+70h] [rbp+18h]
  int v8; // [rsp+74h] [rbp+1Ch]

  v3 = *(__m128i *)Microsoft::Diagnostics::EscalateScenarioCommands::_from_value_loop(v5, a2, 0LL, a1);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v3) )
  {
    v7 = 1;
    v8 = dword_1803CF3D0[_mm_srli_si128(v3, 8).m128i_u64[0]];
  }
  else
  {
    v8 = 0;
    v7 = 0;
  }
  if ( !v7 )
  {
    std::runtime_error::runtime_error(
      (std::runtime_error *)pExceptionObject,
      "EscalateScenarioCommands::_from_integral: invalid argument");
    throw (std::runtime_error *)pExceptionObject;
  }
  *v2 = v8;
  return v2;
}
