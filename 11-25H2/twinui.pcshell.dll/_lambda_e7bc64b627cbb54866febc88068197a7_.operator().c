/*
 * XREFs of _lambda_e7bc64b627cbb54866febc88068197a7_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e387f2ee55bde35d068d310edc732ad4___::Run
 * Callees:
 *     ??$As@UIImmersiveApplicationInternal@@@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@Details@12@@Z
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowManagementIDKOnDesktop@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetAppChromeData@@YA?AV?$optional@UAPPLICATION_FRAME_CHROME_CHANGE_DATA@@@std@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?GetAppTitleBarConfig@@YA?AV?$optional@UAppTitlebarConfiguration@@@std@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?GetShouldShowTitleBarBackButton@CImmersiveApp@@UEAA_NXZ
 *     ?IImmersiveApplication_GetNormalDisplayNameWithSubtitle@@YAJPEAUIImmersiveApplication@@PEBGPEAPEAG@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=13
void __fastcall lambda_e7bc64b627cbb54866febc88068197a7_::operator()(struct IImmersiveApplication **a1)
{
  __int64 v2; // rdi
  int (__fastcall *v3)(__int64, __int64 *); // rbx
  char v4; // dl
  RTL_SRWLOCK *v5; // rdi
  __int64 v6; // rsi
  int (__fastcall *v7)(__int64, GUID *, __int64 *); // rbx
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, HSTRING *); // rsi
  int v10; // eax
  const unsigned __int16 *StringRawBuffer; // rax
  int NormalDisplayNameWithSubtitle; // eax
  void *v13; // rbx
  __int64 (*v14)(void); // rax
  char ShouldShowTitleBarBackButton; // al
  char v16; // bl
  CImmersiveApp *v17; // rcx
  RTL_SRWLOCK *v18; // rbx
  __int64 v19; // rdi
  int (__fastcall *v20)(__int64, GUID *, UwpWindowWrapperBase **); // rsi
  UwpWindowWrapperBase *v21; // rcx
  UwpWindowWrapperBase *v22; // rcx
  int v23; // eax
  int v24; // eax
  __int64 v25; // rcx
  CImmersiveApp *v26; // [rsp+20h] [rbp-38h] BYREF
  PSRWLOCK v27; // [rsp+28h] [rbp-30h] BYREF
  char v28; // [rsp+30h] [rbp-28h]
  LPVOID pv[4]; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+30h]
  __int64 v31; // [rsp+90h] [rbp+38h] BYREF
  UwpWindowWrapperBase *v32; // [rsp+98h] [rbp+40h] BYREF
  __int64 v33; // [rsp+A0h] [rbp+48h] BYREF
  HSTRING string; // [rsp+A8h] [rbp+50h] BYREF

  v33 = 0LL;
  v2 = *((_QWORD *)*a1 + 15);
  v3 = *(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v2 + 144LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
  if ( v3(v2, &v33) < 0 )
  {
    goto LABEL_23;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowManagementIDKOnDesktop>::__private_IsEnabledPreCheck(
    `wil::Feature<__WilFeatureTraits_Feature_WindowManagementIDKOnDesktop>::GetImpl'::`2'::impl,
    v4);
  string = 0LL;
  v31 = 0LL;
  v5 = CApplicationManagerUtility::g_pIAMGlobals;
  v27 = CApplicationManagerUtility::g_pIAMGlobals;
  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v6 = **((_QWORD **)*a1 + 13);
  if ( !v6 )
  {
    goto LABEL_7;
  }
  v7 = *(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v6 + 40LL);
  wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset(&v31);
  if ( v7(v6, &GUID_79eaeb1a_4280_4be7_b345_9f7a790149f5, &v31) < 0 )
  {
    goto LABEL_7;
  }
  v8 = v31;
  if ( v31 )
  {
    v9 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v31 + 480LL);
    WindowsDeleteString(string);
    string = 0LL;
    v10 = v9(v8, &string);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1541LL,
        (__int64)"pcshell\\twinui\\appmanager\\lib\\frameapppresentation.cpp",
        (const char *)(unsigned int)v10);
    }
LABEL_7:
    v8 = v31;
  }
  if ( v5 )
  {
    ReleaseSRWLockExclusive(v5);
    v8 = v31;
  }
  if ( v8 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  pv[0] = 0LL;
  pv[1] = (LPVOID)-1LL;
  pv[2] = (LPVOID)-1LL;
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  NormalDisplayNameWithSubtitle = IImmersiveApplication_GetNormalDisplayNameWithSubtitle(
                                    a1[1],
                                    StringRawBuffer,
                                    (unsigned __int16 **)pv);
  v13 = pv[0];
  if ( NormalDisplayNameWithSubtitle >= 0 )
  {
    (*(void (__fastcall **)(__int64, LPVOID))(*(_QWORD *)v33 + 24LL))(v33, pv[0]);
  }
  if ( v13 )
  {
    CoTaskMemFree(v13);
  }
  WindowsDeleteString(string);
  v26 = 0LL;
  if ( (int)Microsoft::WRL::ComPtr<IImmersiveApplication>::As<IImmersiveApplicationInternal>(
              (__int64 (__fastcall ****)(__int64, GUID *, __int64 *))a1 + 1,
              (__int64 *)&v26) >= 0 )
  {
    AcquireSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
    v14 = *(__int64 (**)(void))(*(_QWORD *)v26 + 216LL);
    if ( (char *)v14 == (char *)CImmersiveApp::GetShouldShowTitleBarBackButton )
    {
      ShouldShowTitleBarBackButton = CImmersiveApp::GetShouldShowTitleBarBackButton(v26);
    }
    else
    {
      ShouldShowTitleBarBackButton = v14();
    }
    v16 = ShouldShowTitleBarBackButton;
    ReleaseSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v33 + 88LL))(v33, 128LL, v16 != 0 ? 0x80 : 0);
  }
  v17 = v26;
  if ( v26 )
  {
    v26 = 0LL;
    (*(void (__fastcall **)(CImmersiveApp *))(*(_QWORD *)v17 + 16LL))(v17);
  }
LABEL_23:
  v32 = 0LL;
  v18 = CApplicationManagerUtility::g_pIAMGlobals;
  string = (HSTRING)CApplicationManagerUtility::g_pIAMGlobals;
  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v19 = **((_QWORD **)*a1 + 13);
  if ( v19 )
  {
    v20 = *(int (__fastcall **)(__int64, GUID *, UwpWindowWrapperBase **))(*(_QWORD *)v19 + 40LL);
    v21 = v32;
    v32 = 0LL;
    if ( v21 )
    {
      (*(void (__fastcall **)(UwpWindowWrapperBase *))(*(_QWORD *)v21 + 16LL))(v21);
    }
    if ( v20(v19, &GUID_79eaeb1a_4280_4be7_b345_9f7a790149f5, &v32) >= 0 )
    {
      v22 = v32;
      if ( !v32 )
      {
        goto LABEL_35;
      }
      GetAppTitleBarConfig((__int64)&v31, (__int64)v32);
      if ( BYTE2(v31) )
      {
        v23 = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, __int64 *))(*(_QWORD *)*a1 + 176LL))(*a1, &v31);
        if ( v23 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1588LL,
            (__int64)"pcshell\\twinui\\appmanager\\lib\\frameapppresentation.cpp",
            (const char *)(unsigned int)v23);
        }
      }
      GetAppChromeData((__int64)&v27, v32);
      if ( v28 )
      {
        v24 = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, PSRWLOCK))(*(_QWORD *)*a1 + 160LL))(*a1, v27);
        if ( v24 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1594LL,
            (__int64)"pcshell\\twinui\\appmanager\\lib\\frameapppresentation.cpp",
            (const char *)(unsigned int)v24);
        }
      }
    }
  }
  v22 = v32;
LABEL_35:
  if ( v18 )
  {
    ReleaseSRWLockExclusive(v18);
    v22 = v32;
  }
  if ( v22 )
  {
    (*(void (__fastcall **)(UwpWindowWrapperBase *))(*(_QWORD *)v22 + 16LL))(v22);
  }
  v25 = v33;
  if ( v33 )
  {
    v33 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
  }
}
