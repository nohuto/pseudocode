/*
 * XREFs of ?_ComputeFinalSize@CDragDropHelper@@AEAAXXZ
 * Callers:
 *     ?_AddInfoToWindow@CDragDropHelper@@AEAAJXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_64047401@@@details@wil@@QEAA_NXZ
 *     ?_GetEffectImageRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z
 *     ?_GetImageBackgroundRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z
 *     ?_GetTextRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z
 *     ?_GetTTipRect@CDragDropHelper@@AEAAXPEAUtagRECT@@00@Z
 *     ?_IsDescriptionAllowed@CDragDropHelper@@AEAAHXZ
 *     ?GetIconOnlyTooltipRect@CDragDropHelper@@AEBA?AUtagRECT@@AEBU2@@Z
 *     __security_check_cookie
 */

void __fastcall CDragDropHelper::_ComputeFinalSize(CDragDropHelper *this)
{
  LONG v1; // edx
  int v3; // ecx
  LONG v4; // eax
  CDragDropHelper *v5; // rcx
  tagRECT rcDst; // [rsp+20h] [rbp-50h] BYREF
  RECT rcSrc2; // [rsp+30h] [rbp-40h] BYREF
  RECT v8; // [rsp+40h] [rbp-30h] BYREF
  RECT v9; // [rsp+50h] [rbp-20h] BYREF

  rcDst.left = 0;
  v1 = 1;
  rcDst.top = 0;
  v3 = *((_DWORD *)this + 36);
  v4 = 1;
  if ( v3 > 1 )
  {
    v4 = v3;
  }
  rcDst.right = v4;
  if ( *((int *)this + 37) > 1 )
  {
    v1 = *((_DWORD *)this + 37);
  }
  rcDst.bottom = v1;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl)
    && *((_DWORD *)this + 46) )
  {
    rcSrc2 = 0LL;
    CDragDropHelper::_GetImageBackgroundRect(this, &rcSrc2);
    UnionRect(&rcDst, &rcDst, &rcSrc2);
  }
  v8 = 0LL;
  CDragDropHelper::_GetEffectImageRect(this, &v8);
  UnionRect(&rcDst, &rcDst, &v8);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_64047401>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_64047401>::GetImpl'::`2'::impl) )
  {
    CDragDropHelper::GetIconOnlyTooltipRect(this, &v9, &v8);
    UnionRect(&rcDst, &rcDst, &v9);
  }
  if ( (unsigned int)CDragDropHelper::_IsDescriptionAllowed(this) )
  {
    rcSrc2 = 0LL;
    CDragDropHelper::_GetTextRect(v5, &rcSrc2);
    v9 = 0LL;
    CDragDropHelper::_GetTTipRect(this, &v8, &rcSrc2, &v9);
    UnionRect(&rcDst, &rcDst, &v9);
  }
  *((_DWORD *)this + 36) = rcDst.right - rcDst.left;
  *((_DWORD *)this + 37) = rcDst.bottom - rcDst.top;
}
