/*
 * XREFs of ?_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ @ 0x1801E3474
 * Callers:
 *     ?_AddInfoToWindow@CDragDropHelper@@AEAAJXZ @ 0x1800CD894 (-_AddInfoToWindow@CDragDropHelper@@AEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_SizeDescriptionLine@CDragDropHelper@@AEAAJHPEBG00PEAUtagRECT@@111@Z @ 0x18017E300 (-_SizeDescriptionLine@CDragDropHelper@@AEAAJHPEBG00PEAUtagRECT@@111@Z.c)
 *     ?_EnsureDescriptionOnScreen@CDragDropHelper@@AEAAXPEAUtagRECT@@0@Z @ 0x1801B0E90 (-_EnsureDescriptionOnScreen@CDragDropHelper@@AEAAXPEAUtagRECT@@0@Z.c)
 *     ?_IsDescriptionAllowed@CDragDropHelper@@AEAAHXZ @ 0x1801B6B80 (-_IsDescriptionAllowed@CDragDropHelper@@AEAAHXZ.c)
 *     ?_MapDropImageTypeToThemePart@CDragDropHelper@@AEAAHW4DROPIMAGETYPE@@@Z @ 0x1801B6CA0 (-_MapDropImageTypeToThemePart@CDragDropHelper@@AEAAHW4DROPIMAGETYPE@@@Z.c)
 *     ?_DrawDescriptionLineComp@CDragDropHelper@@AEAAXHPEBG00PEAUtagRECT@@11@Z @ 0x1801BE7E8 (-_DrawDescriptionLineComp@CDragDropHelper@@AEAAXHPEBG00PEAUtagRECT@@11@Z.c)
 *     ?_DrawDescriptionLine@CDragDropHelper@@AEAAXHHPEBGPEBUtagRECT@@@Z @ 0x1801E3A84 (-_DrawDescriptionLine@CDragDropHelper@@AEAAXHHPEBGPEBUtagRECT@@@Z.c)
 *     ?_DrawTooltipBg@CDragDropHelper@@AEAAXPEAUtagRECT@@0J@Z @ 0x1801E3BDC (-_DrawTooltipBg@CDragDropHelper@@AEAAXPEAUtagRECT@@0J@Z.c)
 *     ?_GetEffectImageRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z @ 0x1801E453C (-_GetEffectImageRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z.c)
 *     ?_GetTextRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z @ 0x1801E47C8 (-_GetTextRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?DrawEffectTooltipIcon@CDragDropHelper@@AEAAJW4DROPIMAGETYPE@@AEBUtagRECT@@_N2@Z @ 0x18028C4F4 (-DrawEffectTooltipIcon@CDragDropHelper@@AEAAJW4DROPIMAGETYPE@@AEBUtagRECT@@_N2@Z.c)
 *     ?_RepositionRectIfRTL@CDragDropHelper@@AEAAXPEAUtagRECT@@0_N000@Z @ 0x18028FC5C (-_RepositionRectIfRTL@CDragDropHelper@@AEAAXPEAUtagRECT@@0_N000@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_64047401@@@details@wil@@QEAA_NXZ @ 0x180290184 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_64047401@@@details@wil@@QEAA_NXZ.c)
 */

