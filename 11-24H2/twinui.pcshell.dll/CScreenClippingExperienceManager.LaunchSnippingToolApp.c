/*
 * XREFs of ?LaunchSnippingToolApp@CScreenClippingExperienceManager@@AEAAJW4ScreenClipInvocationType@Experience@Shell@Internal@Windows@@@Z
 * Callers:
 *     ?LaunchOrToggle@CScreenClippingExperienceManager@@EEAAJW4ScreenClipInvocationType@Experience@Shell@Internal@Windows@@@Z
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBGAEBV10@@Z
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@@012@$$QEAW4EC_HOST_UI_MODE@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??1?$value_iterator_data@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@reg@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_38931291@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_57984728@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_58642880@@@details@wil@@QEAA_NXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Provider@SingleViewExperienceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ScreenClipInvocationTypeToString@CScreenClippingExperienceManager@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4ScreenClipInvocationType@Experience@Shell@Internal@Windows@@@Z
 *     __security_check_cookie
 *     _lambda_3624e572962d30f4533e00e72d783390_::_lambda_3624e572962d30f4533e00e72d783390_
 *     memset_0
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_3624e572962d30f4533e00e72d783390___
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CScreenClippingExperienceManager::LaunchSnippingToolApp(__int64 a1, int a2)
{
  const struct _tlgProvider_t *v3; // rax
  __int64 v4; // rcx
  __int64 v5; // r9
  unsigned __int64 v6; // r8
  wchar_t *v7; // rdx
  int StringW; // ebx
  __int64 v9; // rax
  __int64 v10; // rcx
  const WCHAR *v11; // rax
  const char *v12; // r9
  const char *v13; // r9
  __int64 v14; // rdx
  const WCHAR *v15; // r8
  int v17; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v18; // [rsp+38h] [rbp-C8h] BYREF
  DWORD pcchOut[4]; // [rsp+40h] [rbp-C0h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+50h] [rbp-B0h] BYREF
  LPCWSTR lpFile[3]; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int64 v22; // [rsp+D8h] [rbp-28h]
  void *v23[4]; // [rsp+E0h] [rbp-20h] BYREF
  void *v24[4]; // [rsp+100h] [rbp+0h] BYREF
  WCHAR String1[40]; // [rsp+120h] [rbp+20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v3 = SingleViewExperienceLogging::Provider(a1);
  if ( *(_DWORD *)v3 > 5u )
  {
    v17 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      (__int64)v3,
      byte_18085E9C1,
      0LL,
      v5,
      (__int64)&v17);
  }
  CScreenClippingExperienceManager::ScreenClipInvocationTypeToString(v4, (char **)v23, a2);
  std::operator+<unsigned short>((char *)lpFile, L"ms-screenclip://?source=", v23);
  if ( a2 == 7 )
  {
    v6 = 15LL;
    v7 = L"&type=recording";
  }
  else
  {
    if ( a2 != 8 )
    {
      goto LABEL_8;
    }
    v6 = 19LL;
    v7 = L"&type=textExtractor";
  }
  std::wstring::append(lpFile, v7, v6);
LABEL_8:
  memset_0(String1, 0, 0x4CuLL);
  pcchOut[0] = 38;
  StringW = AssocQueryStringW(0x1000u, ASSOCSTR_PROGID, L"ms-screenclip", 0LL, String1, pcchOut);
  if ( StringW >= 0 )
  {
    if ( CompareStringOrdinal(String1, -1, L"AppXarkze06z7pvhtc0xch943brvx8pbb8xa", -1, 1) == 2
      || CompareStringOrdinal(String1, -1, L"AppXbemgape21yns3k5pd4ah40jz06yq6xrk", -1, 1) == 2 )
    {
      StringW = -2147019873;
      goto LABEL_34;
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_38931291>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_38931291>::GetImpl'::`2'::impl) )
    {
      v9 = lambda_3624e572962d30f4533e00e72d783390_::_lambda_3624e572962d30f4533e00e72d783390_(
             (__int64)v24,
             (__int64)lpFile);
      StringW = Windows::Internal::ComTaskPool::QueueTask__lambda_3624e572962d30f4533e00e72d783390___(v10, v9);
      wil::reg::value_iterator_data<std::wstring>::~value_iterator_data<std::wstring>(v24);
      if ( StringW < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          434LL,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\screenclippingexperiencemanager.cpp",
          (const char *)(unsigned int)StringW);
        goto LABEL_34;
      }
LABEL_25:
      StringW = 0;
      goto LABEL_34;
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_57984728>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_57984728>::GetImpl'::`2'::impl) )
    {
      memset_0(&pExecInfo, 0, sizeof(pExecInfo));
      pExecInfo.cbSize = 112;
      pExecInfo.fMask = 0x4000000;
      pExecInfo.hwnd = 0LL;
      pExecInfo.lpVerb = L"open";
      v11 = (const WCHAR *)lpFile;
      if ( v22 > 7 )
      {
        v11 = lpFile[0];
      }
      pExecInfo.lpFile = v11;
      *(_OWORD *)&pExecInfo.lpParameters = 0LL;
      pExecInfo.nShow = 1;
      pExecInfo.hInstApp = 0LL;
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_58642880>::__private_IsEnabled(
             (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_58642880>::GetImpl'::`2'::impl,
             (__int64)L"open") )
      {
        v18 = 0LL;
        v17 = 0;
        if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE>(
                    &v18,
                    &v17) >= 0 )
        {
          pExecInfo.fMask |= 0x8000000u;
          if ( v18 )
          {
            pExecInfo.hInstApp = (HINSTANCE)(v18 + 40);
          }
          else
          {
            pExecInfo.hInstApp = 0LL;
          }
        }
        if ( !ShellExecuteExW(&pExecInfo) )
        {
          StringW = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x1D6,
                      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\screenclippingexperiencemanager.cpp",
                      v12);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
          goto LABEL_34;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
        goto LABEL_25;
      }
      if ( ShellExecuteExW(&pExecInfo) )
      {
        goto LABEL_25;
      }
      v14 = 475LL;
    }
    else
    {
      v15 = (const WCHAR *)lpFile;
      if ( v22 > 7 )
      {
        v15 = lpFile[0];
      }
      if ( (__int64)ShellExecuteW(0LL, L"open", v15, 0LL, 0LL, 1) > 32 )
      {
        goto LABEL_25;
      }
      v14 = 483LL;
    }
    StringW = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)v14,
                (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\screenclippingexperiencemanager.cpp",
                v13);
  }
LABEL_34:
  std::wstring::_Tidy_deallocate((void **)lpFile);
  std::wstring::_Tidy_deallocate(v23);
  return (unsigned int)StringW;
}
