/*
 * XREFs of ?_ComputeFinalSize@CDragDropHelper@@AEAAXXZ @ 0x18028F6F0
 * Callers:
 *     ?_AddInfoToWindow@CDragDropHelper@@AEAAJXZ @ 0x1800CD894 (-_AddInfoToWindow@CDragDropHelper@@AEAAJXZ.c)
 * Callees:
 *     ?_GetImageBackgroundRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z @ 0x18019C4EC (-_GetImageBackgroundRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z.c)
 *     ?_GetTTipRect@CDragDropHelper@@AEAAXPEAUtagRECT@@00@Z @ 0x1801B115C (-_GetTTipRect@CDragDropHelper@@AEAAXPEAUtagRECT@@00@Z.c)
 *     ?_IsDescriptionAllowed@CDragDropHelper@@AEAAHXZ @ 0x1801B6B80 (-_IsDescriptionAllowed@CDragDropHelper@@AEAAHXZ.c)
 *     ?_GetEffectImageRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z @ 0x1801E453C (-_GetEffectImageRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z.c)
 *     ?_GetTextRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z @ 0x1801E47C8 (-_GetTextRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NXZ @ 0x1801F2194 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?GetIconOnlyTooltipRect@CDragDropHelper@@AEBA?AUtagRECT@@AEBU2@@Z @ 0x18028D788 (-GetIconOnlyTooltipRect@CDragDropHelper@@AEBA-AUtagRECT@@AEBU2@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_64047401@@@details@wil@@QEAA_NXZ @ 0x180290184 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_64047401@@@details@wil@@QEAA_NXZ.c)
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
    v4 = v3;
  rcDst.right = v4;
  if ( *((int *)this + 37) > 1 )
    v1 = *((_DWORD *)this + 37);
  rcDst.bottom = v1;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl)
    && *((_DWORD *)this + 46) )
  {
    rcSrc2 = 0LL;
    CDragDropHelper::_GetImageBackgroundRect(this, &rcSrc2);
    UnionRect(&rcDst, &rcDst, &rcSrc2);
  }
  v8 = 0LL;
  CDragDropHelper::_GetEffectImageRect(this, &v8);
  UnionRect(&rcDst, &rcDst, &v8);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_64047401>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_64047401>::GetImpl'::`2'::impl) )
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
