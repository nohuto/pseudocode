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
__int64 __fastcall ShellMRTHelper::MRTHelperBase::Resolve(__int64 a1, __int64 a2, __int64 a3, LPWSTR *a4)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9
  int v9; // eax
  unsigned int v10; // ebx
  int v11; // eax
  __int64 v12; // rdx
  LPWSTR v13; // rax
  unsigned __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // rdi
  __int64 (__fastcall *v17)(__int64, _QWORD, const WCHAR *, LPWSTR *); // rbx
  int v18; // edi
  unsigned __int16 **v19; // r8
  int v20; // eax
  __int64 v21; // rbx
  __int64 v22; // rsi
  __int64 (__fastcall *v23)(__int64, _QWORD, __int64, LPWSTR *); // rdi
  HRESULT v24; // eax
  LPWSTR v25; // rax
  LPWSTR ppwsz; // [rsp+38h] [rbp-49h] BYREF
  __int64 v28; // [rsp+40h] [rbp-41h]
  __int64 v29; // [rsp+48h] [rbp-39h]
  HSTRING__ v30[2]; // [rsp+50h] [rbp-31h] BYREF
  PWSTR ppszPathOut; // [rsp+60h] [rbp-21h] BYREF
  __int64 v32; // [rsp+68h] [rbp-19h]
  __int64 v33; // [rsp+70h] [rbp-11h]
  HSTRING_HEADER v34; // [rsp+78h] [rbp-9h] BYREF
  ShellMRTHelper::Common *v35; // [rsp+90h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+57h]

  *(_QWORD *)&v30[0].unused = L"ms-resource:ActionCenterGroupName";
  *a4 = 0LL;
  ppwsz = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v34, (const WCHAR **)v30);
  v9 = ShellMRTHelper::MRTHelperBase::InitializeMRTObjects((ShellMRTHelper::MRTHelperBase *)a1, v6, v7, v8);
  v10 = v9;
  if ( *(_BYTE *)(a1 + 46) && ((unsigned int)(v9 + 2147024894) <= 1 || v9 == -2147023728) )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_64359362>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_64359362>::GetImpl'::`2'::impl);
    ppszPathOut = 0LL;
    v32 = 0LL;
    v33 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
    v32 = -1LL;
    v33 = -1LL;
    v11 = PathAllocCombine(*(PCWSTR *)(a1 + 72), L"ms-resource:ActionCenterGroupName", 0, &ppszPathOut);
    v10 = v11;
    if ( v11 >= 0 )
    {
      v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)&ppwsz,
              (char *)ppszPathOut,
              0xFFFFFFFFFFFFFFFFuLL);
      v10 = v11;
      if ( v11 >= 0 )
      {
        v13 = ppwsz;
        ppwsz = 0LL;
        v29 = 0LL;
        v28 = 0LL;
        *a4 = v13;
        v10 = 0;
        goto LABEL_10;
      }
      v12 = 325LL;
    }
    else
    {
      v12 = 324LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
      (const char *)(unsigned int)v11);
LABEL_10:
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
    goto LABEL_30;
  }
  if ( v9 >= 0 )
  {
    if ( ShellMRTHelper::Common::HasMsResourceUriScheme(v35, (HSTRING)0x80070490LL) )
    {
      v16 = *(_QWORD *)(a1 + 8);
      v17 = *(__int64 (__fastcall **)(__int64, _QWORD, const WCHAR *, LPWSTR *))(*(_QWORD *)v16 + 48LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppwsz);
      v28 = -1LL;
      v29 = -1LL;
      v18 = v17(v16, *(_QWORD *)(a1 + 16), L"ms-resource:ActionCenterGroupName", &ppwsz);
      if ( v18 >= 0 )
      {
        goto LABEL_29;
      }
      *(_QWORD *)&v30[0].unused = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
        (void **)v30,
        0LL);
      v20 = ShellMRTHelper::Common::TryRemoveImplicitResourcesPrefixFromShortenedMsResourceUri(v35, v30, v19);
      if ( v20 >= 0 )
      {
        v21 = *(_QWORD *)&v30[0].unused;
        if ( *(_QWORD *)&v30[0].unused && **(_WORD **)&v30[0].unused )
        {
          v22 = *(_QWORD *)(a1 + 8);
          v23 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, LPWSTR *))(*(_QWORD *)v22 + 48LL);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppwsz);
          v28 = -1LL;
          v29 = -1LL;
          v18 = v23(v22, *(_QWORD *)(a1 + 16), v21, &ppwsz);
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          399LL,
          (__int64)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
          (const char *)(unsigned int)v20);
      }
      if ( v18 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          406LL,
          (__int64)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
          (const char *)(unsigned int)v18);
      }
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)v30);
      if ( v18 >= 0 )
      {
        goto LABEL_29;
      }
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_64359362>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_64359362>::GetImpl'::`2'::impl);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppwsz);
    v28 = -1LL;
    v29 = -1LL;
    v24 = SHStrDupW(L"ms-resource:ActionCenterGroupName", &ppwsz);
    v10 = v24;
    if ( v24 >= 0 )
    {
LABEL_29:
      v25 = ppwsz;
      ppwsz = 0LL;
      v29 = 0LL;
      v28 = 0LL;
      *a4 = v25;
      v10 = 0;
      goto LABEL_30;
    }
    v14 = (unsigned int)v24;
    v15 = 459LL;
    goto LABEL_16;
  }
  if ( v9 != -2147024891 && (unsigned int)(v9 + 2147024894) > 1 && v9 != -2147023728 )
  {
    v14 = (unsigned int)v9;
    v15 = 331LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v15,
      (__int64)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
      (const char *)v14);
  }
LABEL_30:
  v35 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppwsz);
  return v10;
}
