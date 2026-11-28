/*
 * XREFs of ?_DrawDefaultImageAndDescription@CDragDropHelper@@AEAAXXZ @ 0x1801E37C8
 * Callers:
 *     ?_AddInfoToWindow@CDragDropHelper@@AEAAJXZ @ 0x1800CD894 (-_AddInfoToWindow@CDragDropHelper@@AEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureDescriptionOnScreen@CDragDropHelper@@AEAAXPEAUtagRECT@@0@Z @ 0x1801B0E90 (-_EnsureDescriptionOnScreen@CDragDropHelper@@AEAAXPEAUtagRECT@@0@Z.c)
 *     ?_IsDescriptionAllowed@CDragDropHelper@@AEAAHXZ @ 0x1801B6B80 (-_IsDescriptionAllowed@CDragDropHelper@@AEAAHXZ.c)
 *     ?_DrawDescriptionLine@CDragDropHelper@@AEAAXHHPEBGPEBUtagRECT@@@Z @ 0x1801E3A84 (-_DrawDescriptionLine@CDragDropHelper@@AEAAXHHPEBGPEBUtagRECT@@@Z.c)
 *     ?_DrawTooltipBg@CDragDropHelper@@AEAAXPEAUtagRECT@@0J@Z @ 0x1801E3BDC (-_DrawTooltipBg@CDragDropHelper@@AEAAXPEAUtagRECT@@0J@Z.c)
 *     ?_GetEffectImageRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z @ 0x1801E453C (-_GetEffectImageRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z.c)
 *     ?_GetTextRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z @ 0x1801E47C8 (-_GetTextRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z.c)
 *     ?_RepositionRectIfRTL@CDragDropHelper@@AEAAXPEAUtagRECT@@0@Z @ 0x1801E49D0 (-_RepositionRectIfRTL@CDragDropHelper@@AEAAXPEAUtagRECT@@0@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?DrawEffectTooltipIcon@CDragDropHelper@@AEAAJW4DROPIMAGETYPE@@AEBUtagRECT@@_N2@Z @ 0x18028C4F4 (-DrawEffectTooltipIcon@CDragDropHelper@@AEAAJW4DROPIMAGETYPE@@AEBUtagRECT@@_N2@Z.c)
 *     MapCursorIdToDropImageType @ 0x18028DB90 (MapCursorIdToDropImageType.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_64047401@@@details@wil@@QEAA_NXZ @ 0x180290184 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_64047401@@@details@wil@@QEAA_NXZ.c)
 */

void __fastcall CDragDropHelper::_DrawDefaultImageAndDescription(CDragDropHelper *this)
{
  int v1; // ebx
  int v3; // r15d
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  bool v7; // si
  bool v8; // r14
  UINT v9; // r12d
  HDC v10; // rdx
  void *v11; // rcx
  bool v12; // bl
  enum DROPIMAGETYPE v13; // eax
  int v14; // eax
  tagRECT pExtentRect; // [rsp+50h] [rbp-B0h] BYREF
  RECT pRect; // [rsp+60h] [rbp-A0h] BYREF
  RECT pBoundingRect; // [rsp+70h] [rbp-90h] BYREF
  WCHAR Buffer[264]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C8h] [rbp+1C8h]

  v1 = -1;
  v3 = 4;
  v4 = *((_DWORD *)this + 42) - 1;
  if ( v4 )
  {
    v5 = v4 - 1;
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( v6 )
      {
        if ( v6 == 1 )
          v1 = 4;
      }
      else
      {
        v1 = 1;
      }
    }
    else
    {
      v1 = 2;
    }
  }
  else
  {
    v1 = 6;
  }
  v7 = 0;
  pRect = 0LL;
  if ( v1 != -1 )
    v7 = (int)CDragDropHelper::_GetEffectImageRect(this, &pRect) >= 0;
  v8 = 1;
  if ( (unsigned int)CDragDropHelper::_IsDescriptionAllowed(this) && *((_DWORD *)this + 47) )
  {
    switch ( *((_DWORD *)this + 42) )
    {
      case 2:
        v9 = 4145;
        v3 = 2;
        break;
      case 3:
        v9 = 4146;
        v3 = 1;
        break;
      case 4:
        v9 = 4149;
        break;
      default:
        goto LABEL_21;
    }
    pBoundingRect = 0LL;
    if ( (int)CDragDropHelper::_GetTextRect(this, &pBoundingRect) >= 0 )
    {
      LoadStringW(g_hinst, v9, Buffer, 260);
      v10 = (HDC)*((_QWORD *)this + 15);
      v11 = (void *)*((_QWORD *)this + 22);
      pExtentRect = 0LL;
      GetThemeTextExtent(v11, v10, v3, 1, Buffer, -1, 0, &pBoundingRect, &pExtentRect);
      pExtentRect.top = pBoundingRect.top;
      pExtentRect.bottom = pBoundingRect.bottom;
      CDragDropHelper::_EnsureDescriptionOnScreen(this, &pRect, &pExtentRect);
      CDragDropHelper::_DrawTooltipBg(this, &pRect, &pExtentRect, pExtentRect.right - pExtentRect.left);
      CDragDropHelper::_RepositionRectIfRTL(this, &pRect, &pExtentRect);
      CDragDropHelper::_DrawDescriptionLine(this, v3, 1, Buffer, &pExtentRect);
      v8 = 0;
    }
  }
LABEL_21:
  if ( v7 )
  {
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_64047401>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_64047401>::GetImpl'::`2'::impl) )
    {
      v12 = *((_DWORD *)this + 42) != 1;
      v13 = (unsigned int)MapCursorIdToDropImageType();
      v14 = CDragDropHelper::DrawEffectTooltipIcon(this, v13, &pRect, v12, v8);
      if ( v14 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xA02,
          (int)"shell\\shell32\\dragdrop.cpp",
          (const char *)(unsigned int)v14);
    }
    else
    {
      DrawThemeBackground(*((HTHEME *)this + 22), *((HDC *)this + 15), v1, 0, &pRect, 0LL);
    }
  }
}
