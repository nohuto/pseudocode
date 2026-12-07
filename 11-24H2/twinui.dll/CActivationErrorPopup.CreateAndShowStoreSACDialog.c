/*
 * XREFs of ?CreateAndShowStoreSACDialog@CActivationErrorPopup@@AEAAJPEBG@Z
 * Callers:
 *     ?CreateAndShowAlert@CActivationErrorPopup@@AEAAJPEBG@Z
 * Callees:
 *     ??$StoreSACDialogDisplayed@PEBGAEBJ@ActivationErrorTelemetry@@SAX$$QEAPEBGAEBJ@Z
 *     ??$StoreSACDialogFailed@PEBGAEBJAEAPEBGJ@ActivationErrorTelemetry@@SAX$$QEAPEBGAEBJAEAPEBG$$QEAJ@Z
 *     ??$StoreSACDialogFailed@PEBGAEBJAEAY0CG@$$CBGAEAJ@ActivationErrorTelemetry@@SAX$$QEAPEBGAEBJAEAY0CG@$$CBGAEAJ@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_ShowStoreSACDialogTest@TipTests@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_ShowStoreSACDialogTest@TipTests@@U12@@details@tip2@@@tip2@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_ShowStoreSACDialogTest@TipTests@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_ShowStoreSACDialogTest@TipTests@@U12@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_StoreSACIntegration@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?complete@?$tip_test@V?$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@@tip2@@QEAAXXZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_ShowStoreSACDialogTest@TipTests@@U12@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_ShowStoreSACDialogTest@TipTests@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?GetSACErrorCodeAsString@@YAPEBGJ@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?MakeFileTokenFromPath@@YAJPEBGAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z
 *     ?ShouldShowStoreSACDialog@@YA_NU_GUID@@PEAPEBG@Z
 *     ?start@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CActivationErrorPopup::CreateAndShowStoreSACDialog(int **this, WCHAR *a2)
{
  LPWSTR FileNameW; // rbx
  volatile signed __int32 **v5; // rax
  const WCHAR *v6; // r14
  int *v7; // rsi
  volatile signed __int32 **v8; // rax
  const char *v9; // r9
  __int64 result; // rax
  const wchar_t *v11; // r15
  int v12; // eax
  unsigned __int16 *v13; // rcx
  int *v14; // rcx
  unsigned __int64 v15; // rax
  const unsigned __int16 *SACErrorCodeAsString; // r12
  HWND ForegroundWindow; // rax
  __int64 v18; // r8
  int v19; // r14d
  int *v20; // rsi
  __int64 v21; // r8
  int *v22; // rdi
  const WCHAR *v23; // rax
  const WCHAR *v24; // rbx
  volatile signed __int32 *v25; // [rsp+40h] [rbp-168h] BYREF
  int v26; // [rsp+48h] [rbp-160h] BYREF
  struct _GUID v27; // [rsp+50h] [rbp-158h] BYREF
  __int64 v28; // [rsp+60h] [rbp-148h]
  LPVOID ppv; // [rsp+70h] [rbp-138h] BYREF
  const WCHAR *v30; // [rsp+78h] [rbp-130h] BYREF
  unsigned __int16 *v31; // [rsp+80h] [rbp-128h] BYREF
  CActivationErrorPopup *v32; // [rsp+88h] [rbp-120h]
  unsigned __int16 v33[112]; // [rsp+90h] [rbp-118h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  v32 = (CActivationErrorPopup *)this;
  v30 = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_StoreSACIntegration>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_StoreSACIntegration>::GetImpl'::`2'::impl);
  FileNameW = 0LL;
  v25 = 0LL;
  v5 = tip2::tip_test<tip2::details::merged_data<TipTests::_tip_ShowStoreSACDialogTest,TipTests::_tip_ShowStoreSACDialogTest>>::ensure_data(&v25);
  tip2::details::shared_data<1,0,0>::start((__int64)(*v5 + 2), &v27);
  try
  {
    v6 = &pszDefault;
    v31 = (unsigned __int16 *)&pszDefault;
    v27 = *(struct _GUID *)(this[3] + 25);
    if ( ShouldShowStoreSACDialog(&v27, (const unsigned __int16 **)&v31) )
    {
      v11 = L"feedback-hub:?contextid=1271&newfeedback=true&feedbacktype=2";
      if ( a2 && *this[3] != -2147020340 )
      {
        *(_QWORD *)&v27.Data1 = 0LL;
        *(_QWORD *)v27.Data4 = 0LL;
        v28 = 0LL;
        if ( (int)MakeFileTokenFromPath(a2, (LPVOID *)&v27) >= 0 )
        {
          v12 = StringCchPrintfW(
                  v33,
                  107LL,
                  L"%ws%ws",
                  L"feedback-hub:?contextid=1271&newfeedback=true&feedbacktype=2&files=",
                  *(_QWORD *)&v27.Data1);
          v13 = v33;
          if ( v12 < 0 )
          {
            v13 = L"feedback-hub:?contextid=1271&newfeedback=true&feedbacktype=2";
          }
          v11 = v13;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
      }
      v14 = this[3];
      v15 = *(_QWORD *)(v14 + 25) - 0x4B2E2B38F33F7FDBLL;
      if ( *(_QWORD *)(v14 + 25) == 0x4B2E2B38F33F7FDBLL )
      {
        v15 = _mm_srli_si128(*(__m128i *)(v14 + 25), 8).m128i_u64[0] + 0x4BF7D1482BC0F16BLL;
      }
      if ( v15 )
      {
        v6 = (const WCHAR *)*((_QWORD *)v14 + 7);
      }
      SACErrorCodeAsString = GetSACErrorCodeAsString(*v14);
      ppv = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      CoCreateInstance(
        &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
        0LL,
        0x404u,
        &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
        &ppv);
      ForegroundWindow = GetForegroundWindow();
      v19 = ShowStoreAppRecommendation(
              (__int64)ForegroundWindow,
              (__int64)a2,
              (__int64)L"SmartAppControl",
              (__int64)SACErrorCodeAsString,
              (__int64)v11,
              (__int64)v6,
              (__int64)ppv);
      v26 = v19;
      v20 = this[3];
      if ( v19 < 0 )
      {
        if ( a2 )
        {
          if ( PathIsFileSpecW(a2) )
          {
            FileNameW = a2;
          }
          else
          {
            FileNameW = PathFindFileNameW(a2);
          }
        }
        *(_QWORD *)&v27.Data1 = FileNameW;
        ActivationErrorTelemetry::StoreSACDialogFailed<unsigned short const *,long const &,unsigned short const (&)[38],long &>(
          (const WCHAR **)&v27,
          v20,
          v18,
          &v26);
        *((_QWORD *)*tip2::tip_test<tip2::details::merged_data<TipTests::_tip_ShowStoreSACDialogTest,TipTests::_tip_ShowStoreSACDialogTest>>::operator->(
                       &v25,
                       (volatile signed __int32 **)&v27)
        + 35) = L"SHOW_STORE_APP_RECOMMENDATION_FAILURE";
        tip2::test_data_control<tip2::details::merged_data<TipTests::_tip_ShowStoreSACDialogTest,TipTests::_tip_ShowStoreSACDialogTest>>::~test_data_control<tip2::details::merged_data<TipTests::_tip_ShowStoreSACDialogTest,TipTests::_tip_ShowStoreSACDialogTest>>((volatile signed __int32 **)&v27);
        tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>::complete((__int64 *)&v25);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        wil::com_ptr_t<tip2::details::merged_data<TipTests::_tip_ShowStoreSACDialogTest,TipTests::_tip_ShowStoreSACDialogTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<TipTests::_tip_ShowStoreSACDialogTest,TipTests::_tip_ShowStoreSACDialogTest>,wil::err_returncode_policy>(&v25);
        result = (unsigned int)v19;
      }
      else
      {
        if ( a2 )
        {
          if ( PathIsFileSpecW(a2) )
          {
            FileNameW = a2;
          }
          else
          {
            FileNameW = PathFindFileNameW(a2);
          }
        }
        *(_QWORD *)&v27.Data1 = FileNameW;
        ActivationErrorTelemetry::StoreSACDialogDisplayed<unsigned short const *,long const &>(
          (const WCHAR **)&v27,
          v20);
        *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<TipTests::_tip_ShowStoreSACDialogTest,TipTests::_tip_ShowStoreSACDialogTest>>::operator->(
                      &v25,
                      (volatile signed __int32 **)&v27)
        + 272) = 1;
        tip2::test_data_control<tip2::details::merged_data<TipTests::_tip_ShowStoreSACDialogTest,TipTests::_tip_ShowStoreSACDialogTest>>::~test_data_control<tip2::details::merged_data<TipTests::_tip_ShowStoreSACDialogTest,TipTests::_tip_ShowStoreSACDialogTest>>((volatile signed __int32 **)&v27);
        tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>::complete((__int64 *)&v25);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        wil::com_ptr_t<tip2::details::merged_data<TipTests::_tip_ShowStoreSACDialogTest,TipTests::_tip_ShowStoreSACDialogTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<TipTests::_tip_ShowStoreSACDialogTest,TipTests::_tip_ShowStoreSACDialogTest>,wil::err_returncode_policy>(&v25);
        result = 0LL;
      }
    }
    else
    {
      v26 = -2147467259;
      v7 = this[3];
      if ( a2 )
      {
        if ( PathIsFileSpecW(a2) )
        {
          FileNameW = a2;
        }
        else
        {
          FileNameW = PathFindFileNameW(a2);
        }
      }
      *(_QWORD *)&v27.Data1 = FileNameW;
      ActivationErrorTelemetry::StoreSACDialogFailed<unsigned short const *,long const &,unsigned short const * &,long>(
        (const WCHAR **)&v27,
        v7,
        (const WCHAR **)&v31,
        &v26);
      v8 = tip2::tip_test<tip2::details::merged_data<TipTests::_tip_ShowStoreSACDialogTest,TipTests::_tip_ShowStoreSACDialogTest>>::operator->(
             &v25,
             (volatile signed __int32 **)&v27);
      *((_QWORD *)*v8 + 35) = v31;
      tip2::test_data_control<tip2::details::merged_data<TipTests::_tip_ShowStoreSACDialogTest,TipTests::_tip_ShowStoreSACDialogTest>>::~test_data_control<tip2::details::merged_data<TipTests::_tip_ShowStoreSACDialogTest,TipTests::_tip_ShowStoreSACDialogTest>>((volatile signed __int32 **)&v27);
      tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>::complete((__int64 *)&v25);
      wil::com_ptr_t<tip2::details::merged_data<TipTests::_tip_ShowStoreSACDialogTest,TipTests::_tip_ShowStoreSACDialogTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<TipTests::_tip_ShowStoreSACDialogTest,TipTests::_tip_ShowStoreSACDialogTest>,wil::err_returncode_policy>(&v25);
      result = 2147500037LL;
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x15B5,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
      v9);
    v26 = -2147467259;
    v22 = (int *)*((_QWORD *)v32 + 3);
    v23 = 0LL;
    v24 = v30;
    if ( v30 )
    {
      if ( PathIsFileSpecW(v30) )
      {
        v23 = v24;
      }
      else
      {
        v23 = PathFindFileNameW(v24);
      }
    }
    v30 = v23;
    ActivationErrorTelemetry::StoreSACDialogFailed<unsigned short const *,long const &,unsigned short const (&)[14],long>(
      &v30,
      v22,
      v21,
      &v26);
    *((_QWORD *)*tip2::tip_test<tip2::details::merged_data<TipTests::_tip_ShowStoreSACDialogTest,TipTests::_tip_ShowStoreSACDialogTest>>::operator->(
                   &v25,
                   (volatile signed __int32 **)&v30)
    + 35) = L"UNKNOWN_ERROR";
    tip2::test_data_control<tip2::details::merged_data<TipTests::_tip_ShowStoreSACDialogTest,TipTests::_tip_ShowStoreSACDialogTest>>::~test_data_control<tip2::details::merged_data<TipTests::_tip_ShowStoreSACDialogTest,TipTests::_tip_ShowStoreSACDialogTest>>((volatile signed __int32 **)&v30);
    tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>::complete((__int64 *)&v25);
    wil::com_ptr_t<tip2::details::merged_data<TipTests::_tip_ShowStoreSACDialogTest,TipTests::_tip_ShowStoreSACDialogTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<TipTests::_tip_ShowStoreSACDialogTest,TipTests::_tip_ShowStoreSACDialogTest>,wil::err_returncode_policy>(&v25);
    return 2147500037LL;
  }
  return result;
}
