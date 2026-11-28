/*
 * XREFs of ??$SetBit@VEventBlockReasonFlags@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SAXAEAV?$bitset@$0L@@std@@VEventBlockReasonFlags@23@@Z @ 0x1801D7F84
 * Callers:
 *     ?IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@PEA_K@Z @ 0x180025E8C (-IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@2.c)
 *     ?EvaluateBlockReasons@EventBlockCache@Diagnostics@Microsoft@@AEBAX_KAEAVEventSignatureBuilder@23@_N00V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$optional@VTriggerLatency@Diagnostics@Microsoft@@@better_enums@@AEAV?$bitset@$0L@@6@@Z @ 0x1801D77BC (-EvaluateBlockReasons@EventBlockCache@Diagnostics@Microsoft@@AEBAX_KAEAVEventSignatureBuilder@23.c)
 * Callees:
 *     <none>
 */

int __fastcall Microsoft::Diagnostics::Utils::Enum::SetBit<Microsoft::Diagnostics::EventBlockReasonFlags>(
        __int64 a1,
        unsigned int a2)
{
  __int64 v2; // r8
  char v3; // cl
  unsigned __int64 v4; // rdx
  int result; // eax

  v2 = a1;
  if ( a2 >= 0xB )
  {
    std::_Xout_of_range("invalid bitset position");
    __debugbreak();
  }
  v3 = a2 & 0x1F;
  v4 = (unsigned __int64)a2 >> 5;
  result = *(_DWORD *)(v2 + 4 * v4) | (1 << v3);
  *(_DWORD *)(v2 + 4 * v4) = result;
  return result;
}
