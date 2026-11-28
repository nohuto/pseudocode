/*
 * XREFs of ?ActivateForDeviceAutoPlayThreadProc@CAutoplayHandler@@SAKPEAX@Z @ 0x1803F6E40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18007C4D0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800C2660 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??1?$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801EE9A8 (--1-$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18022423C (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     WPP_SF_d @ 0x18025ED88 (WPP_SF_d.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62141177@@@details@wil@@QEAA_NXZ @ 0x1802FF878 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62141177@@@details@wil@@QEAA_NXZ.c)
 *     ??$MakeAndInitialize@VCAutoPlayDeviceActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@AEAPEAGAEAPEAG@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@AEAPEAG1@Z @ 0x1803F6954 (--$MakeAndInitialize@VCAutoPlayDeviceActivatedEventArgs@@UIActivatedEventArgs@Activation@Applica.c)
 *     ?Release@CAutoplayHandler@@UEAAKXZ @ 0x1803FA7D0 (-Release@CAutoplayHandler@@UEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CAutoplayHandler::ActivateForDeviceAutoPlayThreadProc(LPVOID a1)
{
  HRESULT v2; // eax
  int v3; // eax
  LPVOID v4; // rbx
  __int64 (__fastcall *v5)(LPVOID, PVOID, _QWORD, __int64, __int64, _DWORD, DWORD *); // r14
  __int64 v6; // rsi
  __int64 v7; // rdi
  unsigned int v8; // r8d
  HSTRING_HEADER *v9; // rax
  int v10; // eax
  LSTATUS v11; // ebx
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v14; // [rsp+58h] [rbp-A8h]
  HSTRING_HEADER v15; // [rsp+60h] [rbp-A0h] BYREF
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
    v11 = SHGetValueW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayExtensions\\ShellUI",
            0LL,
            pdwType,
            pvData,
            &pcbData);
    if ( v11 >= 0 )
    {
      ppv = 0LL;
      pclsid = 0LL;
      SHCLSIDFromString(pvData, &pclsid);
      v11 = CoCreateInstance(&pclsid, 0LL, 1u, &GUID_4d0bbc56_877f_463a_8252_8853f813470f, &ppv);
      if ( v11 >= 0 )
        v11 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, _QWORD))(*(_QWORD *)ppv + 56LL))(
                ppv,
                *((_QWORD *)a1 + 14),
                *((_QWORD *)a1 + 11),
                *((_QWORD *)a1 + 17));
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
    }
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xDu,
        (__int64)&WPP_d0e3f207877f30507f8dfac6107936a0_Traceguids,
        v11);
    goto LABEL_23;
  }
  *(_QWORD *)&pclsid.Data1 = a1;
  if ( *((_QWORD *)a1 + 11) && *((_QWORD *)a1 + 17) && *((_QWORD *)a1 + 14) )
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
             (const unsigned __int16 **)a1 + 11,
             (const unsigned __int16 **)a1 + 17);
      if ( v3 >= 0 )
      {
        pcbData = 0;
        v4 = ppv;
        v5 = *(__int64 (__fastcall **)(LPVOID, PVOID, _QWORD, __int64, __int64, _DWORD, DWORD *))(*(_QWORD *)ppv + 32LL);
        v6 = *(_QWORD *)pdwType;
        v14 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Device", 0xFu, 0xEu);
        v7 = v14;
        v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v15, (const WCHAR **)a1 + 14, v8);
        v10 = v5(v4, v9[1].Reserved.Reserved1, 0LL, v7, v6, 0, &pcbData);
        if ( v10 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x49B,
            (int)"shell\\shell32\\autoplayhandler.cpp",
            (const char *)(unsigned int)v10);
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x492,
          (int)"shell\\shell32\\autoplayhandler.cpp",
          (const char *)(unsigned int)v3);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)pdwType);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x48F,
        (int)"shell\\shell32\\autoplayhandler.cpp",
        (const char *)(unsigned int)v2);
    }
    wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)&ppv);
  }
  else
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x4A1,
      (__int64)"shell\\shell32\\autoplayhandler.cpp",
      (const char *)0x80070057LL);
  }
  if ( a1 )
LABEL_23:
    CAutoplayHandler::Release((CAutoplayHandler *)a1);
  return 0LL;
}
