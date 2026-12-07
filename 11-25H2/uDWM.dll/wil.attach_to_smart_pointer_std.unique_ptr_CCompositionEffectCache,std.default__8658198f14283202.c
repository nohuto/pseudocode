/*
 * XREFs of ??$attach_to_smart_pointer@V?$unique_ptr@VCCompositionEffectCache@@U?$default_delete@VCCompositionEffectCache@@@std@@@std@@X@wil@@YAXAEAV?$unique_ptr@VCCompositionEffectCache@@U?$default_delete@VCCompositionEffectCache@@@std@@@std@@PEAVCCompositionEffectCache@@@Z
 * Callers:
 *     ??1?$out_param_t@V?$unique_ptr@VCCompositionEffectCache@@U?$default_delete@VCCompositionEffectCache@@@std@@@std@@@details@wil@@QEAA@XZ
 * Callees:
 *     ??R?$default_delete@VCCompositionEffectCache@@@std@@QEBAXPEAVCCompositionEffectCache@@@Z
 */

void __fastcall wil::attach_to_smart_pointer<std::unique_ptr<CCompositionEffectCache>,void>(
        CCompositionEffectCache **a1,
        CCompositionEffectCache *a2)
{
  CCompositionEffectCache *v2; // rax

  v2 = *a1;
  *a1 = a2;
  if ( v2 )
  {
    std::default_delete<CCompositionEffectCache>::operator()((__int64)a1, v2);
  }
}
