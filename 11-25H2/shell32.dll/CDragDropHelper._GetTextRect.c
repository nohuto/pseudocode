/*
 * XREFs of ?_GetTextRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z
 * Callers:
 *     ?_ComputeFinalSize@CDragDropHelper@@AEAAXXZ
 *     ?_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ
 *     ?_DrawDefaultImageAndDescription@CDragDropHelper@@AEAAXXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_64047401@@@details@wil@@QEAA_NXZ
 *     ?_GetEffectImageRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z
 *     __security_check_cookie
 *     DragTargetLogicalToPhysical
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
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_64047401>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_64047401>::GetImpl'::`2'::impl) )
      {
        v7 = DragTargetLogicalToPhysical(*((_QWORD *)this + 3), 5);
        v8 = DragTargetLogicalToPhysical(*((_QWORD *)this + 3), 4);
        v9 = DragTargetLogicalToPhysical(*((_QWORD *)this + 3), 3);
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
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl) )
      {
        v11 = DragTargetLogicalToPhysical(*((_QWORD *)this + 3), 300);
      }
      else
      {
        SHLogicalToPhysicalDPI(*((HWND *)this + 5), &piVal, 0LL);
        v11 = piVal;
      }
      a2->right = v11 + a2->left;
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_64047401>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_64047401>::GetImpl'::`2'::impl);
      v13 = (void *)*((_QWORD *)this + 22);
      if ( IsEnabled )
      {
        v14 = (HDC)*((_QWORD *)this + 15);
        memset(&ptm, 0, sizeof(ptm));
        ThemeTextExtent = GetThemeTextMetrics(v13, v14, 0, 0, &ptm);
        if ( ThemeTextExtent >= 0 )
        {
          a2->bottom = ptm.tmHeight + a2->top - ptm.tmInternalLeading;
        }
      }
      else
      {
        piVal = 0;
        ThemeTextExtent = GetThemeMetric(v13, 0LL, 0, 0, 2417, &piVal);
        if ( ThemeTextExtent >= 0 )
        {
          v15 = pExtentRect.bottom - pExtentRect.top;
          if ( piVal > pExtentRect.bottom - pExtentRect.top )
          {
            v15 = piVal;
          }
          a2->bottom = a2->top + v15;
        }
      }
    }
  }
  return (unsigned int)ThemeTextExtent;
}
