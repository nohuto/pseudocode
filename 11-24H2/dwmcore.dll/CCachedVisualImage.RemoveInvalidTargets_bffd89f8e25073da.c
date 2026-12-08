/*
 * XREFs of ?RemoveInvalidTargets@CCachedVisualImage@@IEAA_NAEBVRenderTargetInfo@@@Z
 * Callers:
 *     ?UpdateCachedTarget@CCachedVisualImage@@IEAAJAEBVRenderTargetInfo@@W4DXGI_COLOR_SPACE_TYPE@@PEAPEAVCCachedTarget@1@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HDRSnapshot22Ext@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?erase@?$vector@V?$unique_ptr@VCCachedTarget@CCachedVisualImage@@U?$default_delete@VCCachedTarget@CCachedVisualImage@@@std@@@std@@V?$allocator@V?$unique_ptr@VCCachedTarget@CCachedVisualImage@@U?$default_delete@VCCachedTarget@CCachedVisualImage@@@std@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$unique_ptr@VCCachedTarget@CCachedVisualImage@@U?$default_delete@VCCachedTarget@CCachedVisualImage@@@std@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$unique_ptr@VCCachedTarget@CCachedVisualImage@@U?$default_delete@VCCachedTarget@CCachedVisualImage@@@std@@@std@@@std@@@std@@@2@@Z
 *     ?IsHardwareProtected@CCachedTarget@CCachedVisualImage@@QEBA_NXZ
 *     ?IsSameAdapterLuid@CCachedTarget@CCachedVisualImage@@QEBA_NAEBVRenderTargetInfo@@@Z
 */

char __fastcall CCachedVisualImage::RemoveInvalidTargets(CCachedVisualImage *this, const struct RenderTargetInfo *a2)
{
  char v4; // di
  CCachedVisualImage::CCachedTarget **v5; // rbx
  CCachedVisualImage::CCachedTarget *v6; // r14
  _EVENT_DATA_DESCRIPTOR v8; // [rsp+48h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_HDRSnapshot22Ext>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HDRSnapshot22Ext>::GetImpl'::`2'::impl);
  v4 = 0;
  if ( *((_BYTE *)a2 + 20) )
  {
    v5 = (CCachedVisualImage::CCachedTarget **)*((_QWORD *)this + 23);
    while ( v5 != *((CCachedVisualImage::CCachedTarget ***)this + 24) )
    {
      v6 = *v5;
      if ( !CCachedVisualImage::CCachedTarget::IsSameAdapterLuid(*v5, a2)
        || (unsigned __int8)CCachedVisualImage::CCachedTarget::IsHardwareProtected(v6) )
      {
        ++v5;
      }
      else
      {
        v4 = 1;
        v5 = (CCachedVisualImage::CCachedTarget **)*std::vector<std::unique_ptr<CCachedVisualImage::CCachedTarget>>::erase(
                                                      (__int64)this + 184,
                                                      &v8,
                                                      (__int64)v5);
      }
    }
  }
  return v4;
}