void __fastcall CDragDropHelper::_DrawCustomImageAndDescription(CDragDropHelper *this)
{
  enum DROPIMAGETYPE v1; // edx
  int v3; // esi
  unsigned int v4; // r13d
  bool v5; // di
  CDragDropHelper *v6; // rcx
  int StringsFromFormat; // eax
  bool v8; // r15
  int v9; // edi
  HDC v10; // rdx
  void *v11; // rcx
  int v12; // eax
  struct tagRECT v13; // [rsp+58h] [rbp-49h] BYREF
  RECT v14; // [rsp+68h] [rbp-39h] BYREF
  struct tagRECT v15; // [rsp+78h] [rbp-29h] BYREF
  unsigned __int16 *pszText; // [rsp+88h] [rbp-19h] BYREF
  unsigned __int16 *v17; // [rsp+90h] [rbp-11h] BYREF
  HLOCAL hMem; // [rsp+98h] [rbp-9h] BYREF
  RECT pBoundingRect; // [rsp+A0h] [rbp-1h] BYREF
  RECT pRect; // [rsp+B0h] [rbp+Fh] BYREF
  tagRECT pExtentRect; // [rsp+C0h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v1 = *((_DWORD *)this + 55);
  if ( v1 != DROPIMAGE_NOIMAGE )
  {
    v3 = CDragDropHelper::_MapDropImageTypeToThemePart(this, v1);
    pRect = 0LL;
    v4 = (unsigned int)CDragDropHelper::_GetEffectImageRect(this, &pRect) >> 31;
    v5 = 1;
    if ( (unsigned int)CDragDropHelper::_IsDescriptionAllowed(this) )
    {
      if ( *((_DWORD *)this + 47) )
      {
        pBoundingRect = 0LL;
        if ( (int)CDragDropHelper::_GetTextRect(v6, &pBoundingRect) >= 0 )
        {
          SHStripMneumonicW((LPWSTR)this + 372);
          SHStripMneumonicW((LPWSTR)this + 112);
          v17 = 0LL;
          pszText = 0LL;
          hMem = 0LL;
          StringsFromFormat = GetStringsFromFormat(
                                (const unsigned __int16 *)this + 112,
                                (const unsigned __int16 **)&v17,
                                (const unsigned __int16 **)&pszText,
                                (unsigned __int16 **)&hMem);
          v8 = StringsFromFormat >= 0;
          v15 = 0LL;
          v14 = 0LL;
          v13 = 0LL;
          if ( StringsFromFormat < 0 )
          {
            v10 = (HDC)*((_QWORD *)this + 15);
            v11 = (void *)*((_QWORD *)this + 22);
            pExtentRect = 0LL;
            GetThemeTextExtent(v11, v10, v3, 2, (LPCWSTR)this + 112, -1, 0, &pBoundingRect, &pExtentRect);
            v9 = pExtentRect.right - pExtentRect.left;
          }
          else
          {
            v9 = CDragDropHelper::_SizeDescriptionLine(
                   this,
                   v3,
                   v17,
                   (const unsigned __int16 *)this + 372,
                   pszText,
                   &pBoundingRect,
                   &v15,
                   &v14,
                   &v13);
          }
          if ( v9 <= pBoundingRect.right - pBoundingRect.left )
            pBoundingRect.right = pBoundingRect.left + v9;
          CDragDropHelper::_EnsureDescriptionOnScreen(this, &pRect, &pBoundingRect);
          CDragDropHelper::_SizeDescriptionLine(
            this,
            v3,
            v17,
            (const unsigned __int16 *)this + 372,
            pszText,
            &pBoundingRect,
            &v15,
            &v14,
            &v13);
          CDragDropHelper::_DrawTooltipBg(this, &pRect, &pBoundingRect, v9);
          CDragDropHelper::_RepositionRectIfRTL(this, &pRect, &pBoundingRect, v8, &v15, &v14, &v13);
          if ( v8 )
          {
            CDragDropHelper::_DrawDescriptionLineComp(
              this,
              v3,
              v17,
              (const unsigned __int16 *)this + 372,
              pszText,
              &v15,
              &v14,
              &v13);
            LocalFree(hMem);
          }
          else
          {
            CDragDropHelper::_DrawDescriptionLine(this, v3, 1, (LPCWSTR)this + 112, &pBoundingRect);
          }
          v5 = 0;
        }
      }
    }
    if ( !(_BYTE)v4 )
    {
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_64047401>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_64047401>::GetImpl'::`2'::impl) )
      {
        v12 = CDragDropHelper::DrawEffectTooltipIcon(this, (enum DROPIMAGETYPE)*((_DWORD *)this + 55), &pRect, 1, v5);
        if ( v12 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xA9C,
            (int)"shell\\shell32\\dragdrop.cpp",
            (const char *)(unsigned int)v12);
      }
      else
      {
        DrawThemeBackground(*((HTHEME *)this + 22), *((HDC *)this + 15), v3, 0, &pRect, 0LL);
      }
    }
  }
}
