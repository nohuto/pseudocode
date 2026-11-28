/*
 * XREFs of ?_InitializeVerticalFlag@MetadataLayout@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1801D4AEC
 * Callers:
 *     ?UpdateDesiredSize@MetadataLayout@@UEAA?AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z @ 0x180010090 (-UpdateDesiredSize@MetadataLayout@@UEAA-AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z.c)
 *     ?DoLayout@MetadataLayout@@UEAAXPEAVElement@DirectUI@@HH@Z @ 0x1800EC650 (-DoLayout@MetadataLayout@@UEAAXPEAVElement@DirectUI@@HH@Z.c)
 * Callees:
 *     ??$element_cast@VCPreviewMetadataInner@@@@YAPEAVCPreviewMetadataInner@@PEAVElement@DirectUI@@@Z @ 0x18022F6AC (--$element_cast@VCPreviewMetadataInner@@@@YAPEAVCPreviewMetadataInner@@PEAVElement@DirectUI@@@Z.c)
 */

void __fastcall MetadataLayout::_InitializeVerticalFlag(MetadataLayout *this, struct DirectUI::Element *a2)
{
  *((_DWORD *)this + 20) = *(_DWORD *)(element_cast<CPreviewMetadataInner>(a2) + 368);
  *((_BYTE *)this + 84) = 1;
}
