/*
 * XREFs of ?_InitializeVerticalFlag@MetadataLayout@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1801CED1C
 * Callers:
 *     ?DoLayout@MetadataLayout@@UEAAXPEAVElement@DirectUI@@HH@Z @ 0x180054410 (-DoLayout@MetadataLayout@@UEAAXPEAVElement@DirectUI@@HH@Z.c)
 *     ?UpdateDesiredSize@MetadataLayout@@UEAA?AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z @ 0x1800EC7C0 (-UpdateDesiredSize@MetadataLayout@@UEAA-AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z.c)
 * Callees:
 *     ??$element_cast@VCPreviewMetadataInner@@@@YAPEAVCPreviewMetadataInner@@PEAVElement@DirectUI@@@Z @ 0x18022C1FC (--$element_cast@VCPreviewMetadataInner@@@@YAPEAVCPreviewMetadataInner@@PEAVElement@DirectUI@@@Z.c)
 */

void __fastcall MetadataLayout::_InitializeVerticalFlag(MetadataLayout *this, struct DirectUI::Element *a2)
{
  *((_DWORD *)this + 20) = *(_DWORD *)(element_cast<CPreviewMetadataInner>(a2) + 368);
  *((_BYTE *)this + 84) = 1;
}
