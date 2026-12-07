/*
 * XREFs of ??$attach_to_smart_pointer@VCTopLevelWindow@@@wil@@YAXAEAV?$ComPtr@VCTopLevelWindow@@@WRL@Microsoft@@PEAVCTopLevelWindow@@@Z
 * Callers:
 *     ??1?$out_param_t@V?$ComPtr@VCTopLevelWindow@@@WRL@Microsoft@@@details@wil@@QEAA@XZ
 *     ?_FadeOutToGlass@CLivePreview@@AEAAJXZ
 * Callees:
 *     ?Attach@?$ComPtr@VCTopLevelWindow@@@WRL@Microsoft@@QEAAXPEAVCTopLevelWindow@@@Z
 */

// attributes: thunk
__int64 __fastcall wil::attach_to_smart_pointer<CTopLevelWindow>(CBaseObject **a1, CBaseObject *a2)
{
  return Microsoft::WRL::ComPtr<CTopLevelWindow>::Attach(a1, a2);
}
