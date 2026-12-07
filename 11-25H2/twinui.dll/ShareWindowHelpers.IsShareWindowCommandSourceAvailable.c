/*
 * XREFs of ?IsShareWindowCommandSourceAvailable@ShareWindowHelpers@@YA_NXZ
 * Callers:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z
 *     ?SetVisible@CEdgeUiInput@@UEAAJ_N@Z
 *     ?v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_57882334@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_SAWTest@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIShareWindowServerManager@ShareWindow@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
char __fastcall ShareWindowHelpers::IsShareWindowCommandSourceAvailable(ShareWindowHelpers *this)
{
  char v1; // si
  __int64 v2; // rbx
  int ActivationFactory; // eax
  __int64 v4; // rbx
  __int64 (__fastcall *v5)(__int64, __int64 *); // rdi
  int v6; // eax
  int v7; // eax
  char v8; // bl
  int v9; // eax
  __int64 v10; // rbx
  int v11; // eax
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, __int64 *); // rdi
  int v14; // eax
  int v15; // eax
  int v17; // [rsp+20h] [rbp-50h] BYREF
  __int64 v18; // [rsp+28h] [rbp-48h] BYREF
  __int64 v19; // [rsp+30h] [rbp-40h] BYREF
  __int64 v20; // [rsp+38h] [rbp-38h] BYREF
  __int64 v21; // [rsp+40h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-28h] BYREF
  __int64 v23; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SAWTest>::__private_IsEnabledPreCheck((__int64)&`wil::Feature<__WilFeatureTraits_Feature_SAWTest>::GetImpl'::`2'::impl);
  v1 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_57882334>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_57882334>::GetImpl'::`2'::impl) )
  {
    v21 = 0LL;
    v23 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.Shell.ShareWindow.ShareWindowServerManager",
      0x3Cu,
      0x3Bu);
    v2 = v23;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ShareWindow::IShareWindowServerManager>::InternalRelease(&v21);
    ActivationFactory = RoGetActivationFactory(v2, (__int64)&GUID_9583c37f_39be_5744_8f76_95c77113c5b9, (__int64)&v21);
    if ( ActivationFactory < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        28LL,
        (__int64)"shell\\twinui\\edgeui\\lib\\utils.cpp",
        (const char *)(unsigned int)ActivationFactory,
        v17);
    }
    v18 = 0LL;
    v4 = v21;
    v5 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v21 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ShareWindow::IShareWindowServerManager>::InternalRelease(&v18);
    v6 = v5(v4, &v18);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        31LL,
        (__int64)"shell\\twinui\\edgeui\\lib\\utils.cpp",
        (const char *)(unsigned int)v6,
        v17);
    }
    if ( v18 )
    {
      LOBYTE(v17) = 0;
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v18 + 128LL))(v18, 0LL, &v17);
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          46LL,
          (__int64)"shell\\twinui\\edgeui\\lib\\utils.cpp",
          (const char *)(unsigned int)v7,
          v17);
      }
      BYTE1(v17) = 0;
      v8 = 1;
      v9 = (*(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v18 + 128LL))(v18, 1LL, (char *)&v17 + 1);
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          50LL,
          (__int64)"shell\\twinui\\edgeui\\lib\\utils.cpp",
          (const char *)(unsigned int)v9,
          v17);
      }
      if ( !(_BYTE)v17 && !BYTE1(v17) )
      {
        goto LABEL_26;
      }
    }
    else
    {
      v20 = 0LL;
      v23 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.Internal.Shell.ShareWindow.ShareWindowCommandTarget",
        0x3Cu,
        0x3Bu);
      v10 = v23;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
      v11 = RoGetActivationFactory(v10, (__int64)&GUID_ed685498_83b2_5d46_9fba_94e2fc443a9d, (__int64)&v20);
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          61LL,
          (__int64)"shell\\twinui\\edgeui\\lib\\utils.cpp",
          (const char *)(unsigned int)v11,
          v17);
      }
      v19 = 0LL;
      v12 = v20;
      v13 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v20 + 56LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
      v14 = v13(v12, &v19);
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          64LL,
          (__int64)"shell\\twinui\\edgeui\\lib\\utils.cpp",
          (const char *)(unsigned int)v14,
          v17);
      }
      BYTE2(v17) = 0;
      if ( !v19 )
      {
        goto LABEL_23;
      }
      v15 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v19 + 48LL))(v19, (char *)&v17 + 2);
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          70LL,
          (__int64)"shell\\twinui\\edgeui\\lib\\utils.cpp",
          (const char *)(unsigned int)v15,
          v17);
      }
      if ( BYTE2(v17) )
      {
        v8 = 1;
      }
      else
      {
LABEL_23:
        v8 = 0;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    }
    v1 = v8;
LABEL_26:
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ShareWindow::IShareWindowServerManager>::InternalRelease(&v18);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ShareWindow::IShareWindowServerManager>::InternalRelease(&v21);
    return v1;
  }
  return 0;
}
