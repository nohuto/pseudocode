/*
 * XREFs of ?_GetEffectImageRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z
 * Callers:
 *     ?_ComputeFinalSize@CDragDropHelper@@AEAAXXZ
 *     ?_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ
 *     ?_DrawDefaultImageAndDescription@CDragDropHelper@@AEAAXXZ
 *     ?_GetTextRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_64047401@@@details@wil@@QEAA_NXZ
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAUtagSIZE@@@Z
 *     __security_check_cookie
 *     DragTargetLogicalToPhysical
 */

__int64 __fastcall CDragDropHelper::_GetEffectImageRect(CDragDropHelper *this, struct tagRECT *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // edi
  int v7; // esi
  int v8; // r14d
  int v9; // ebx
  int v10; // eax
  LONG v11; // r8d
  LONG v12; // edx
  HDC v14; // rdx
  void *v15; // rcx
  HRESULT ThemePartSize; // edx
  HDC v17; // rdx
  void *v18; // rcx
  LONG v19; // ebx
  LONG v20; // edi
  int cx; // ebx
  int cy; // edx
  LONG v23; // ecx
  LONG v24; // ecx
  bool v25; // cc
  struct tagSIZE v26; // [rsp+40h] [rbp-40h] BYREF
  int piVal; // [rsp+48h] [rbp-38h] BYREF
  SIZE psz; // [rsp+50h] [rbp-30h] BYREF
  RECT pBoundingRect; // [rsp+58h] [rbp-28h] BYREF
  tagRECT pContentRect; // [rsp+68h] [rbp-18h] BYREF

  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_64047401>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_64047401>::GetImpl'::`2'::impl) )
  {
    v14 = (HDC)*((_QWORD *)this + 15);
    v15 = (void *)*((_QWORD *)this + 22);
    psz = 0LL;
    ThemePartSize = GetThemePartSize(v15, v14, 1, 0, 0LL, TS_DRAW, &psz);
    if ( ThemePartSize < 0 )
    {
      return (unsigned int)ThemePartSize;
    }
    v17 = (HDC)*((_QWORD *)this + 15);
    v18 = (void *)*((_QWORD *)this + 22);
    *(SIZE *)&pBoundingRect.right = psz;
    *(_QWORD *)&pBoundingRect.left = 0LL;
    pContentRect = 0LL;
    ThemePartSize = GetThemeBackgroundContentRect(v18, v17, 1, 0, &pBoundingRect, &pContentRect);
    if ( ThemePartSize < 0 )
    {
      return (unsigned int)ThemePartSize;
    }
    v19 = 16;
    v26.cx = 16;
    v20 = 17;
    v26.cy = 17;
    if ( *((_DWORD *)this + 46) )
    {
      if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl) )
      {
        goto LABEL_12;
      }
      v19 = 20;
      v20 = 10;
    }
    else
    {
      v19 = 12;
      v20 = 13;
    }
    v26.cy = v20;
    v26.cx = v19;
LABEL_12:
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl) )
    {
      cx = DragTargetLogicalToPhysical(*((_QWORD *)this + 3), v19);
      cy = DragTargetLogicalToPhysical(*((_QWORD *)this + 3), v20);
    }
    else
    {
      SHLogicalToPhysicalDPI(*((HWND *)this + 5), &v26);
      cy = v26.cy;
      cx = v26.cx;
    }
    a2->left = cx + *((_DWORD *)this + 20);
    v23 = cy + *((_DWORD *)this + 21);
    piVal = 0;
    a2->top = v23;
    ThemePartSize = GetThemeMetric(*((HTHEME *)this + 22), 0LL, 0, 0, 2417, &piVal);
    if ( ThemePartSize >= 0 )
    {
      v24 = psz.cy;
      v25 = piVal <= psz.cy;
      a2->right = pContentRect.right + a2->left - pContentRect.left;
      if ( !v25 )
      {
        v24 = piVal;
      }
      a2->bottom = a2->top + v24;
    }
    return (unsigned int)ThemePartSize;
  }
  v4 = 0xA00000014LL;
  if ( !*((_DWORD *)this + 46) )
  {
    v4 = 0xD0000000CLL;
  }
  v5 = *((_QWORD *)this + 3);
  psz = (SIZE)v4;
  v6 = DragTargetLogicalToPhysical(v5, v4);
  v7 = DragTargetLogicalToPhysical(*((_QWORD *)this + 3), psz.cy);
  v8 = DragTargetLogicalToPhysical(*((_QWORD *)this + 3), 11);
  v9 = DragTargetLogicalToPhysical(*((_QWORD *)this + 3), 5);
  v10 = DragTargetLogicalToPhysical(*((_QWORD *)this + 3), 4);
  v11 = v9 + v6 + *((_DWORD *)this + 20);
  a2->left = v11;
  v12 = v10 + v7 + *((_DWORD *)this + 21);
  a2->right = v11 + v8;
  a2->top = v12;
  a2->bottom = v12 + v8;
  return 0LL;
}
