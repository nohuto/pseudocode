/*
 * XREFs of ?_DrawDefaultImageAndDescription@CDragDropHelper@@AEAAXXZ
 * Callers:
 *     ?_AddInfoToWindow@CDragDropHelper@@AEAAJXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_64047401@@@details@wil@@QEAA_NXZ
 *     ?_DrawDescriptionLine@CDragDropHelper@@AEAAXHHPEBGPEBUtagRECT@@@Z
 *     ?_DrawTooltipBg@CDragDropHelper@@AEAAXPEAUtagRECT@@0J@Z
 *     ?_EnsureDescriptionOnScreen@CDragDropHelper@@AEAAXPEAUtagRECT@@0@Z
 *     ?_GetEffectImageRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z
 *     ?_GetTextRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z
 *     ?_IsDescriptionAllowed@CDragDropHelper@@AEAAHXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_RepositionRectIfRTL@CDragDropHelper@@AEAAXPEAUtagRECT@@0@Z
 *     ?DrawEffectTooltipIcon@CDragDropHelper@@AEAAJW4DROPIMAGETYPE@@AEBUtagRECT@@_N2@Z
 *     __security_check_cookie
 *     MapCursorIdToDropImageType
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
  int v12; // ecx
  char v13; // bl
  enum DROPIMAGETYPE v14; // eax
  int v15; // eax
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
        {
          v1 = 4;
        }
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
  {
    v7 = (int)CDragDropHelper::_GetEffectImageRect(this, &pRect) >= 0;
  }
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
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_64047401>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_64047401>::GetImpl'::`2'::impl) )
    {
      v12 = *((_DWORD *)this + 42);
      v13 = v12 != 1;
      v14 = (unsigned int)MapCursorIdToDropImageType(v12);
      v15 = CDragDropHelper::DrawEffectTooltipIcon(this, v14, &pRect, v13, v8);
      if ( v15 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2562LL,
          (__int64)"shell\\shell32\\dragdrop.cpp",
          (const char *)(unsigned int)v15);
      }
    }
    else
    {
      DrawThemeBackground(*((HTHEME *)this + 22), *((HDC *)this + 15), v1, 0, &pRect, 0LL);
    }
  }
}
