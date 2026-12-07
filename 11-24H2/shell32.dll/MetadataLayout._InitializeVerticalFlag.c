/*
 * XREFs of ?_InitializeVerticalFlag@MetadataLayout@@AEAAXPEAVElement@DirectUI@@@Z
 * Callers:
 *     ?DoLayout@MetadataLayout@@UEAAXPEAVElement@DirectUI@@HH@Z
 *     ?UpdateDesiredSize@MetadataLayout@@UEAA?AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z
 * Callees:
 *     ??$element_cast@VCPreviewMetadataInner@@@@YAPEAVCPreviewMetadataInner@@PEAVElement@DirectUI@@@Z
 */

void __fastcall MetadataLayout::_InitializeVerticalFlag(MetadataLayout *this, struct DirectUI::Element *a2)
{
  *((_DWORD *)this + 20) = *(_DWORD *)(element_cast<CPreviewMetadataInner>((__int64)a2) + 368);
  *((_BYTE *)this + 84) = 1;
}
