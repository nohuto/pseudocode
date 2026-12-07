/*
 * XREFs of ?CreateDoubleResourceProxy@CCompositor@@QEAAJPEAPEAVCDoubleResourceProxy@@@Z
 * Callers:
 *     ?_EnsureResources@CLivePreview@@AEAAJXZ
 * Callees:
 *     ??$CreateProxy@VCDoubleResourceProxy@@@CCompositor@@IEAAJPEAPEAVCDoubleResourceProxy@@@Z
 */

// attributes: thunk
__int64 __fastcall CCompositor::CreateDoubleResourceProxy(__int64 this, CResourceProxy **a2)
{
  return CCompositor::CreateProxy<CDoubleResourceProxy>(this, a2);
}
