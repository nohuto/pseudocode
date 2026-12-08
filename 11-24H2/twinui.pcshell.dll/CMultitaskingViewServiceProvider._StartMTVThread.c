/*
 * XREFs of ?_StartMTVThread@CMultitaskingViewServiceProvider@@AEAAJXZ
 * Callers:
 *     ?PerformDelayedInitialization@CMultitaskingViewServiceProvider@@UEAAJXZ
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIMultitaskingViewServiceProvider@@UIMultitaskingViewTaskScheduler@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIMultitaskingViewServiceProvider@@UIMultitaskingViewTaskScheduler@@@123@AEBU_GUID@@PEAPEAX@Z
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ
 *     ??1?$CAutoMemPtr@UINIT_THREAD_DATA@CMultitaskingViewServiceProvider@@@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_GINIT_THREAD_DATA@CMultitaskingViewServiceProvider@@QEAAPEAXI@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_XamlAllUpView@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=21
__int64 __fastcall CMultitaskingViewServiceProvider::_StartMTVThread(CMultitaskingViewServiceProvider *this)
{
  __int64 *v2; // rsi
  unsigned int LastError; // ebx
  int v4; // eax
  __int64 v5; // rdx
  HRESULT v6; // eax
  int v7; // eax
  void *v8; // rcx
  IUnknown *v9; // rcx
  int v10; // eax
  __int64 v11; // rdx
  int v12; // eax
  int v13; // eax
  __int64 v14; // rdx
  int v15; // eax
  int v16; // eax
  __int64 v17; // rdx
  void (__fastcall ***v18)(_QWORD, GUID *, IUnknown **); // rdi
  void (__fastcall *v19)(_QWORD, GUID *, IUnknown **); // rbx
  int v20; // eax
  __int64 v21; // rdi
  __int64 (__fastcall *v22)(__int64, IUnknown **); // rbx
  int v23; // eax
  __int64 v24; // rdx
  int v25; // eax
  __int64 v26; // rdx
  __int64 (__fastcall ***v27)(_QWORD, GUID *, IUnknown **); // rdi
  __int64 (__fastcall *v28)(_QWORD, GUID *, IUnknown **); // rbx
  int v29; // eax
  __int64 v30; // rdx
  int v31; // eax
  __int64 v32; // rdx
  int v33; // eax
  __int64 v34; // rdx
  int v35; // eax
  __int64 v36; // rdx
  int v37; // eax
  __int64 v38; // rdx
  __int64 v39; // r8
  __int64 v40; // r9
  int v41; // eax
  int v42; // eax
  int v43; // eax
  __int64 v44; // rdx
  int v45; // eax
  int v46; // eax
  wil::details::in1diag3 *v47; // rcx
  __int64 v48; // rdx
  HANDLE EventW; // rdi
  const char *v50; // r9
  __int64 v51; // rdx
  int v53[2]; // [rsp+20h] [rbp-89h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-81h] BYREF
  void *v55; // [rsp+30h] [rbp-79h] BYREF
  void *v56; // [rsp+38h] [rbp-71h] BYREF
  void *v57; // [rsp+40h] [rbp-69h] BYREF
  void *v58; // [rsp+48h] [rbp-61h] BYREF
  void *v59; // [rsp+50h] [rbp-59h] BYREF
  IUnknown *v60; // [rsp+58h] [rbp-51h] BYREF
  IUnknown *v61; // [rsp+60h] [rbp-49h] BYREF
  void *v62; // [rsp+68h] [rbp-41h] BYREF
  IUnknown *v63; // [rsp+70h] [rbp-39h] BYREF
  void *v64; // [rsp+78h] [rbp-31h] BYREF
  void *v65; // [rsp+80h] [rbp-29h] BYREF
  void *v66; // [rsp+88h] [rbp-21h] BYREF
  void *v67; // [rsp+90h] [rbp-19h] BYREF
  void *v68; // [rsp+98h] [rbp-11h] BYREF
  void *v69; // [rsp+A0h] [rbp-9h] BYREF
  void *v70; // [rsp+A8h] [rbp-1h] BYREF
  void *v71; // [rsp+B0h] [rbp+7h] BYREF
  void *v72; // [rsp+B8h] [rbp+Fh] BYREF
  void *v73; // [rsp+C0h] [rbp+17h] BYREF
  void *v74; // [rsp+C8h] [rbp+1Fh] BYREF
  CMultitaskingViewServiceProvider::INIT_THREAD_DATA *v75; // [rsp+D0h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v2 = (__int64 *)operator new(200LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v2[24] = 0LL;
    *v2 = 0LL;
    v2[1] = 0LL;
    v2[2] = 0LL;
    v2[3] = 0LL;
    v2[4] = 0LL;
    v2[5] = 0LL;
    v2[6] = 0LL;
    v2[7] = 0LL;
    v2[8] = 0LL;
    v2[9] = 0LL;
    v2[10] = 0LL;
    v2[11] = 0LL;
    v2[12] = 0LL;
    v2[13] = 0LL;
    v2[14] = 0LL;
    v2[15] = 0LL;
    v2[16] = 0LL;
    v2[17] = 0LL;
    v2[18] = 0LL;
    v2[19] = 0LL;
    v2[20] = 0LL;
    v2[21] = 0LL;
    v2[22] = 0LL;
    v2[23] = 0LL;
  }
  else
  {
    v2 = 0LL;
  }
  v75 = (CMultitaskingViewServiceProvider::INIT_THREAD_DATA *)v2;
  if ( !v2 )
  {
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      302LL,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
      (const char *)0x8007000ELL);
LABEL_125:
    CAutoMemPtr<CMultitaskingViewServiceProvider::INIT_THREAD_DATA>::~CAutoMemPtr<CMultitaskingViewServiceProvider::INIT_THREAD_DATA>(&v75);
    return LastError;
  }
  *(_QWORD *)v53 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v53);
  Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IMultitaskingViewServiceProvider,IMultitaskingViewTaskScheduler>>(
    (__int64)this,
    &GUID_90adbab9_cdb8_43dd_8daa_ba1180be5215,
    v53);
  v4 = CMarshaledInterface::Marshal(v2, &GUID_90adbab9_cdb8_43dd_8daa_ba1180be5215, *(IUnknown **)v53, 2);
  LastError = v4;
  if ( v4 < 0 )
  {
    v5 = 307LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
      (const char *)(unsigned int)v4);
LABEL_9:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v53);
    goto LABEL_125;
  }
  v4 = CMarshaledInterface::Marshal(v2 + 1, &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5, *((IUnknown **)this + 28), 2);
  LastError = v4;
  if ( v4 < 0 )
  {
    v5 = 309LL;
    goto LABEL_8;
  }
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  v6 = IUnknown_QueryService(
         *((IUnknown **)this + 2),
         &GUID_e0fe7384_5482_4659_ab2c_4ff038948779,
         &GUID_e0fe7384_5482_4659_ab2c_4ff038948779,
         &ppvOut);
  LastError = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      312LL,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
      (const char *)(unsigned int)v6);
LABEL_14:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    goto LABEL_9;
  }
  v7 = CMarshaledInterface::Marshal(v2 + 3, &GUID_e0fe7384_5482_4659_ab2c_4ff038948779, (IUnknown *)ppvOut, 2);
  LastError = v7;
  if ( v7 >= 0 )
  {
    v55 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v55);
    v10 = IUnknown_QueryService(
            *((IUnknown **)this + 2),
            &GUID_af6eec2f_c097_4f4a_b536_3cb918550cb3,
            &GUID_af6eec2f_c097_4f4a_b536_3cb918550cb3,
            &v55);
    LastError = v10;
    if ( v10 < 0 )
    {
      v11 = 316LL;
LABEL_23:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v11,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
        (const char *)(unsigned int)v10);
LABEL_24:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v55);
      goto LABEL_14;
    }
    v10 = CMarshaledInterface::Marshal(v2 + 2, &GUID_af6eec2f_c097_4f4a_b536_3cb918550cb3, (IUnknown *)v55, 2);
    LastError = v10;
    if ( v10 < 0 )
    {
      v11 = 317LL;
      goto LABEL_23;
    }
    v57 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v57);
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 2),
           (const GUID *const)&SID_VirtualDesktopManager,
           &GUID_4970ba3d_fd4e_4647_bea3_d89076ef4b9c,
           &v57) >= 0 )
    {
      CMarshaledInterface::Marshal(v2 + 4, &GUID_4970ba3d_fd4e_4647_bea3_d89076ef4b9c, (IUnknown *)v57, 2);
    }
    v56 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v56);
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 2),
           (const GUID *const)&SID_VirtualDesktopPinnedApps,
           &GUID_4ce81583_1e4c_4632_a621_07a53543148f,
           &v56) >= 0 )
    {
      v12 = CMarshaledInterface::Marshal(v2 + 5, &GUID_4ce81583_1e4c_4632_a621_07a53543148f, (IUnknown *)v56, 2);
      LastError = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          328LL,
          (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
          (const char *)(unsigned int)v12);
LABEL_32:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v56);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v57);
        goto LABEL_24;
      }
    }
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl) )
    {
      v70 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v70);
      v13 = IUnknown_QueryService(
              *((IUnknown **)this + 2),
              &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
              &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
              &v70);
      LastError = v13;
      if ( v13 < 0 )
      {
        v14 = 334LL;
LABEL_36:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v14,
          (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
          (const char *)(unsigned int)v13);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v70);
        goto LABEL_32;
      }
      v13 = CMarshaledInterface::Marshal(v2 + 6, &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a, (IUnknown *)v70, 2);
      LastError = v13;
      if ( v13 < 0 )
      {
        v14 = 335LL;
        goto LABEL_36;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v70);
    }
    v58 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v58);
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 2),
           (const GUID *const)&SID_VirtualDesktopNotificationService,
           &GUID_0cd45e71_d927_4f15_8b0a_8fef525337bf,
           &v58) >= 0 )
    {
      v15 = CMarshaledInterface::Marshal(v2 + 7, &GUID_0cd45e71_d927_4f15_8b0a_8fef525337bf, (IUnknown *)v58, 2);
      LastError = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          341LL,
          (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
          (const char *)(unsigned int)v15);
LABEL_43:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v58);
        goto LABEL_32;
      }
    }
    v59 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v59);
    v16 = IUnknown_QueryService(
            *((IUnknown **)this + 2),
            &stru_180818528,
            &GUID_103231ae_04cb_4e5e_b63d_e3ce47cd0f0a,
            &v59);
    LastError = v16;
    if ( v16 < 0 )
    {
      v17 = 345LL;
LABEL_46:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v17,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
        (const char *)(unsigned int)v16);
LABEL_47:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v59);
      goto LABEL_43;
    }
    v16 = CMarshaledInterface::Marshal(v2 + 8, &GUID_103231ae_04cb_4e5e_b63d_e3ce47cd0f0a, (IUnknown *)v59, 2);
    LastError = v16;
    if ( v16 < 0 )
    {
      v17 = 346LL;
      goto LABEL_46;
    }
    v60 = 0LL;
    v18 = (void (__fastcall ***)(_QWORD, GUID *, IUnknown **))*((_QWORD *)this + 25);
    v19 = **v18;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v60);
    v19(v18, &GUID_6e7da126_f47e_4b81_b43f_e466cf325f58, &v60);
    v20 = CMarshaledInterface::Marshal(v2 + 9, &GUID_6e7da126_f47e_4b81_b43f_e466cf325f58, v60, 2);
    LastError = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        350LL,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
        (const char *)(unsigned int)v20);
LABEL_52:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v60);
      goto LABEL_47;
    }
    v61 = 0LL;
    v21 = *((_QWORD *)this + 22);
    v22 = *(__int64 (__fastcall **)(__int64, IUnknown **))(*(_QWORD *)v21 + 64LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v61);
    v23 = v22(v21, &v61);
    LastError = v23;
    if ( v23 < 0 )
    {
      v24 = 353LL;
LABEL_55:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v24,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
        (const char *)(unsigned int)v23);
LABEL_56:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v61);
      goto LABEL_52;
    }
    v23 = CMarshaledInterface::Marshal(v2 + 10, &GUID_4639c886_cffe_492c_915a_1e3f02d22434, v61, 2);
    LastError = v23;
    if ( v23 < 0 )
    {
      v24 = 354LL;
      goto LABEL_55;
    }
    v62 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v62);
    v25 = IUnknown_QueryService(
            *((IUnknown **)this + 2),
            &stru_180818518,
            &GUID_4214f6fa_eb36_4e2f_9ca2_23fdc1832df7,
            &v62);
    LastError = v25;
    if ( v25 < 0 )
    {
      v26 = 357LL;
LABEL_61:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v26,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
        (const char *)(unsigned int)v25);
LABEL_62:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v62);
      goto LABEL_56;
    }
    v25 = CMarshaledInterface::Marshal(v2 + 11, &GUID_4214f6fa_eb36_4e2f_9ca2_23fdc1832df7, (IUnknown *)v62, 2);
    LastError = v25;
    if ( v25 < 0 )
    {
      v26 = 358LL;
      goto LABEL_61;
    }
    v63 = 0LL;
    v27 = (__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **))*((_QWORD *)this + 26);
    v28 = **v27;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v63);
    v29 = v28(v27, &GUID_373e56cf_0a1b_4b4a_a1a4_a46b25ffd7e3, &v63);
    LastError = v29;
    if ( v29 < 0 )
    {
      v30 = 361LL;
LABEL_67:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v30,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
        (const char *)(unsigned int)v29);
LABEL_68:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v63);
      goto LABEL_62;
    }
    v29 = CMarshaledInterface::Marshal(v2 + 12, &GUID_373e56cf_0a1b_4b4a_a1a4_a46b25ffd7e3, v63, 2);
    LastError = v29;
    if ( v29 < 0 )
    {
      v30 = 362LL;
      goto LABEL_67;
    }
    v64 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v64);
    v31 = IUnknown_QueryService(
            *((IUnknown **)this + 2),
            (const GUID *const)&SID_ShellTargetingTracker,
            &GUID_c59a546b_412b_40f3_b151_9b3202e2835f,
            &v64);
    LastError = v31;
    if ( v31 < 0 )
    {
      v32 = 365LL;
LABEL_73:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v32,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
        (const char *)(unsigned int)v31);
LABEL_74:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v64);
      goto LABEL_68;
    }
    v31 = CMarshaledInterface::Marshal(v2 + 13, &GUID_c59a546b_412b_40f3_b151_9b3202e2835f, (IUnknown *)v64, 2);
    LastError = v31;
    if ( v31 < 0 )
    {
      v32 = 366LL;
      goto LABEL_73;
    }
    v65 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v65);
    v33 = IUnknown_QueryService(
            *((IUnknown **)this + 2),
            &GUID_fff59320_db70_4865_8fed_8b502d692f12,
            &GUID_fff59320_db70_4865_8fed_8b502d692f12,
            &v65);
    LastError = v33;
    if ( v33 < 0 )
    {
      v34 = 369LL;
LABEL_79:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v34,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
        (const char *)(unsigned int)v33);
LABEL_80:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v65);
      goto LABEL_74;
    }
    v33 = CMarshaledInterface::Marshal(v2 + 14, &GUID_fff59320_db70_4865_8fed_8b502d692f12, (IUnknown *)v65, 2);
    LastError = v33;
    if ( v33 < 0 )
    {
      v34 = 370LL;
      goto LABEL_79;
    }
    v66 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v66);
    v35 = IUnknown_QueryService(
            *((IUnknown **)this + 2),
            (const GUID *const)&SID_ApplicationViewIconLoaderService,
            &GUID_f622d8ac_35d3_4374_9148_66f1f7894191,
            &v66);
    LastError = v35;
    if ( v35 < 0 )
    {
      v36 = 382LL;
LABEL_85:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v36,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
        (const char *)(unsigned int)v35);
LABEL_86:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v66);
      goto LABEL_80;
    }
    v35 = CMarshaledInterface::Marshal(v2 + 16, &GUID_f622d8ac_35d3_4374_9148_66f1f7894191, (IUnknown *)v66, 2);
    LastError = v35;
    if ( v35 < 0 )
    {
      v36 = 383LL;
      goto LABEL_85;
    }
    v67 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v67);
    v37 = IUnknown_QueryService(
            *((IUnknown **)this + 2),
            (const GUID *const)&SID_IImmersiveMonitorService,
            &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
            &v67);
    LastError = v37;
    if ( v37 < 0 )
    {
      v38 = 386LL;
LABEL_91:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v38,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
        (const char *)(unsigned int)v37);
LABEL_92:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v67);
      goto LABEL_86;
    }
    v37 = CMarshaledInterface::Marshal(v2 + 19, &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2, (IUnknown *)v67, 2);
    LastError = v37;
    if ( v37 < 0 )
    {
      v38 = 387LL;
      goto LABEL_91;
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_XamlAllUpView>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_XamlAllUpView>::GetImpl'::`2'::impl,
      1u,
      v39,
      v40);
    v73 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v73);
    IUnknown_QueryService(
      *((IUnknown **)this + 2),
      (const GUID *const)&SID_VirtualDesktopDataSource,
      &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
      &v73);
    if ( v73 )
    {
      CMarshaledInterface::Marshal(v2 + 17, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, (IUnknown *)v73, 2);
    }
    v72 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v72);
    IUnknown_QueryService(
      *((IUnknown **)this + 2),
      (const GUID *const)&SID_VirtualDesktopController,
      &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
      &v72);
    if ( v72 )
    {
      v41 = CMarshaledInterface::Marshal(v2 + 18, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, (IUnknown *)v72, 2);
      LastError = v41;
      if ( v41 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          403LL,
          (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
          (const char *)(unsigned int)v41);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v72);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v73);
        goto LABEL_92;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v72);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v73);
    v68 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v68);
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 2),
           &stru_180818538,
           &GUID_8bc0416b_e6fa_4b43_9553_9386b4584de0,
           &v68) >= 0 )
    {
      v42 = CMarshaledInterface::Marshal(v2 + 20, &GUID_8bc0416b_e6fa_4b43_9553_9386b4584de0, (IUnknown *)v68, 2);
      LastError = v42;
      if ( v42 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          410LL,
          (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
          (const char *)(unsigned int)v42);
LABEL_103:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v68);
        goto LABEL_92;
      }
    }
    v69 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v69);
    v43 = IUnknown_QueryService(
            *((IUnknown **)this + 2),
            (const GUID *const)&SID_ImmersiveShellHookService,
            &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
            &v69);
    LastError = v43;
    if ( v43 < 0 )
    {
      v44 = 414LL;
LABEL_106:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v44,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
        (const char *)(unsigned int)v43);
LABEL_107:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v69);
      goto LABEL_103;
    }
    v43 = CMarshaledInterface::Marshal(v2 + 21, &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4, (IUnknown *)v69, 2);
    LastError = v43;
    if ( v43 < 0 )
    {
      v44 = 415LL;
      goto LABEL_106;
    }
    v71 = 0LL;
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 2),
           &winrt::impl::guid_v<winrt::Windows::Internal::UI::Shell::IWindowTabExtension>,
           &GUID_0e84cceb_709b_52d2_a663_ec5130862a9b,
           &v71) >= 0 )
    {
      v45 = CMarshaledInterface::Marshal(v2 + 22, &GUID_0e84cceb_709b_52d2_a663_ec5130862a9b, (IUnknown *)v71, 2);
      LastError = v45;
      if ( v45 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          421LL,
          (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
          (const char *)(unsigned int)v45);
LABEL_113:
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v71);
        goto LABEL_107;
      }
    }
    v74 = 0LL;
    v46 = IUnknown_QueryService(
            *((IUnknown **)this + 2),
            &GUID_cb6e4ee4_9424_5bb0_b290_0e37b7c5c386,
            &GUID_cb6e4ee4_9424_5bb0_b290_0e37b7c5c386,
            &v74);
    v47 = retaddr;
    if ( v46 >= 0 )
    {
      v46 = CMarshaledInterface::Marshal(v2 + 23, &GUID_cb6e4ee4_9424_5bb0_b290_0e37b7c5c386, (IUnknown *)v74, 2);
      v47 = retaddr;
      if ( v46 >= 0 )
      {
LABEL_119:
        EventW = CreateEventW(0LL, 1, 0, 0LL);
        CAutoHandle<void *>::~CAutoHandle<void *>((void **)this + 30);
        *((_QWORD *)this + 30) = EventW;
        if ( EventW )
        {
          v2[24] = (__int64)EventW;
          v75 = 0LL;
          if ( SHCreateThread(
                 (LPTHREAD_START_ROUTINE)CMultitaskingViewServiceProvider::s_RunMTVThread,
                 v2,
                 8u,
                 (LPTHREAD_START_ROUTINE)CMultitaskingViewServiceProvider::s_InitMTVThread) )
          {
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v74);
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v71);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v69);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v68);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v67);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v66);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v65);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v64);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v63);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v62);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v61);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v60);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v59);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v58);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v56);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v57);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v55);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v53);
            LastError = 0;
            goto LABEL_125;
          }
          CMultitaskingViewServiceProvider::INIT_THREAD_DATA::`scalar deleting destructor'((CMultitaskingViewServiceProvider::INIT_THREAD_DATA *)v2);
          v51 = 442LL;
        }
        else
        {
          v51 = 433LL;
        }
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)v51,
                      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
                      v50);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v74);
        goto LABEL_113;
      }
      v48 = 427LL;
    }
    else
    {
      v48 = 425LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v47,
      v48,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
      (const char *)(unsigned int)v46);
    goto LABEL_119;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    313LL,
    (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
    (const char *)(unsigned int)v7);
  v8 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  v9 = *(IUnknown **)v53;
  if ( *(_QWORD *)v53 )
  {
    *(_QWORD *)v53 = 0LL;
    ((void (__fastcall *)(IUnknown *))v9->lpVtbl->Release)(v9);
  }
  CMultitaskingViewServiceProvider::INIT_THREAD_DATA::`scalar deleting destructor'((CMultitaskingViewServiceProvider::INIT_THREAD_DATA *)v2);
  return LastError;
}
