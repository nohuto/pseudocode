/*
 * XREFs of ??1EnableExplicitPlaceholderHydrationMode@@QEAA@XZ @ 0x180230590
 * Callers:
 *     ?_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z @ 0x1801017BC (-_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z.c)
 *     _CRichPreviewBackgroundThreadData::_DoLoadFile_::_1_::dtor$0 @ 0x180609A27 (_CRichPreviewBackgroundThreadData--_DoLoadFile_--_1_--dtor$0.c)
 * Callees:
 *     CfSetThreadExplicitHydrationMode @ 0x1801013F8 (CfSetThreadExplicitHydrationMode.c)
 */

void __fastcall EnableExplicitPlaceholderHydrationMode::~EnableExplicitPlaceholderHydrationMode(
        EnableExplicitPlaceholderHydrationMode *this)
{
  CfSetThreadExplicitHydrationMode(0);
}
