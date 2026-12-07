/*
 * XREFs of ?CreateCompatibleCachedTarget@CCachedVisualImage@@IEAAJAEBVRenderTargetInfo@@PEAPEAVCCachedTarget@1@@Z
 * Callers:
 *     ?EnsureRenderTargetBitmap@CCachedVisualImage@@IEAAJAEBVRenderTargetInfo@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?RecordUse@CCachedVisualImage@@UEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HDRSnapshot22Ext@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?CanSatisfy@CCachedTarget@CCachedVisualImage@@QEBA_NAEBVRenderTargetInfo@@@Z
 *     ?CreateHDRCachedTarget@CCachedVisualImage@@IEAAJAEBVRenderTargetInfo@@PEAPEAVCCachedTarget@1@@Z
 *     ?CreateSDRCachedTarget@CCachedVisualImage@@IEAAJAEBVRenderTargetInfo@@PEAPEAVCCachedTarget@1@@Z
 *     ?GetPrimaryAdapterLuid@CDisplayManager@@QEAA?AU_LUID@@XZ
 *     ?IsDisplayDependent@CCachedTarget@CCachedVisualImage@@QEBA_NXZ
 *     ?IsHDR@CCachedTarget@CCachedVisualImage@@QEBA_NXZ
 *     ?IsHDR@RenderTargetInfo@@QEBA_NXZ
 *     ?MayContainMonitorSpecificContent@CCachedVisualImage@@IEBA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CCachedVisualImage::CreateCompatibleCachedTarget(
        CCachedVisualImage *this,
        const struct RenderTargetInfo *a2,
        struct CCachedVisualImage::CCachedTarget **a3)
{
  CDisplayManager *v6; // rcx
  char v7; // si
  __int128 v8; // xmm0
  __int64 v9; // xmm1_8
  __int64 i; // rcx
  int v11; // ebx
  __int64 v12; // rdx
  CCachedVisualImage::CCachedTarget *v14; // rbx
  char v15; // r15
  __int64 v16; // xmm1_8
  char v17; // si
  __int128 v18; // [rsp+20h] [rbp-30h] BYREF
  __int64 v19; // [rsp+30h] [rbp-20h]
  __int128 v20; // [rsp+38h] [rbp-18h] BYREF
  int v21; // [rsp+48h] [rbp-8h]
  char v22; // [rsp+4Ch] [rbp-4h]
  __int16 v23; // [rsp+4Dh] [rbp-3h]
  char v24; // [rsp+4Fh] [rbp-1h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  CCachedVisualImage::CCachedTarget *v26; // [rsp+80h] [rbp+30h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_HDRSnapshot22Ext>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HDRSnapshot22Ext>::GetImpl'::`2'::impl);
  *a3 = 0LL;
  if ( *((_BYTE *)a2 + 20) || CCachedVisualImage::MayContainMonitorSpecificContent(this) )
  {
    v8 = *(_OWORD *)a2;
    v7 = 1;
    v9 = *((_QWORD *)a2 + 2);
  }
  else
  {
    v7 = 0;
    CDisplayManager::GetPrimaryAdapterLuid(v6, &v20);
    *((_QWORD *)&v20 + 1) = 0xFFFFFFFFLL;
    v21 = 0;
    v8 = v20;
    v22 = 0;
    v23 = 0;
    v24 = 0;
    v9 = 0LL;
  }
  v19 = v9;
  v18 = v8;
  if ( RenderTargetInfo::IsHDR(a2) )
  {
    LODWORD(v19) = *((_DWORD *)a2 + 4);
  }
  v26 = 0LL;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_HDRSnapshot22Ext>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HDRSnapshot22Ext>::GetImpl'::`2'::impl);
  for ( i = *((_QWORD *)this + 23); ; i += 8LL )
  {
    if ( i == *((_QWORD *)this + 24) )
    {
      goto LABEL_11;
    }
    if ( *(_BYTE *)(*(_QWORD *)i + 57LL) )
    {
      break;
    }
  }
  if ( RenderTargetInfo::IsHDR(a2) )
  {
    v11 = CCachedVisualImage::CreateHDRCachedTarget(this, (const struct RenderTargetInfo *)&v18, &v26);
    if ( v11 < 0 )
    {
      v12 = 1670LL;
      goto LABEL_13;
    }
  }
  else
  {
LABEL_11:
    v11 = CCachedVisualImage::CreateSDRCachedTarget(this, (const struct RenderTargetInfo *)&v18, &v26);
    if ( v11 < 0 )
    {
      v12 = 1664LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v12,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\cachedvisualimage.cpp",
        (const char *)(unsigned int)v11);
      return (unsigned int)v11;
    }
  }
  v14 = v26;
  v15 = 0;
  if ( v7 || !CCachedVisualImage::CCachedTarget::IsDisplayDependent(v26) )
  {
    if ( CCachedVisualImage::CCachedTarget::IsHDR(v14) && CCachedVisualImage::CCachedTarget::CanSatisfy(v14, a2) )
    {
      goto LABEL_33;
    }
  }
  else
  {
    v15 = 1;
    v16 = *((_QWORD *)a2 + 2);
    v18 = *(_OWORD *)a2;
    v19 = v16;
  }
  v17 = *((_BYTE *)v14 + 57);
  if ( v17 && !CCachedVisualImage::CCachedTarget::IsHDR(v14) && RenderTargetInfo::IsHDR(a2) )
  {
LABEL_27:
    if ( RenderTargetInfo::IsHDR(a2) )
    {
      v11 = CCachedVisualImage::CreateHDRCachedTarget(this, (const struct RenderTargetInfo *)&v18, &v26);
      if ( v11 < 0 )
      {
        v12 = 1707LL;
        goto LABEL_13;
      }
      goto LABEL_32;
    }
LABEL_30:
    v11 = CCachedVisualImage::CreateSDRCachedTarget(this, (const struct RenderTargetInfo *)&v18, &v26);
    if ( v11 < 0 )
    {
      v12 = 1701LL;
      goto LABEL_13;
    }
LABEL_32:
    v14 = v26;
    goto LABEL_33;
  }
  if ( v15 )
  {
    if ( !v17 )
    {
      goto LABEL_30;
    }
    goto LABEL_27;
  }
LABEL_33:
  *a3 = v14;
  return 0LL;
}
