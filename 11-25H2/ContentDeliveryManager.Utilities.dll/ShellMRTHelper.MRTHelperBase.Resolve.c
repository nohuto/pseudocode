/*
 * XREFs of ?Resolve@MRTHelperBase@ShellMRTHelper@@AEAAJW4MRTResolutionType@12@PEBGPEAPEAG_N@Z
 * Callers:
 *     ?PrefetchDisplayName@ContentDeliveryManagerAppDisplayInfo@ApplicationModel@Extensions@Internal@Windows@@AEAAXPEBG@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_64359362@@@details@wil@@QEAA_NXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?HasMsResourceUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z
 *     ?InitializeMRTObjects@MRTHelperBase@ShellMRTHelper@@AEAAJXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryRemoveImplicitResourcesPrefixFromShortenedMsResourceUri@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@PEAPEAG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall ShellMRTHelper::MRTHelperBase::Resolve(__int64 a1, __int64 a2, __int64 a3, LPWSTR *a4, __int64 a5)
{
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  int v10; // eax
  unsigned int v11; // ebx
  int v12; // eax
  __int64 v13; // rdx
  WCHAR *v14; // rax
  unsigned __int64 v15; // r9
  __int64 v16; // rdx
  __int64 v17; // rdi
  __int64 (__fastcall *v18)(__int64, _QWORD, const WCHAR *, LPWSTR *); // rbx
  int v19; // edi
  unsigned __int16 **v20; // r8
  int v21; // eax
  __int64 v22; // rbx
  __int64 v23; // rsi
  __int64 (__fastcall *v24)(__int64, _QWORD, __int64, LPWSTR *); // rdi
  HRESULT v25; // eax
  WCHAR *v26; // rax
  LPWSTR ppwsz; // [rsp+38h] [rbp-49h] BYREF
  __int64 v29; // [rsp+40h] [rbp-41h]
  __int64 v30; // [rsp+48h] [rbp-39h]
  HSTRING__ v31[2]; // [rsp+50h] [rbp-31h] BYREF
  PWSTR ppszPathOut; // [rsp+60h] [rbp-21h] BYREF
  __int64 v33; // [rsp+68h] [rbp-19h]
  __int64 v34; // [rsp+70h] [rbp-11h]
  HSTRING_HEADER v35; // [rsp+78h] [rbp-9h] BYREF
  ShellMRTHelper::Common *v36; // [rsp+90h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+57h]

  *(_QWORD *)&v31[0].unused = L"ms-resource:ActionCenterGroupName";
  *a4 = 0LL;
  ppwsz = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v35, (const WCHAR **)v31);
  v10 = ShellMRTHelper::MRTHelperBase::InitializeMRTObjects((ShellMRTHelper::MRTHelperBase *)a1, v7, v8, v9);
  v11 = v10;
  if ( *(_BYTE *)(a1 + 46) && ((unsigned int)(v10 + 2147024894) <= 1 || v10 == -2147023728) )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_64359362>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_64359362>::GetImpl'::`2'::impl);
    ppszPathOut = 0LL;
    v33 = 0LL;
    v34 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
    v33 = -1LL;
    v34 = -1LL;
    v12 = PathAllocCombine(*(PCWSTR *)(a1 + 72), L"ms-resource:ActionCenterGroupName", 0, &ppszPathOut);
    v11 = v12;
    if ( v12 >= 0 )
    {
      v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)&ppwsz,
              (char *)ppszPathOut,
              0xFFFFFFFFFFFFFFFFuLL);
      v11 = v12;
      if ( v12 >= 0 )
      {
        v14 = ppwsz;
        ppwsz = 0LL;
        v30 = 0LL;
        v29 = 0LL;
        *a4 = v14;
        v11 = 0;
        goto LABEL_10;
      }
      v13 = 325LL;
    }
    else
    {
      v13 = 324LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      (__int64)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
      (const char *)(unsigned int)v12);
LABEL_10:
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
    goto LABEL_30;
  }
  if ( v10 >= 0 )
  {
    if ( ShellMRTHelper::Common::HasMsResourceUriScheme(v36, (HSTRING)0x80070490LL) )
    {
      v17 = *(_QWORD *)(a1 + 8);
      v18 = *(__int64 (__fastcall **)(__int64, _QWORD, const WCHAR *, LPWSTR *))(*(_QWORD *)v17 + 48LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppwsz);
      v29 = -1LL;
      v30 = -1LL;
      v19 = v18(v17, *(_QWORD *)(a1 + 16), L"ms-resource:ActionCenterGroupName", &ppwsz);
      if ( v19 >= 0 )
      {
        goto LABEL_29;
      }
      *(_QWORD *)&v31[0].unused = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
        (void **)v31,
        0LL);
      v21 = ShellMRTHelper::Common::TryRemoveImplicitResourcesPrefixFromShortenedMsResourceUri(v36, v31, v20);
      if ( v21 >= 0 )
      {
        v22 = *(_QWORD *)&v31[0].unused;
        if ( *(_QWORD *)&v31[0].unused && **(_WORD **)&v31[0].unused )
        {
          v23 = *(_QWORD *)(a1 + 8);
          v24 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, LPWSTR *))(*(_QWORD *)v23 + 48LL);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppwsz);
          v29 = -1LL;
          v30 = -1LL;
          v19 = v24(v23, *(_QWORD *)(a1 + 16), v22, &ppwsz);
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          399LL,
          (__int64)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
          (const char *)(unsigned int)v21);
      }
      if ( v19 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          406LL,
          (__int64)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
          (const char *)(unsigned int)v19);
      }
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)v31);
      if ( v19 >= 0 )
      {
        goto LABEL_29;
      }
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_64359362>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_64359362>::GetImpl'::`2'::impl);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppwsz);
    v29 = -1LL;
    v30 = -1LL;
    v25 = SHStrDupW(L"ms-resource:ActionCenterGroupName", &ppwsz);
    v11 = v25;
    if ( v25 >= 0 )
    {
LABEL_29:
      v26 = ppwsz;
      ppwsz = 0LL;
      v30 = 0LL;
      v29 = 0LL;
      *a4 = v26;
      v11 = 0;
      goto LABEL_30;
    }
    v15 = (unsigned int)v25;
    v16 = 459LL;
    goto LABEL_16;
  }
  if ( v10 != -2147024891 && (unsigned int)(v10 + 2147024894) > 1 && v10 != -2147023728 )
  {
    v15 = (unsigned int)v10;
    v16 = 331LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v16,
      (__int64)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
      (const char *)v15);
  }
LABEL_30:
  v36 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppwsz);
  return v11;
}
