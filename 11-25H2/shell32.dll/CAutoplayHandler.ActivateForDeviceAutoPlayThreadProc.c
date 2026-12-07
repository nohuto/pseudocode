/*
 * XREFs of ?ActivateForDeviceAutoPlayThreadProc@CAutoplayHandler@@SAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$MakeAndInitialize@VCAutoPlayDeviceActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@AEAPEAGAEAPEAG@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@AEAPEAG1@Z
 *     ??1?$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62141177@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?Release@CAutoplayHandler@@UEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 *     WPP_SF_d
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CAutoplayHandler::ActivateForDeviceAutoPlayThreadProc(LPVOID lpThreadParameter)
{
  HRESULT v2; // eax
  int v3; // eax
  LPVOID v4; // rbx
  __int64 (__fastcall *v5)(LPVOID, PVOID, _QWORD, __int64, __int64, _DWORD, DWORD *); // r14
  __int64 v6; // rsi
  __int64 v7; // rdi
  HSTRING_HEADER *v8; // rax
  int v9; // eax
  LSTATUS v10; // ebx
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v13; // [rsp+58h] [rbp-A8h]
  HSTRING_HEADER v14; // [rsp+60h] [rbp-A0h] BYREF
  DWORD pcbData; // [rsp+80h] [rbp-80h] BYREF
  LPVOID ppv; // [rsp+88h] [rbp-78h] BYREF
  DWORD pdwType[2]; // [rsp+90h] [rbp-70h] BYREF
  CLSID pclsid; // [rsp+98h] [rbp-68h] BYREF
  WCHAR pvData[264]; // [rsp+B0h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2F8h] [rbp+1F8h]

  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_62141177>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62141177>::GetImpl'::`2'::impl) )
  {
    memset_0(pvData, 0, 0x208uLL);
    pdwType[0] = 0;
    pcbData = 520;
    v10 = SHGetValueW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayExtensions\\ShellUI",
            0LL,
            pdwType,
            pvData,
            &pcbData);
    if ( v10 >= 0 )
    {
      ppv = 0LL;
      pclsid = 0LL;
      SHCLSIDFromString(pvData, &pclsid);
      v10 = CoCreateInstance(&pclsid, 0LL, 1u, &GUID_4d0bbc56_877f_463a_8252_8853f813470f, &ppv);
      if ( v10 >= 0 )
      {
        v10 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, _QWORD))(*(_QWORD *)ppv + 56LL))(
                ppv,
                *((_QWORD *)lpThreadParameter + 14),
                *((_QWORD *)lpThreadParameter + 11),
                *((_QWORD *)lpThreadParameter + 17));
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
    }
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xDu,
        (__int64)&WPP_d0e3f207877f30507f8dfac6107936a0_Traceguids,
        v10);
    }
    goto LABEL_23;
  }
  *(_QWORD *)&pclsid.Data1 = lpThreadParameter;
  if ( *((_QWORD *)lpThreadParameter + 11) && *((_QWORD *)lpThreadParameter + 17) && *((_QWORD *)lpThreadParameter + 14) )
  {
    ppv = 0LL;
    v2 = CoCreateInstance(
           &CLSID_ApplicationActivationManager,
           0LL,
           1u,
           &GUID_54e4c428_d1d4_47d4_ade6_46c829114a7d,
           &ppv);
    if ( v2 >= 0 )
    {
      *(_QWORD *)pdwType = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)pdwType);
      v3 = Microsoft::WRL::Details::MakeAndInitialize<CAutoPlayDeviceActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,unsigned short * &,unsigned short * &>(
             pdwType,
             (const unsigned __int16 **)lpThreadParameter + 11,
             (const unsigned __int16 **)lpThreadParameter + 17);
      if ( v3 >= 0 )
      {
        pcbData = 0;
        v4 = ppv;
        v5 = *(__int64 (__fastcall **)(LPVOID, PVOID, _QWORD, __int64, __int64, _DWORD, DWORD *))(*(_QWORD *)ppv + 32LL);
        v6 = *(_QWORD *)pdwType;
        v13 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Device", 0xFu, 0xEu);
        v7 = v13;
        v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v14, (const WCHAR **)lpThreadParameter + 14);
        v9 = v5(v4, v8[1].Reserved.Reserved1, 0LL, v7, v6, 0, &pcbData);
        if ( v9 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1179LL,
            (__int64)"shell\\shell32\\autoplayhandler.cpp",
            (const char *)(unsigned int)v9);
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1170LL,
          (__int64)"shell\\shell32\\autoplayhandler.cpp",
          (const char *)(unsigned int)v3);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)pdwType);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1167LL,
        (__int64)"shell\\shell32\\autoplayhandler.cpp",
        (const char *)(unsigned int)v2);
    }
    wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)&ppv);
  }
  else
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      1185LL,
      (__int64)"shell\\shell32\\autoplayhandler.cpp",
      (const char *)0x80070057LL);
  }
  if ( lpThreadParameter )
  {
LABEL_23:
    CAutoplayHandler::Release((CAutoplayHandler *)lpThreadParameter);
  }
  return 0LL;
}
