/*
 * XREFs of ?NotifyImageRendered@CModifiedState@@QEAAXXZ @ 0x18003D810
 * Callers:
 *     ?PaintWallpaper@CDesktopBrowser@@UEAAJPEAUHWND__@@PEAUHDC__@@@Z @ 0x1800FFAF0 (-PaintWallpaper@CDesktopBrowser@@UEAAJPEAUHWND__@@PEAUHDC__@@@Z.c)
 * Callees:
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_VwUpdates@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18003D8E4 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_VwUpdates@@@details@wil@@.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1802143D0 (-reset@-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ?GetCurrentUserSid@@YAJPEAPEAX@Z @ 0x18021EF3C (-GetCurrentUserSid@@YAJPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CModifiedState::NotifyImageRendered(CModifiedState *this)
{
  PSID v2; // rbx
  int CurrentUserSid; // eax
  DWORD LengthSid; // eax
  PSID pSid; // [rsp+30h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_VwUpdates>::__private_IsEnabledPreCheck(&`wil::Feature<__WilFeatureTraits_Feature_VwUpdates>::GetImpl'::`2'::impl);
  v2 = 0LL;
  pSid = 0LL;
  if ( *((_BYTE *)this + 64) )
  {
    wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
      &pSid,
      0LL);
    CurrentUserSid = GetCurrentUserSid(&pSid);
    v2 = pSid;
    if ( CurrentUserSid >= 0 )
    {
      if ( IsValidSid(pSid) )
      {
        LengthSid = GetLengthSid(v2);
        RtlPublishWnfStateData(WNF_SHEL_BACKGROUND_IMAGE_RENDERED, 0LL, v2, LengthSid, 0LL);
        *((_BYTE *)this + 64) = 0;
      }
    }
  }
  if ( v2 )
    LocalFree(v2);
}
