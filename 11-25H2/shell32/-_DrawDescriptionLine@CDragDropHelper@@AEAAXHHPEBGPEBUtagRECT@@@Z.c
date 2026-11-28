/*
 * XREFs of ?_DrawDescriptionLine@CDragDropHelper@@AEAAXHHPEBGPEBUtagRECT@@@Z @ 0x1801E3A84
 * Callers:
 *     ?_DrawDescriptionLineComp@CDragDropHelper@@AEAAXHPEBG00PEAUtagRECT@@11@Z @ 0x1801BE7E8 (-_DrawDescriptionLineComp@CDragDropHelper@@AEAAXHPEBG00PEAUtagRECT@@11@Z.c)
 *     ?_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ @ 0x1801E3474 (-_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ.c)
 *     ?_DrawDefaultImageAndDescription@CDragDropHelper@@AEAAXXZ @ 0x1801E37C8 (-_DrawDefaultImageAndDescription@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?MakeRectOpaqueOnBitmap@CDragDropHelper@@AEAAXAEBUtagRECT@@@Z @ 0x180111CF8 (-MakeRectOpaqueOnBitmap@CDragDropHelper@@AEAAXAEBUtagRECT@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_64047401@@@details@wil@@QEAA_NXZ @ 0x180290184 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_64047401@@@details@wil@@QEAA_NXZ.c)
 */

void __fastcall CDragDropHelper::_DrawDescriptionLine(
        CDragDropHelper *this,
        int iPartId,
        int iStateId,
        LPCWSTR pszText,
        const struct tagRECT *a5)
{
  char IsEnabled; // al
  void *v10; // rcx
  HDC v11; // rdx
  HRESULT ThemeTextMetrics; // eax
  POINT pPoint; // [rsp+50h] [rbp-41h] BYREF
  tagRECT pRect; // [rsp+58h] [rbp-39h] BYREF
  TEXTMETRICW ptm; // [rsp+68h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+57h]

  pRect = *a5;
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_64047401>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_64047401>::GetImpl'::`2'::impl);
  v10 = (void *)*((_QWORD *)this + 22);
  if ( IsEnabled )
  {
    v11 = (HDC)*((_QWORD *)this + 15);
    memset(&ptm, 0, sizeof(ptm));
    ThemeTextMetrics = GetThemeTextMetrics(v10, v11, iPartId, iStateId, &ptm);
    if ( ThemeTextMetrics >= 0 )
    {
      pRect.top += ptm.tmInternalLeading / -2;
      pRect.bottom = ptm.tmHeight + pRect.top;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x9A9,
        (int)"shell\\shell32\\dragdrop.cpp",
        (const char *)(unsigned int)ThemeTextMetrics);
    }
  }
  else
  {
    pPoint.x = 0;
    pPoint.y = 0;
    GetThemePosition(v10, iPartId, iStateId, 3401, &pPoint);
    pRect.top += pPoint.y;
  }
  DrawThemeTextEx(*((HTHEME *)this + 22), *((HDC *)this + 15), iPartId, iStateId, pszText, -1, 0, &pRect, 0LL);
  CDragDropHelper::MakeRectOpaqueOnBitmap(this, &pRect);
}
