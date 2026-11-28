/*
 * XREFs of ?LaunchFirstRunExperience@PenSignalManagerImpl@@AEAAJPEBG@Z @ 0x1802D2EC8
 * Callers:
 *     ?ReportPenDetached@PenSignalManagerImpl@@UEAAJXZ @ 0x1802D3DB0 (-ReportPenDetached@PenSignalManagerImpl@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsUserOOBEOrCredentialReset@@YA_NXZ @ 0x180018C44 (-IsUserOOBEOrCredentialReset@@YA_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18002F9A0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800799F0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x1800C1C74 (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800FF2B4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180106228 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_51575997@@@details@wil@@QEAA_NXZ @ 0x1801F5A1C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_51575997@@@details@wil@@QEAA_NXZ.c)
 *     ??$BlockOnCompletionAndGetResults@U?$IAsyncOperationCompletedHandler@PEAU?$IVectorView@PEAVAppInfo@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAU?$IVectorView@PEAVAppInfo@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@23@PEAU?$IVectorView@PEAVAppInfo@ApplicationModel@Windows@@@Collections@23@@@YAJPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVAppInfo@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@PEAPEAU?$IVectorView@PEAVAppInfo@ApplicationModel@Windows@@@Collections@12@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1802D23A0 (--$BlockOnCompletionAndGetResults@U-$IAsyncOperationCompletedHandler@PEAU-$IVectorView@PEAVAppIn.c)
 *     ??$GetActivationFactory@V?$ComPtr@UILauncherStatics2@System@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UILauncherStatics2@System@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802D23E0 (--$GetActivationFactory@V-$ComPtr@UILauncherStatics2@System@Windows@@@WRL@Microsoft@@@Foundation.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@U_String_constructor_concat_tag@1@AEAV01@1@Z @ 0x1802D28E8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@U_String_const_ea_1802D28E8.c)
 *     ?LaunchUri@PenSignalManagerImpl@@AEAAJPEBG0@Z @ 0x1802D3354 (-LaunchUri@PenSignalManagerImpl@@AEAAJPEBG0@Z.c)
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KQEBG0@Z @ 0x1802D4360 (-insert@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KQEBG0@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=17
__int64 __fastcall PenSignalManagerImpl::LaunchFirstRunExperience(
        PenSignalManagerImpl *this,
        const unsigned __int16 *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // eax
  __int64 v6; // rdx
  PVOID Reserved1; // rbx
  __int64 (__fastcall *v8)(PVOID, PVOID, __int64 *); // rdi
  unsigned int v9; // r8d
  HSTRING_HEADER *v10; // rax
  int v11; // eax
  __int64 v12; // rdx
  unsigned int v13; // eax
  PenSignalManagerImpl *v14; // rcx
  unsigned int i; // esi
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, _QWORD, __int64 *); // rdi
  int v18; // eax
  __int64 v19; // rbx
  __int64 (__fastcall *v20)(__int64, HSTRING *); // rdi
  __int64 v21; // rdx
  _QWORD *v22; // rdi
  _QWORD *v23; // rbx
  void *v24; // rax
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rdx
  const unsigned __int16 *StringRawBuffer; // rax
  PenSignalManagerImpl *v29; // rcx
  const unsigned __int16 *v30; // rdx
  int v31; // eax
  HSTRING string; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v33; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v34; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v35; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v36; // [rsp+48h] [rbp-C0h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v38; // [rsp+68h] [rbp-A0h]
  unsigned __int16 *v39[4]; // [rsp+78h] [rbp-90h] BYREF
  __int64 v40[4]; // [rsp+98h] [rbp-70h] BYREF
  HSTRING_HEADER v41; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v42[32]; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE v43[32]; // [rsp+F8h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+28h]

  if ( IsUserOOBEOrCredentialReset() )
    return 0LL;
  v3 = SHRegSetBOOL(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\PenWorkspace",
         (const WCHAR *)L"PenDetachFREComplete",
         1);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4C,
      (__int64)"shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
      (const char *)(unsigned int)v3);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAB,
      (__int64)"shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
      (const char *)v4);
    return v4;
  }
  v36 = 0LL;
  hstringHeader.Reserved.Reserved1 = 0LL;
  v35 = 0LL;
  *((_QWORD *)&v38 + 1) = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    (HSTRING_HEADER *)&hstringHeader.Reserved.Reserved2[8],
    L"Windows.System.Launcher",
    0x18u,
    0x17u);
  v5 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::System::ILauncherStatics2>>(
         *((__int64 *)&v38 + 1),
         (__int64 *)&hstringHeader);
  v4 = v5;
  if ( v5 < 0 )
  {
    v6 = 178LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_39;
  }
  Reserved1 = hstringHeader.Reserved.Reserved1;
  v8 = *(__int64 (__fastcall **)(PVOID, PVOID, __int64 *))(*(_QWORD *)hstringHeader.Reserved.Reserved1 + 104LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
  v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v41, (const WCHAR **)&off_180404750, v9);
  v5 = v8(Reserved1, v10[1].Reserved.Reserved1, &v35);
  v4 = v5;
  if ( v5 < 0 )
  {
    v6 = 179LL;
    goto LABEL_9;
  }
  v5 = BlockOnCompletionAndGetResults<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::AppInfo *> *>,Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::AppInfo *> *>,Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::AppInfo *> *>(
         v35,
         (__int64)&v36);
  v4 = v5;
  if ( v5 < 0 )
  {
    v6 = 180LL;
    goto LABEL_9;
  }
  LODWORD(v33) = 0;
  string = 0LL;
  v11 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v36 + 56LL))(v36, &v33);
  v4 = v11;
  if ( v11 < 0 )
  {
    v12 = 186LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
      (const char *)(unsigned int)v11);
    goto LABEL_15;
  }
  v13 = v33;
  if ( !(_DWORD)v33 )
  {
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_51575997>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_51575997>::GetImpl'::`2'::impl) )
    {
      v11 = PenSignalManagerImpl::LaunchUri(v14, L"ms-get-started://redirect?id=penfre", 0LL);
      v4 = v11;
      if ( v11 < 0 )
      {
        v12 = 192LL;
        goto LABEL_14;
      }
    }
LABEL_37:
    WindowsDeleteString(string);
    v4 = 0;
    goto LABEL_38;
  }
  for ( i = 0; ; ++i )
  {
    if ( i >= v13 )
      goto LABEL_27;
    v34 = 0LL;
    v16 = v36;
    v17 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v36 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
    v18 = v17(v16, i, &v34);
    v4 = v18;
    if ( v18 < 0 )
    {
      v21 = 201LL;
      goto LABEL_30;
    }
    v19 = v34;
    v20 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v34 + 72LL);
    WindowsDeleteString(string);
    string = 0LL;
    v18 = v20(v19, &string);
    v4 = v18;
    if ( v18 < 0 )
    {
      v21 = 202LL;
LABEL_30:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v21,
        (__int64)"shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
        (const char *)(unsigned int)v18);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
      goto LABEL_15;
    }
    if ( WindowsGetStringRawBuffer(string, 0LL) )
      break;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
    v13 = v33;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
LABEL_27:
  if ( !WindowsGetStringRawBuffer(string, 0LL) )
  {
    WindowsDeleteString(string);
    v4 = -2147418113;
    goto LABEL_38;
  }
  v22 = (_QWORD *)std::wstring::wstring((__int64)&v41, L"undocked");
  v23 = (_QWORD *)std::wstring::wstring((__int64)v43, L"source=");
  v24 = (void *)std::wstring::wstring((__int64)v42, L"://?");
  v25 = std::wstring::insert(v24);
  *(_OWORD *)&hstringHeader.Reserved.Reserved2[8] = *(_OWORD *)v25;
  v38 = *(_OWORD *)(v25 + 16);
  *(_QWORD *)(v25 + 16) = 0LL;
  *(_QWORD *)(v25 + 24) = 7LL;
  *(_WORD *)v25 = 0;
  std::wstring::wstring(v40, v26, &hstringHeader.Reserved.Reserved2[8], v23);
  std::wstring::wstring((__int64 *)v39, v27, v40, v22);
  std::wstring::_Tidy_deallocate((__int64)v40);
  std::wstring::_Tidy_deallocate((__int64)&hstringHeader.Reserved.Reserved2[8]);
  std::wstring::_Tidy_deallocate((__int64)v42);
  std::wstring::_Tidy_deallocate((__int64)v43);
  std::wstring::_Tidy_deallocate((__int64)&v41);
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
  v30 = (const unsigned __int16 *)v39;
  if ( v39[3] > (unsigned __int16 *)7 )
    v30 = v39[0];
  v31 = PenSignalManagerImpl::LaunchUri(v29, v30, StringRawBuffer);
  v4 = v31;
  if ( v31 >= 0 )
  {
    std::wstring::_Tidy_deallocate((__int64)v39);
    goto LABEL_37;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xE0,
    (__int64)"shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
    (const char *)(unsigned int)v31);
  std::wstring::_Tidy_deallocate((__int64)v39);
LABEL_15:
  WindowsDeleteString(string);
LABEL_38:
  string = 0LL;
LABEL_39:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&hstringHeader);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
  return v4;
}
