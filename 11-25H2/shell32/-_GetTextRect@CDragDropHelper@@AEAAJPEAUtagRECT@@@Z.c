/*
 * XREFs of ?_GetTextRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z @ 0x1801E47C8
 * Callers:
 *     ?_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ @ 0x1801E3474 (-_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ.c)
 *     ?_DrawDefaultImageAndDescription@CDragDropHelper@@AEAAXXZ @ 0x1801E37C8 (-_DrawDefaultImageAndDescription@CDragDropHelper@@AEAAXXZ.c)
 *     ?_ComputeFinalSize@CDragDropHelper@@AEAAXXZ @ 0x18028F6F0 (-_ComputeFinalSize@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x18005DBD0 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?_GetEffectImageRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z @ 0x1801E453C (-_GetEffectImageRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NXZ @ 0x1801F2194 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     DragTargetLogicalToPhysical @ 0x18028C138 (DragTargetLogicalToPhysical.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_64047401@@@details@wil@@QEAA_NXZ @ 0x180290184 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_64047401@@@details@wil@@QEAA_NXZ.c)
 */

__int64 __fastcall CDragDropHelper::_GetTextRect(CDragDropHelper *this, struct tagRECT *a2)
{
  HDC v3; // rdx
  void *v5; // rcx
  HRESULT ThemeTextExtent; // edx
  int v7; // edi
  int v8; // ebx
  int v9; // eax
  int v10; // ecx
  int v11; // ecx
  char IsEnabled; // al
  void *v13; // rcx
  HDC v14; // rdx
  int v15; // ecx
  struct tagRECT v17; // [rsp+50h] [rbp-29h] BYREF
  int piVal; // [rsp+60h] [rbp-19h] BYREF
  tagRECT pExtentRect; // [rsp+68h] [rbp-11h] BYREF
  TEXTMETRICW ptm; // [rsp+78h] [rbp-1h] BYREF

  v3 = (HDC)*((_QWORD *)this + 15);
  v5 = (void *)*((_QWORD *)this + 22);
  pExtentRect = 0LL;
  ThemeTextExtent = GetThemeTextExtent(v5, v3, 0, 0, L"Mq", -1, 0, 0LL, &pExtentRect);
  if ( ThemeTextExtent >= 0 )
  {
    v17 = 0LL;
    ThemeTextExtent = CDragDropHelper::_GetEffectImageRect(this, &v17);
    if ( ThemeTextExtent >= 0 )
    {
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_64047401>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_64047401>::GetImpl'::`2'::impl) )
      {
        v7 = DragTargetLogicalToPhysical(*((_QWORD *)this + 3), 5LL);
        v8 = DragTargetLogicalToPhysical(*((_QWORD *)this + 3), 4LL);
        v9 = DragTargetLogicalToPhysical(*((_QWORD *)this + 3), 3LL);
        v10 = v17.top - v8;
        a2->left = v7 + v17.right;
        a2->top = v9 + v10;
      }
      else
      {
        a2->left = v17.right;
        a2->top = v17.top;
      }
      piVal = 300;
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl) )
      {
        v11 = DragTargetLogicalToPhysical(*((_QWORD *)this + 3), 300LL);
      }
      else
      {
        SHLogicalToPhysicalDPI(*((HWND *)this + 5), &piVal, 0LL);
        v11 = piVal;
      }
      a2->right = v11 + a2->left;
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_64047401>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_64047401>::GetImpl'::`2'::impl);
      v13 = (void *)*((_QWORD *)this + 22);
      if ( IsEnabled )
      {
        v14 = (HDC)*((_QWORD *)this + 15);
        memset(&ptm, 0, sizeof(ptm));
        ThemeTextExtent = GetThemeTextMetrics(v13, v14, 0, 0, &ptm);
        if ( ThemeTextExtent >= 0 )
          a2->bottom = ptm.tmHeight + a2->top - ptm.tmInternalLeading;
      }
      else
      {
        piVal = 0;
        ThemeTextExtent = GetThemeMetric(v13, 0LL, 0, 0, 2417, &piVal);
        if ( ThemeTextExtent >= 0 )
        {
          v15 = pExtentRect.bottom - pExtentRect.top;
          if ( piVal > pExtentRect.bottom - pExtentRect.top )
            v15 = piVal;
          a2->bottom = a2->top + v15;
        }
      }
    }
  }
  return (unsigned int)ThemeTextExtent;
}
