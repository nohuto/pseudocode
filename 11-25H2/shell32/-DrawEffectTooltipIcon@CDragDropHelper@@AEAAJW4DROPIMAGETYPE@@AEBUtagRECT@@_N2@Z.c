/*
 * XREFs of ?DrawEffectTooltipIcon@CDragDropHelper@@AEAAJW4DROPIMAGETYPE@@AEBUtagRECT@@_N2@Z @ 0x18028C4F4
 * Callers:
 *     ?_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ @ 0x1801E3474 (-_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ.c)
 *     ?_DrawDefaultImageAndDescription@CDragDropHelper@@AEAAXXZ @ 0x1801E37C8 (-_DrawDefaultImageAndDescription@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_IsDescriptionAllowed@CDragDropHelper@@AEAAHXZ @ 0x1801B6B80 (-_IsDescriptionAllowed@CDragDropHelper@@AEAAHXZ.c)
 *     ?DrawEffectTooltipGlyph@CDragDropHelper@@AEAAJW4DROPIMAGETYPE@@AEBUtagRECT@@@Z @ 0x18028C184 (-DrawEffectTooltipGlyph@CDragDropHelper@@AEAAJW4DROPIMAGETYPE@@AEBUtagRECT@@@Z.c)
 *     ?DrawTooltipBgRect@CDragDropHelper@@AEAAJAEBUtagRECT@@@Z @ 0x18028C5CC (-DrawTooltipBgRect@CDragDropHelper@@AEAAJAEBUtagRECT@@@Z.c)
 *     ?GetIconOnlyTooltipRect@CDragDropHelper@@AEBA?AUtagRECT@@AEBU2@@Z @ 0x18028D788 (-GetIconOnlyTooltipRect@CDragDropHelper@@AEBA-AUtagRECT@@AEBU2@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_64047401@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180290120 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_64047401@@@details@wil@@QEAA_NW4R.c)
 */

__int64 __fastcall CDragDropHelper::DrawEffectTooltipIcon(
        CDragDropHelper *this,
        enum DROPIMAGETYPE a2,
        const struct tagRECT *a3,
        char a4,
        bool a5)
{
  CDragDropHelper *v9; // rcx
  const struct tagRECT *IconOnlyTooltipRect; // rax
  int v11; // eax
  unsigned int v12; // edi
  int v14; // eax
  unsigned int v15; // ebx
  struct tagRECT v16; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_64047401>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_64047401>::GetImpl'::`2'::impl);
  if ( (unsigned int)CDragDropHelper::_IsDescriptionAllowed(this) && a4 && !*((_DWORD *)this + 47) )
    return 0LL;
  if ( a5 )
  {
    IconOnlyTooltipRect = CDragDropHelper::GetIconOnlyTooltipRect(v9, &v16, a3);
    v11 = CDragDropHelper::DrawTooltipBgRect(this, IconOnlyTooltipRect);
    v12 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x95A,
        (int)"shell\\shell32\\dragdrop.cpp",
        (const char *)(unsigned int)v11);
      return v12;
    }
  }
  v14 = CDragDropHelper::DrawEffectTooltipGlyph(this, a2, a3);
  v15 = v14;
  if ( v14 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x95D,
    (int)"shell\\shell32\\dragdrop.cpp",
    (const char *)(unsigned int)v14);
  return v15;
}
