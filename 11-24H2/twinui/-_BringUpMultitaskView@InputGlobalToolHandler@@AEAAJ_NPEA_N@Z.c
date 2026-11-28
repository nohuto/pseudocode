/*
 * XREFs of ?_BringUpMultitaskView@InputGlobalToolHandler@@AEAAJ_NPEA_N@Z @ 0x180247A1C
 * Callers:
 *     ?_AppSwitch@InputGlobalToolHandler@@AEAAJ_N@Z @ 0x180247938 (-_AppSwitch@InputGlobalToolHandler@@AEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180013604 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C10C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004FD28 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     _lambda_82ff5c0de56be9a203c7c0f87bfa8e01_::__lambda_82ff5c0de56be9a203c7c0f87bfa8e01_ @ 0x1800B4B34 (_lambda_82ff5c0de56be9a203c7c0f87bfa8e01_--__lambda_82ff5c0de56be9a203c7c0f87bfa8e01_.c)
 *     MakeMultitaskingViewTaskCallback__lambda_dad711f584bb4b75a94b1e2f6f4862c3___ @ 0x180245E3C (MakeMultitaskingViewTaskCallback__lambda_dad711f584bb4b75a94b1e2f6f4862c3___.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall InputGlobalToolHandler::_BringUpMultitaskView(InputGlobalToolHandler *this, char a2, bool *a3)
{
  LPVOID *ppv; // r15
  HRESULT Instance; // eax
  unsigned int MultitaskingViewTaskCallback__lambda_dad711f584bb4b75a94b1e2f6f4862c3; // ebx
  __int64 *v10; // r12
  char *v11; // rsi
  char *v12; // r12
  LPVOID v13; // rdi
  __int64 (__fastcall *v14)(LPVOID, SID *, GUID *, __int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD)); // rbx
  int v15; // eax
  __int64 v16; // rdx
  __int64 (__fastcall ***v17)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v18)(_QWORD, GUID *, __int64 *); // rdi
  LPVOID v19; // rdi
  __int64 (__fastcall *v20)(LPVOID, SID *, GUID *, char *); // rbx
  LPVOID v21; // rdi
  __int64 (__fastcall *v22)(LPVOID, GUID *, GUID *, char *); // rbx
  __int64 v23; // rdi
  __int64 (__fastcall *v24)(__int64, _QWORD, GUID *, GUID *, __int64 *); // rbx
  __int64 *v25; // rax
  int v26; // eax
  __int64 v27; // rdi
  unsigned int (__fastcall *v28)(__int64, __int64 *); // rbx
  __int64 v29; // rdi
  __int64 (__fastcall *v30)(__int64, __int64 *); // rbx
  int v31; // eax
  __int64 v32; // rdx
  int v33; // eax
  __int64 v34; // rbx
  __int64 (__fastcall *v35)(__int64, _QWORD, GUID *, __int64 *); // rdi
  unsigned __int64 v36; // r9
  __int64 v37; // rdx
  int v38; // eax
  LPVOID v39; // rdi
  __int64 (__fastcall *v40)(LPVOID, SID *, GUID *, __int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD)); // rbx
  __int64 v41; // [rsp+30h] [rbp-30h] BYREF
  __int64 v42; // [rsp+38h] [rbp-28h] BYREF
  __int64 v43; // [rsp+40h] [rbp-20h] BYREF
  _QWORD *v44; // [rsp+48h] [rbp-18h]
  __int64 v45; // [rsp+50h] [rbp-10h] BYREF
  __int64 v46; // [rsp+58h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]
  __int64 (__fastcall ***v48)(_QWORD, GUID *, __int64 *); // [rsp+A0h] [rbp+40h] BYREF
  int v49; // [rsp+B0h] [rbp+50h] BYREF
  __int64 v50; // [rsp+B8h] [rbp+58h] BYREF

  *a3 = 0;
  ppv = (LPVOID *)((char *)this + 176);
  if ( !*((_QWORD *)this + 22) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 22);
    Instance = CoCreateInstance(
                 &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
                 0LL,
                 0x404u,
                 &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                 ppv);
    MultitaskingViewTaskCallback__lambda_dad711f584bb4b75a94b1e2f6f4862c3 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x400,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
        (const char *)(unsigned int)Instance);
      return MultitaskingViewTaskCallback__lambda_dad711f584bb4b75a94b1e2f6f4862c3;
    }
  }
  if ( !a2 )
  {
    v48 = 0LL;
    v39 = *ppv;
    v40 = *(__int64 (__fastcall **)(LPVOID, SID *, GUID *, __int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD)))(*(_QWORD *)*ppv + 24LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
    v15 = v40(
            v39,
            &SID_AllUpView,
            &GUID_e053969d_e07d_482d_ae3b_17d1f01bf1ad,
            (__int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD))&v48);
    MultitaskingViewTaskCallback__lambda_dad711f584bb4b75a94b1e2f6f4862c3 = v15;
    if ( v15 < 0 )
    {
      v16 = 1088LL;
      goto LABEL_50;
    }
    v15 = (*v48)[3](v48, 0LL, 0LL);
    MultitaskingViewTaskCallback__lambda_dad711f584bb4b75a94b1e2f6f4862c3 = v15;
    if ( v15 < 0 )
    {
      v16 = 1089LL;
      goto LABEL_50;
    }
    *a3 = 1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
    return 0LL;
  }
  v10 = (__int64 *)((char *)this + 184);
  v44 = (_QWORD *)((char *)this + 184);
  v11 = (char *)this + 192;
  if ( !*((_QWORD *)this + 23) || !*(_QWORD *)v11 )
    goto LABEL_10;
  v12 = (char *)this + 200;
  if ( !*((_QWORD *)this + 25) )
  {
    v10 = (__int64 *)((char *)this + 184);
LABEL_10:
    v48 = 0LL;
    v13 = *ppv;
    v14 = *(__int64 (__fastcall **)(LPVOID, SID *, GUID *, __int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD)))(*(_QWORD *)*ppv + 24LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
    v15 = v14(
            v13,
            &SID_MultitaskingViewServiceProvider,
            &GUID_90adbab9_cdb8_43dd_8daa_ba1180be5215,
            (__int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD))&v48);
    MultitaskingViewTaskCallback__lambda_dad711f584bb4b75a94b1e2f6f4862c3 = v15;
    if ( v15 < 0 )
    {
      v16 = 1032LL;
LABEL_50:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v16,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
        (const char *)(unsigned int)v15);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
      return MultitaskingViewTaskCallback__lambda_dad711f584bb4b75a94b1e2f6f4862c3;
    }
    v17 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v48;
    v18 = **v48;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v10);
    v15 = v18(v17, &GUID_b8445672_ee65_4e59_b5ef_fd73ca6b61e2, v10);
    MultitaskingViewTaskCallback__lambda_dad711f584bb4b75a94b1e2f6f4862c3 = v15;
    if ( v15 < 0 )
    {
      v16 = 1035LL;
      goto LABEL_50;
    }
    v19 = *ppv;
    v20 = *(__int64 (__fastcall **)(LPVOID, SID *, GUID *, char *))(*(_QWORD *)*ppv + 24LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 24);
    v15 = v20(v19, &SID_IImmersiveMonitorService, &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2, (char *)this + 192);
    MultitaskingViewTaskCallback__lambda_dad711f584bb4b75a94b1e2f6f4862c3 = v15;
    if ( v15 < 0 )
    {
      v16 = 1037LL;
      goto LABEL_50;
    }
    v21 = *ppv;
    v22 = *(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, char *))(*(_QWORD *)*ppv + 24LL);
    v12 = (char *)this + 200;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 25);
    v15 = v22(
            v21,
            &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
            &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
            (char *)this + 200);
    MultitaskingViewTaskCallback__lambda_dad711f584bb4b75a94b1e2f6f4862c3 = v15;
    if ( v15 < 0 )
    {
      v16 = 1039LL;
      goto LABEL_50;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
  }
  v43 = 0LL;
  v23 = *(_QWORD *)v11;
  v24 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, GUID *, __int64 *))(**(_QWORD **)v11 + 72LL);
  v25 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>(&v43);
  v26 = v24(v23, 0LL, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, v25);
  MultitaskingViewTaskCallback__lambda_dad711f584bb4b75a94b1e2f6f4862c3 = v26;
  if ( v26 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x414,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      (const char *)(unsigned int)v26);
LABEL_44:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v43);
    return MultitaskingViewTaskCallback__lambda_dad711f584bb4b75a94b1e2f6f4862c3;
  }
  v50 = 0LL;
  v27 = *(_QWORD *)v12;
  v28 = *(unsigned int (__fastcall **)(__int64, __int64 *))(**(_QWORD **)v12 + 72LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v50);
  if ( v28(v27, &v50) )
  {
    v41 = 0LL;
    v29 = *(_QWORD *)v12;
    v30 = *(__int64 (__fastcall **)(__int64, __int64 *))(**(_QWORD **)v12 + 24LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v41);
    v31 = v30(v29, &v41);
    MultitaskingViewTaskCallback__lambda_dad711f584bb4b75a94b1e2f6f4862c3 = v31;
    if ( v31 < 0 )
    {
      v32 = 1052LL;
LABEL_24:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v32,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
        (const char *)(unsigned int)v31);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v41);
LABEL_43:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v50);
      goto LABEL_44;
    }
    LODWORD(v48) = 0;
    v31 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v41 + 24LL))(
            v41,
            &v48);
    MultitaskingViewTaskCallback__lambda_dad711f584bb4b75a94b1e2f6f4862c3 = v31;
    if ( v31 < 0 )
    {
      v32 = 1055LL;
      goto LABEL_24;
    }
    v33 = 0;
    v49 = 0;
    while ( (_DWORD)v48 )
    {
      if ( v33 )
        goto LABEL_37;
      LODWORD(v48) = (_DWORD)v48 - 1;
      v34 = v41;
      v35 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v41 + 32LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v50);
      v31 = v35(v34, (unsigned int)v48, &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513, &v50);
      MultitaskingViewTaskCallback__lambda_dad711f584bb4b75a94b1e2f6f4862c3 = v31;
      if ( v31 < 0 )
      {
        v32 = 1062LL;
        goto LABEL_24;
      }
      v31 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v50 + 216LL))(v50, &v49);
      MultitaskingViewTaskCallback__lambda_dad711f584bb4b75a94b1e2f6f4862c3 = v31;
      if ( v31 < 0 )
      {
        v32 = 1063LL;
        goto LABEL_24;
      }
      v33 = v49;
    }
    if ( !v33 )
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
        "na",
        0x42Cu,
        "_BringUpMultitaskView: No views can be shown in switchers");
LABEL_37:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v41);
  }
  v42 = 0LL;
  v45 = v43;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v45);
  v46 = v50;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v46);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
  MultitaskingViewTaskCallback__lambda_dad711f584bb4b75a94b1e2f6f4862c3 = MakeMultitaskingViewTaskCallback__lambda_dad711f584bb4b75a94b1e2f6f4862c3_(
                                                                            &v42,
                                                                            (__int64)&v45);
  lambda_82ff5c0de56be9a203c7c0f87bfa8e01_::__lambda_82ff5c0de56be9a203c7c0f87bfa8e01_(&v45);
  if ( (MultitaskingViewTaskCallback__lambda_dad711f584bb4b75a94b1e2f6f4862c3 & 0x80000000) != 0 )
  {
    v36 = MultitaskingViewTaskCallback__lambda_dad711f584bb4b75a94b1e2f6f4862c3;
    v37 = 1080LL;
LABEL_42:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v37,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      (const char *)v36);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
    goto LABEL_43;
  }
  v38 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v44 + 24LL))(*v44, v42, 1LL);
  MultitaskingViewTaskCallback__lambda_dad711f584bb4b75a94b1e2f6f4862c3 = v38;
  if ( v38 < 0 )
  {
    v36 = (unsigned int)v38;
    v37 = 1082LL;
    goto LABEL_42;
  }
  *a3 = 1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v50);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v43);
  return 0LL;
}
