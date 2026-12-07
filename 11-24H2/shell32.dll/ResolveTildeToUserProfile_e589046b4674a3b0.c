/*
 * XREFs of ?ResolveTildeToUserProfile@@YA_NPEAG_K@Z
 * Callers:
 *     ?OKPushed@CRunDlg@@AEAAHXZ
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61815311@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ResolveTildeToUserProfile@@YA_NPEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 */

// Hidden C++ exception states: #wind=1
char __fastcall ResolveTildeToUserProfile(char *a1, unsigned __int16 *a2)
{
  char v3; // bl
  int v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned __int16 *v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61815311>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61815311>::GetImpl'::`2'::impl);
  v3 = 0;
  v7 = 0LL;
  if ( ResolveTildeToUserProfile(a1, (void **)&v7) )
  {
    v5 = StringCchCopyW(a1, 262LL, (char *)v7);
    if ( v5 >= 0 )
    {
      v3 = 1;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        147LL,
        (__int64)"shell\\inc\\ShellUrlNormalization.h",
        (const char *)(unsigned int)v5);
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v7);
    return v3;
  }
  else
  {
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v7);
    return 0;
  }
}
