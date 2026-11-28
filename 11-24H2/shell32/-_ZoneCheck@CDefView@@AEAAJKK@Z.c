/*
 * XREFs of ?_ZoneCheck@CDefView@@AEAAJKK@Z @ 0x18020E59C
 * Callers:
 *     ?_AddZoneToDataObject@CDefView@@AEAAXPEAUIDataObject@@@Z @ 0x1800F2D54 (-_AddZoneToDataObject@CDefView@@AEAAXPEAUIDataObject@@@Z.c)
 *     ?_ZoneCheckFrame@CDefView@@AEAAJKH@Z @ 0x1800F2E7C (-_ZoneCheckFrame@CDefView@@AEAAJKH@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180059CE0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?_GetFileSystemFolderPath@CDefView@@AEAAJPEAPEAGPEA_N@Z @ 0x1800F2FD4 (-_GetFileSystemFolderPath@CDefView@@AEAAJPEAPEAGPEA_N@Z.c)
 *     ?CheckSecurityZoneUrl@@YAJPEBGKKPEAUHWND__@@PEAUIUnknown@@PEAPEAUISecurityZoneChecker@@@Z @ 0x180162A34 (-CheckSecurityZoneUrl@@YAJPEBGKKPEAUHWND__@@PEAUIUnknown@@PEAPEAUISecurityZoneChecker@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PreWarmStorageLocationInfo_61208345@@@details@wil@@QEAA_NXZ @ 0x18020E68C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_PreWarmStorageLocationInfo_612083.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::_ZoneCheck(CDefView *this, int a2, unsigned int a3)
{
  unsigned int v6; // edi
  unsigned int v8; // ebp
  bool v9; // [rsp+30h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-40h] BYREF

  v6 = 0;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_PreWarmStorageLocationInfo_61208345>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_PreWarmStorageLocationInfo_61208345>::GetImpl'::`2'::impl)
    && a3 == 6157
    && *((_BYTE *)this + 2098) )
  {
    LOBYTE(v6) = *((_BYTE *)this + 2097) == 0;
    return v6;
  }
  else
  {
    v8 = 0;
    pv = 0LL;
    v9 = 0;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &pv,
      0LL);
    if ( (int)CDefView::_GetFileSystemFolderPath(this, (unsigned __int16 **)&pv, &v9) >= 0 && v9 )
      v8 = CheckSecurityZoneUrl((const unsigned __int16 *)pv, a3, a2 | 0x200Au, 0LL, *((struct IUnknown **)this + 80));
    if ( pv )
      CoTaskMemFree(pv);
    return v8;
  }
}
