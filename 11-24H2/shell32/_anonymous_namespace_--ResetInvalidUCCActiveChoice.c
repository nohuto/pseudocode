/*
 * XREFs of _anonymous_namespace_::ResetInvalidUCCActiveChoice @ 0x1805DAD88
 * Callers:
 *     _anonymous_namespace_::QueryUserAssocAndVerifyHashUCC @ 0x1805D969C (_anonymous_namespace_--QueryUserAssocAndVerifyHashUCC.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180055E20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180129920 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1802045A8 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z @ 0x180545F60 (-ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62419600@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1805DC4B8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62419600@@@details@wil@@QEAA_NW4R.c)
 *     TryToResetToRecommendedApp @ 0x1805DE6DC (TryToResetToRecommendedApp.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall anonymous_namespace_::ResetInvalidUCCActiveChoice(
        unsigned __int16 *a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  void **v6; // rax
  int v7; // eax
  HKEY v8; // rcx
  unsigned int v9; // ebx
  void *v10; // rax
  void *v12; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_62419600>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62419600>::GetImpl'::`2'::impl);
  *a4 = 0LL;
  v12 = 0LL;
  v6 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v12);
  v7 = TryToResetToRecommendedApp(a1, (__int64)v6);
  v9 = v7;
  if ( v7 >= 0 )
  {
    v10 = v12;
    if ( v12 )
    {
      v12 = 0LL;
      *a4 = v10;
      v9 = 0;
    }
    else
    {
      ClearUserChoice(v8, a1);
      v9 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x4E5,
             (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
             (const char *)2);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4D6,
      (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
      (const char *)(unsigned int)v7);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v12);
  return v9;
}
