/*
 * XREFs of _anonymous_namespace_::ResetInvalidUCCActiveChoice
 * Callers:
 *     _anonymous_namespace_::QueryUserAssocAndVerifyHashUCC
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62419600@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     __security_check_cookie
 *     TryToResetToRecommendedApp
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall anonymous_namespace_::ResetInvalidUCCActiveChoice(
        unsigned __int16 *a1,
        const WCHAR *a2,
        const WCHAR *a3,
        _QWORD *a4)
{
  void **v8; // rax
  int v9; // eax
  HKEY v10; // rcx
  unsigned int v11; // ebx
  void *v12; // rax
  void *v14; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_62419600>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62419600>::GetImpl'::`2'::impl);
  *a4 = 0LL;
  v14 = 0LL;
  v8 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v14);
  v9 = TryToResetToRecommendedApp(a1, a2, a3, 1, (unsigned __int16 **)v8);
  v11 = v9;
  if ( v9 >= 0 )
  {
    v12 = v14;
    if ( v14 )
    {
      v14 = 0LL;
      *a4 = v12;
      v11 = 0;
    }
    else
    {
      ClearUserChoice(v10, a1);
      v11 = wil::details::in1diag3::Return_Win32(
              retaddr,
              1253LL,
              (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
              (const char *)2);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1238LL,
      (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
      (const char *)(unsigned int)v9);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v14);
  return v11;
}
