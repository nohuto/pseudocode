/*
 * XREFs of ?_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ
 * Callers:
 *     ?_AddInfoToWindow@CDragDropHelper@@AEAAJXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_64047401@@@details@wil@@QEAA_NXZ
 *     ?_DrawDescriptionLine@CDragDropHelper@@AEAAXHHPEBGPEBUtagRECT@@@Z
 *     ?_DrawDescriptionLineComp@CDragDropHelper@@AEAAXHPEBG00PEAUtagRECT@@11@Z
 *     ?_DrawTooltipBg@CDragDropHelper@@AEAAXPEAUtagRECT@@0J@Z
 *     ?_EnsureDescriptionOnScreen@CDragDropHelper@@AEAAXPEAUtagRECT@@0@Z
 *     ?_GetEffectImageRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z
 *     ?_GetTextRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z
 *     ?_IsDescriptionAllowed@CDragDropHelper@@AEAAHXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_MapDropImageTypeToThemePart@CDragDropHelper@@AEAAHW4DROPIMAGETYPE@@@Z
 *     ?_RepositionRectIfRTL@CDragDropHelper@@AEAAXPEAUtagRECT@@0_N000@Z
 *     ?_SizeDescriptionLine@CDragDropHelper@@AEAAJHPEBG00PEAUtagRECT@@111@Z
 *     ?DrawEffectTooltipIcon@CDragDropHelper@@AEAAJW4DROPIMAGETYPE@@AEBUtagRECT@@_N2@Z
 *     __security_check_cookie
 */

void __fastcall CDragDropHelper::_DrawCustomImageAndDescription(CDragDropHelper *this)
{
  enum DROPIMAGETYPE v1; // edx
  int v3; // esi
  unsigned int v4; // r13d
  bool v5; // di
  CDragDropHelper *v6; // rcx
  int StringsFromFormat; // eax
  char v8; // r15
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
                                (__int64)this + 224,
                                (__int64)&v17,
                                (__int64)&pszText,
                                (__int64)&hMem);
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
          {
            pBoundingRect.right = pBoundingRect.left + v9;
          }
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
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_64047401>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_64047401>::GetImpl'::`2'::impl) )
      {
        v12 = CDragDropHelper::DrawEffectTooltipIcon(this, (enum DROPIMAGETYPE)*((_DWORD *)this + 55), &pRect, 1, v5);
        if ( v12 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            2716LL,
            (__int64)"shell\\shell32\\dragdrop.cpp",
            (const char *)(unsigned int)v12);
        }
      }
      else
      {
        DrawThemeBackground(*((HTHEME *)this + 22), *((HDC *)this + 15), v3, 0, &pRect, 0LL);
      }
    }
  }
}
