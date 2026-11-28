/*
 * XREFs of ?Initialize@CXHHostAppManagerBase@@QEAAJAEBU_GUID@@_NPEBG2@Z @ 0x18039AC9C
 * Callers:
 *     ??$MakeAndInitialize@VCredentialResetHostAppManager@@UIHostAppManager@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIHostAppManager@@AEAPEBG@Z @ 0x180398D80 (--$MakeAndInitialize@VCredentialResetHostAppManager@@UIHostAppManager@@AEAPEBG@Details@WRL@Micro.c)
 *     ?RuntimeClassInitialize@UserOobeHostAppManager@@QEAAJPEBG_NAEBU_GUID@@0@Z @ 0x18039BBE8 (-RuntimeClassInitialize@UserOobeHostAppManager@@QEAAJPEBG_NAEBU_GUID@@0@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18000C158 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$integ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18001DF40 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@W_ea_18001DF40.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E148 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180024844 (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18003DAEC (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$i.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800588E0 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800799F0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x1800C41D0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHSTRING__@@@Z @ 0x1800CBBE0 (-reset@-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDeleteString@@YA.c)
 *     ?Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ @ 0x1800D5CDC (-Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ.c)
 *     ??$?0PEAG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEAGUDummy@Details@23@@Z @ 0x1800F76F0 (--$-0PEAG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEAGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ?GetFirstRunTelemetryCorrelationId@@YA?AU_GUID@@XZ @ 0x18039A300 (-GetFirstRunTelemetryCorrelationId@@YA-AU_GUID@@XZ.c)
 *     ?SetFullscreenCXHRunning@@YAJ_N@Z @ 0x18039BCE8 (-SetFullscreenCXHRunning@@YAJ_N@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CXHHostAppManagerBase::Initialize(
        CXHHostAppManagerBase *this,
        const struct _GUID *a2,
        char a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5)
{
  wil::details *EventW; // rax
  void *v9; // rdx
  unsigned int v10; // ebx
  int v11; // eax
  IID v12; // xmm0
  unsigned __int64 v13; // rax
  const WCHAR **v14; // r12
  LPOLESTR v15; // rbx
  wchar_t *v16; // rax
  int v17; // eax
  __int64 v18; // rdx
  HRESULT v19; // eax
  __int64 v20; // rdx
  LPVOID v21; // rbx
  __int64 (__fastcall *v22)(LPVOID, const struct _GUID *, GUID *, char *); // rsi
  const char *ActivationFactory; // rbx
  unsigned int v24; // r8d
  __int64 v25; // rbx
  __int64 (__fastcall *v26)(__int64, PVOID, const struct _GUID **); // rdi
  HSTRING_HEADER *v27; // rax
  int v28; // eax
  const struct _GUID *v29; // rbx
  __int64 (__fastcall *v30)(const struct _GUID *, HSTRING *); // rdi
  int v31; // eax
  char *v32; // r15
  PCWSTR StringRawBuffer; // rax
  LPVOID ppv; // [rsp+30h] [rbp-61h] BYREF
  const struct _GUID *v36; // [rsp+38h] [rbp-59h] BYREF
  HSTRING string; // [rsp+40h] [rbp-51h] BYREF
  wil::details *v38; // [rsp+48h] [rbp-49h] BYREF
  __int64 v39; // [rsp+50h] [rbp-41h] BYREF
  LPOLESTR lpsz; // [rsp+58h] [rbp-39h] BYREF
  __int64 v41; // [rsp+60h] [rbp-31h]
  __int64 v42; // [rsp+68h] [rbp-29h]
  HSTRING_HEADER v43; // [rsp+70h] [rbp-21h] BYREF
  __int64 v44; // [rsp+88h] [rbp-9h]
  IID rclsid; // [rsp+90h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+57h]

  v36 = a2;
  EventW = (wil::details *)CreateEventW(0LL, 1, 0, 0LL);
  v38 = EventW;
  if ( (wil::details **)((char *)this + 32) != &v38 )
  {
    _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
      (wil::details **)this + 4,
      EventW);
    v38 = 0LL;
  }
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
    &v38,
    v9);
  if ( *((_QWORD *)this + 4) )
  {
    v11 = SetFullscreenCXHRunning(1);
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x214,
        (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
        (const char *)(unsigned int)v11);
    *((_BYTE *)this + 112) = a3;
    v12 = *GetFirstRunTelemetryCorrelationId((struct _GUID *)&v43);
    rclsid = v12;
    lpsz = 0LL;
    v41 = 0LL;
    v42 = 0LL;
    v13 = *(_QWORD *)&v12.Data1 - *(_QWORD *)&GUID_NULL.Data1;
    if ( *(_QWORD *)&v12.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
      v13 = _mm_srli_si128((__m128i)v12, 8).m128i_u64[0] - *(_QWORD *)GUID_NULL.Data4;
    if ( v13
      && (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz),
          v41 = -1LL,
          v42 = -1LL,
          StringFromIID(&rclsid, &lpsz) >= 0) )
    {
      v14 = (const WCHAR **)((char *)this + 88);
      v15 = lpsz;
      v16 = wcschr(a4, 0x3Fu);
      v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (__int64)this + 88,
              L"%s%ccorrelationId=%s",
              a4,
              v16 != 0LL ? 38 : 63,
              v15);
      v10 = v17;
      if ( v17 < 0 )
      {
        v18 = 539LL;
        goto LABEL_15;
      }
    }
    else
    {
      v14 = (const WCHAR **)((char *)this + 88);
      v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)this + 88,
              (__int64)a4,
              0xFFFFFFFFFFFFFFFFuLL);
      v10 = v17;
      if ( v17 < 0 )
      {
        v18 = 543LL;
        goto LABEL_15;
      }
    }
    v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)this + 120,
            (__int64)a5,
            0xFFFFFFFFFFFFFFFFuLL);
    v10 = v17;
    if ( v17 >= 0 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      v19 = CoCreateInstance(
              &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
              0LL,
              0x404u,
              &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
              &ppv);
      v10 = v19;
      if ( v19 >= 0 )
      {
        v21 = ppv;
        v22 = *(__int64 (__fastcall **)(LPVOID, const struct _GUID *, GUID *, char *))(*(_QWORD *)ppv + 24LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 18);
        v19 = v22(v21, v36, &GUID_8f352570_5bb7_4d72_921f_6fb3f2611c71, (char *)this + 144);
        v10 = v19;
        if ( v19 >= 0 )
        {
          string = 0LL;
          v39 = 0LL;
          v44 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(
            &v43,
            L"CloudExperienceHostAPI.Redirection.RedirectionManager",
            0x36u,
            0x35u);
          ActivationFactory = (const char *)(unsigned int)RoGetActivationFactory(
                                                            v44,
                                                            &GUID_dcaebdd1_c09b_5f76_9aae_b70b9809cbaf,
                                                            &v39);
          wil::details::in1diag3::Log_IfFailedWithExpected(
            retaddr,
            (void *)0x22C,
            (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
            ActivationFactory,
            1u,
            0x80040154);
          if ( (int)ActivationFactory >= 0 )
          {
            v36 = 0LL;
            v25 = v39;
            v26 = *(__int64 (__fastcall **)(__int64, PVOID, const struct _GUID **))(*(_QWORD *)v39 + 48LL);
            v36 = 0LL;
            v27 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v43, v14, v24);
            v28 = v26(v25, v27[1].Reserved.Reserved1, &v36);
            if ( v28 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x230,
                (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
                (const char *)(unsigned int)v28);
            v29 = v36;
            if ( v36 )
            {
              v30 = *(__int64 (__fastcall **)(const struct _GUID *, HSTRING *))(*(_QWORD *)&v36->Data1 + 48LL);
              wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::reset(
                &string,
                0LL);
              v31 = v30(v29, &string);
              if ( v31 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x234,
                  (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
                  (const char *)(unsigned int)v31);
            }
            wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v36);
          }
          v32 = (char *)this + 64;
          if ( string )
            StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          else
            StringRawBuffer = L"Microsoft.Windows.CloudExperienceHost_cw5n1h2txyewy!App";
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)v32,
            (__int64)StringRawBuffer,
            0xFFFFFFFFFFFFFFFFuLL);
          wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v39);
          Windows::Internal::String::~String(&string);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
          v10 = 0;
          goto LABEL_34;
        }
        v20 = 550LL;
      }
      else
      {
        v20 = 549LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v20,
        (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
        (const char *)(unsigned int)v19);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
LABEL_34:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
      return v10;
    }
    v18 = 546LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
      (const char *)(unsigned int)v17);
    goto LABEL_34;
  }
  v10 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x89,
    (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.h",
    (const char *)0x8007000ELL);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x212,
    (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
    (const char *)0x8007000ELL);
  return v10;
}
