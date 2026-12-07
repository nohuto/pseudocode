/*
 * XREFs of ?CanSatisfy@CCachedTarget@CCachedVisualImage@@QEBA_NAEBVRenderTargetInfo@@@Z
 * Callers:
 *     ?CreateCompatibleCachedTarget@CCachedVisualImage@@IEAAJAEBVRenderTargetInfo@@PEAPEAVCCachedTarget@1@@Z
 *     ?FindCompatibleCachedTarget@CCachedVisualImage@@IEBAPEAVCCachedTarget@1@AEBVRenderTargetInfo@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HDRSnapshot22Ext@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?CanRenderFromSourceToTarget@@YA_NAEBVRenderTargetInfo@@0@Z
 *     ?GetRenderTargetInfo@CCachedTarget@CCachedVisualImage@@QEBA?AVRenderTargetInfo@@XZ
 *     ?IsBlackedOutForMonitor@CCachedTarget@CCachedVisualImage@@QEBA_NXZ
 *     ?IsDisplayDependent@CCachedTarget@CCachedVisualImage@@QEBA_NXZ
 *     ?IsHardwareProtected@CCachedTarget@CCachedVisualImage@@QEBA_NXZ
 *     ?IsHDR@RenderTargetInfo@@QEBA_NXZ
 *     ?IsScreenReadBackCompatible@CCachedTarget@CCachedVisualImage@@QEBA_N_N@Z
 *     ?IsValid@CCachedTarget@CCachedVisualImage@@QEBA_NXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool __fastcall CCachedVisualImage::CCachedTarget::CanSatisfy(
        CCachedVisualImage::CCachedTarget *this,
        const struct RenderTargetInfo *a2)
{
  char IsDisplayDependent; // si
  __int128 v5; // xmm6
  unsigned __int64 v6; // xmm7_8
  __int64 v7; // rax
  int v8; // edx
  RenderTargetInfo *v9; // rcx
  float v10; // xmm0_4
  float v11; // xmm2_4
  int v12; // edx
  RenderTargetInfo *v13; // rcx
  int v15; // edx
  __int128 v16; // [rsp+28h] [rbp-19h] BYREF
  unsigned __int64 v17; // [rsp+38h] [rbp-9h]
  __int64 v18; // [rsp+40h] [rbp-1h] BYREF
  int v19; // [rsp+48h] [rbp+7h]
  float v20; // [rsp+50h] [rbp+Fh]
  _BYTE v21[16]; // [rsp+58h] [rbp+17h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_HDRSnapshot22Ext>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HDRSnapshot22Ext>::GetImpl'::`2'::impl);
  if ( CCachedVisualImage::CCachedTarget::IsValid(this)
    && !*((_BYTE *)this + 56)
    && CCachedVisualImage::CCachedTarget::IsScreenReadBackCompatible(this, *((_BYTE *)g_pComposition + 6506)) )
  {
    CCachedVisualImage::CCachedTarget::GetRenderTargetInfo((__int64)this, (__int64)&v18);
    IsDisplayDependent = CCachedVisualImage::CCachedTarget::IsDisplayDependent(this);
    if ( !(unsigned __int8)CCachedVisualImage::CCachedTarget::IsBlackedOutForMonitor(this) || v19 == *((_DWORD *)a2 + 2) )
    {
      v5 = *(_OWORD *)a2;
      v6 = *((_QWORD *)a2 + 2);
      v16 = *(_OWORD *)a2;
      v17 = v6;
      if ( !(unsigned __int8)CCachedVisualImage::CCachedTarget::IsHardwareProtected(this) )
      {
        v7 = v16;
        if ( !IsDisplayDependent )
        {
          v7 = v18;
        }
        *(_QWORD *)&v16 = v7;
        v5 = v16;
      }
      (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)(*((_QWORD *)this + 1) + 8LL) + 24LL))(
        *((_QWORD *)this + 1) + 8LL,
        v21);
      v10 = RenderTargetInfo::IsHDR(a2)
          ? *((float *)a2 + 4)
          : *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
      v11 = v20;
      if ( v8 != 1 || COERCE_FLOAT(COERCE_UNSIGNED_INT(v20 - v10) & _xmm) <= 0.0000011920929 )
      {
        if ( !RenderTargetInfo::IsHDR(v9) || v12 || *((_BYTE *)this + 57) )
        {
          if ( RenderTargetInfo::IsHDR(v13) || v15 != 26 && v15 != 1 )
          {
            return CanRenderFromSourceToTarget(
                     (const struct RenderTargetInfo *)&v18,
                     (const struct RenderTargetInfo *)&v16);
          }
          v17 = __PAIR64__(HIDWORD(v6), LODWORD(v11));
        }
        else
        {
          HIDWORD(v17) = HIDWORD(v6);
          LODWORD(v17) = 0;
        }
        v16 = v5;
        return CanRenderFromSourceToTarget((const struct RenderTargetInfo *)&v18, (const struct RenderTargetInfo *)&v16);
      }
    }
  }
  return 0;
}
