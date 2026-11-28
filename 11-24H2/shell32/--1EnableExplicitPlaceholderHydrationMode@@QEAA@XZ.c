/*
 * XREFs of ??1EnableExplicitPlaceholderHydrationMode@@QEAA@XZ @ 0x180233930
 * Callers:
 *     ?_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z @ 0x180108CDC (-_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z.c)
 *     _CRichPreviewBackgroundThreadData::_DoLoadFile_::_1_::dtor$0 @ 0x1805F2BB5 (_CRichPreviewBackgroundThreadData--_DoLoadFile_--_1_--dtor$0.c)
 * Callees:
 *     CfSetThreadExplicitHydrationMode @ 0x180108918 (CfSetThreadExplicitHydrationMode.c)
 */

void __fastcall EnableExplicitPlaceholderHydrationMode::~EnableExplicitPlaceholderHydrationMode(
        EnableExplicitPlaceholderHydrationMode *this)
{
  CfSetThreadExplicitHydrationMode(0);
}
