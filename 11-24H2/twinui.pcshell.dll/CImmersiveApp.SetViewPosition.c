/*
 * XREFs of ?SetViewPosition@CImmersiveApp@@UEAAJPEAUIApplicationViewPosition@@PEBUAPPLICATION_VIEW_DATA_UPDATE@@PEAUIApplicationViewTitlebarConfiguration@@W4SET_IMM_APP_POS@@W4SESSION_IDLE_STATE@@PEAPEAXPEAUAPPLICATION_FRAME_CHROME_CHANGE_DATA@@W4APPLICATION_VIEW_CLOAK_TYPE@@W4ZBID@@@Z
 * Callers:
 *     ?_SetApplicationPos@CApplicationManager@@AEAAJPEAUIImmersiveApplication@@PEBUAPPLICATION_VIEW_DATA_UPDATE@@W4SET_IMM_APP_POS@@PEAPEAXW4APPLICATION_VIEW_CLOAK_TYPE@@@Z
 *     ?ApplyOperation@CApplicationManager@@UEAAJPEAUIImmersiveApplication@@PEAUIApplicationViewOperation@@@Z
 *     ?SetApplicationViewPosition@CApplicationManager@@UEAAJPEAUIImmersiveApplication@@PEAUIApplicationViewPosition@@W4SET_IMM_APP_POS@@@Z
 * Callees:
 *     ??$Make@VApplicationViewTitlebarConfiguration@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewTitlebarConfiguration@@@12@XZ
 *     ??0?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?_AddGhostStatus@CImmersiveWindowCollection@CImmersiveApp@@AEAAXW4GHOST_STATUS@@@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@W4REPORT_VISIBILITY_STATE@CReportWindowVisibilityChange@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@W4REPORT_VISIBILITY_STATE@CReportWindowVisibilityChange@@@@V?$CSimpleArrayStandardCompareHelper@W4REPORT_VISIBILITY_STATE@CReportWindowVisibilityChange@@@@V?$CSimpleArrayStandardMergeHelper@W4REPORT_VISIBILITY_STATE@CReportWindowVisibilityChange@@@@@@QEAAJ_K0@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_PersistFlagsToPresentationLayer@CloakType@CImmersiveApp@@AEAAXPEAUIApplicationPresentationLayer@@@Z
 *     ?_SetPos_HideApplication@CImmersiveApp@@AEAAXPEAUIApplicationViewPosition@@QEBUAPPLICATION_VIEW_DATA_UPDATE@@W4POSITION_APP_WINDOWS@@W4PROCESS_HIDE_OPTION_HOW@1@@Z
 *     ?_SetPos_ShowApplication@CImmersiveApp@@AEAAXPEAUIApplicationViewPosition@@QEBUAPPLICATION_VIEW_DATA_UPDATE@@W4POSITION_APP_WINDOWS@@_N@Z
 *     ?CanRemoveGhost@CImmersiveWindowCollection@CImmersiveApp@@QEBA_NXZ
 *     ?Destroy@?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?HideFrame@CImmersiveWindowCollection@CImmersiveApp@@QEAAJXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsApplicationWindowGhost@CImmersiveWindowCollection@CImmersiveApp@@QEBA_NXZ
 *     ?IsOverrideImmuneApplication@CReportWindowVisibilityChange@@QEBA_NPEAUIImmersiveApplicationInternal@@@Z
 *     ?ReconcileApplicationViewState@CImmersiveWindowCollection@CImmersiveApp@@QEAAJPEAUAPPLICATION_VIEW_DATA_UPDATE@@@Z
 *     ?RemoveSystemVisual@CImmersiveWindowCollection@CImmersiveApp@@QEAAX_N@Z
 *     ?SendVisibilityChanged@CImmersiveWindowCollection@CImmersiveApp@@QEAAX_J@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     ?ShowSystemVisual@CImmersiveWindowCollection@CImmersiveApp@@QEAAXW4__MIDL___MIDL_itf_shpriv_core_0000_0334_0001@@W4GHOST_STATUS@@@Z
 *     ?StartActivity@SetViewPosition@CImmersiveAppTelemetry@@QEAAXPEBG@Z
 *     ?Stop@?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?UpdateWindowsWithNewInfo@CImmersiveWindowCollection@CImmersiveApp@@QEAA?AW4UPDATE_APP_RESULT@2@QEBUAPPLICATION_VIEW_DATA_UPDATE@@W4POSITION_APP_WINDOWS@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CImmersiveApp::SetViewPosition(
        __int64 a1,
        __int64 a2,
        __int128 *a3,
        volatile signed __int32 *a4,
        unsigned int a5,
        int a6,
        __int64 a7,
        _QWORD *a8,
        unsigned int a9,
        int a10)
{
  __int128 *v13; // r13
  unsigned int v14; // edi
  struct IApplicationPresentationLayer *v16; // rdx
  int v17; // r14d
  bool v18; // r12
  bool v19; // r9
  __int16 v20; // ax
  __int16 v21; // r15
  char v22; // r14
  void (__fastcall *v23)(__int64, struct IUnknown **); // rdi
  void *v24; // r8
  PSRWLOCK v25; // rdi
  struct IUnknown *v26; // rax
  PVOID Ptr; // r12
  PSRWLOCK v28; // rdi
  PVOID v29; // rdx
  PVOID v30; // rcx
  _DWORD *v31; // rdx
  int v32; // eax
  __int64 v33; // rdi
  int updated; // eax
  struct IUnknown *v35; // rcx
  bool v36; // al
  __int64 v37; // rdx
  __int64 v38; // r8
  volatile signed __int32 **v39; // rax
  struct IApplicationPresentationLayer *v40; // rdx
  bool v41; // zf
  unsigned int v42; // edi
  bool IsApplicationWindowGhost; // al
  __int64 v44; // rcx
  unsigned int v45; // eax
  void (__fastcall *v46)(__int64, __int64 *); // rdi
  void (__fastcall *v47)(__int64, __int64 *); // rdi
  char *v48; // rax
  char v49; // [rsp+30h] [rbp-D0h]
  bool v50; // [rsp+30h] [rbp-D0h]
  char v51; // [rsp+30h] [rbp-D0h]
  unsigned __int8 v52; // [rsp+31h] [rbp-CFh]
  char v53; // [rsp+32h] [rbp-CEh]
  __int64 v54; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v55; // [rsp+40h] [rbp-C0h]
  unsigned int v56; // [rsp+48h] [rbp-B8h]
  struct IUnknown *v57; // [rsp+50h] [rbp-B0h] BYREF
  struct IUnknown *v58; // [rsp+58h] [rbp-A8h] BYREF
  volatile signed __int32 *v59; // [rsp+60h] [rbp-A0h]
  _QWORD *v60; // [rsp+68h] [rbp-98h]
  __int128 v61; // [rsp+70h] [rbp-90h] BYREF
  __int128 v62; // [rsp+80h] [rbp-80h]
  __int64 v63; // [rsp+90h] [rbp-70h]
  int v64; // [rsp+98h] [rbp-68h]
  _OWORD v65[2]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v66; // [rsp+C0h] [rbp-40h]
  int v67; // [rsp+C8h] [rbp-38h]
  _OWORD v68[2]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v69; // [rsp+F0h] [rbp-10h]
  volatile signed __int32 *v70[42]; // [rsp+120h] [rbp+20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

  v55 = a2;
  v60 = a8;
  wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v70,
    (__int64)"SetViewPosition");
  v70[0] = (volatile signed __int32 *)&CImmersiveAppTelemetry::SetViewPosition::`vftable';
  CImmersiveAppTelemetry::SetViewPosition::StartActivity(
    (CImmersiveAppTelemetry::SetViewPosition *)v70,
    *(const unsigned __int16 **)(a1 + 464));
  v61 = 0LL;
  v62 = 0LL;
  v63 = 0LL;
  v64 = 0;
  if ( a3 )
  {
    v61 = *a3;
    v62 = a3[1];
    v63 = *((_QWORD *)a3 + 4);
    v64 = *((_DWORD *)a3 + 10);
  }
  v13 = (__int128 *)((unsigned __int64)&v61 & -(__int64)(a3 != 0LL));
  memset_0(v68, 0, 0x50uLL);
  if ( (*(int (__fastcall **)(__int64, _OWORD *))(*(_QWORD *)a1 + 344LL))(a1, v68) >= 0 )
  {
    if ( a3 )
    {
      DWORD2(v61) = DWORD2(v68[0]);
      HIDWORD(v63) = HIDWORD(v69);
    }
    else
    {
      v61 = v68[0];
      v62 = v68[1];
      v63 = v69;
      v13 = &v61;
    }
  }
  if ( (a5 & 0xFFFFF000) != 0
    || (a5 & 0x48) == 0x48
    || (a5 & 0x600) == 0x600
    || (a5 & 0x180) == 0x180
    || a9 && ((a9 - 1LL) & a9) != 0
    || (a5 & 0x800) != 0 && (a5 & 2) == 0 )
  {
    v14 = -2147024809;
    goto LABEL_15;
  }
  if ( !*(_BYTE *)(a1 + 608) && ((*(_DWORD *)(a1 + 456) & 1) != 0 || (*(_DWORD *)(a1 + 456) & 8) != 0)
    || (v49 = 1, (a5 & 3) == 0) )
  {
    v49 = 0;
  }
  v59 = a4;
  if ( a4 )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)a4 + 8LL))(a4);
  }
  else if ( (a5 & 0x780) != 0 )
  {
    v39 = Microsoft::WRL::Details::Make<ApplicationViewTitlebarConfiguration,>((volatile signed __int32 **)&v58);
    a4 = *v39;
    *v39 = 0LL;
    v54 = 0LL;
    v59 = a4;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v54);
    Microsoft::WRL::ComPtr<ApplicationViewTitlebarConfiguration>::InternalRelease((volatile signed __int32 **)&v58);
    if ( a4 )
    {
      if ( (a5 & 0x180) != 0 )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, _QWORD))(*(_QWORD *)a4 + 24LL))(a4, (a5 >> 7) & 1);
      }
      if ( (a5 & 0x600) != 0 )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, __int64, _QWORD))(*(_QWORD *)a4 + 40LL))(
          a4,
          1LL,
          (a5 >> 9) & 1);
      }
    }
  }
  if ( a9 == 2 || !v49 )
  {
    if ( (a5 & 1) != 0 )
    {
      v16 = *(struct IApplicationPresentationLayer **)(a1 + 320);
      *(_DWORD *)(a1 + 504) &= ~a9;
      CImmersiveApp::CloakType::_PersistFlagsToPresentationLayer((LPCWSTR *)(a1 + 504), v16);
      v17 = a5 & 2;
    }
    else
    {
      v17 = a5 & 2;
      if ( (a5 & 2) != 0 )
      {
        v40 = *(struct IApplicationPresentationLayer **)(a1 + 320);
        *(_DWORD *)(a1 + 504) |= a9;
        CImmersiveApp::CloakType::_PersistFlagsToPresentationLayer((LPCWSTR *)(a1 + 504), v40);
      }
    }
    if ( !v49 )
    {
      v56 = 0;
      if ( !*(_BYTE *)(a1 + 368) || *(_BYTE *)(a1 + 369) )
      {
        v52 = 0;
        if ( v17 )
        {
          v53 = 1;
          if ( a9 )
          {
LABEL_36:
            v18 = a6 == 1
               && !CReportWindowVisibilityChange::IsOverrideImmuneApplication(
                     (CReportWindowVisibilityChange *)&CApplicationManagerUtility::g_pIAMGlobals[1],
                     (struct IUnknown *)(a1 & ((unsigned __int128)-(__int128)(unsigned __int64)(a1 - 112) >> 64)));
            v19 = *(_DWORD *)(a1 + 724) != *(_DWORD *)(a1 + 708)
               || *(_DWORD *)(a1 + 728) != *(_DWORD *)(a1 + 712)
               || *(_DWORD *)(a1 + 732) != *(_DWORD *)(a1 + 716)
               || *(_DWORD *)(a1 + 736) != *(_DWORD *)(a1 + 720)
               || *(_DWORD *)(a1 + 756) != *(_DWORD *)(a1 + 740)
               || *(_DWORD *)(a1 + 760) != *(_DWORD *)(a1 + 744)
               || *(_DWORD *)(a1 + 764) != *(_DWORD *)(a1 + 748)
               || *(_DWORD *)(a1 + 768) != *(_DWORD *)(a1 + 752);
            v50 = v19;
            *(_QWORD *)(a1 + 724) = *(_QWORD *)(a1 + 708);
            *(_QWORD *)(a1 + 732) = *(_QWORD *)(a1 + 716);
            *(_QWORD *)(a1 + 756) = *(_QWORD *)(a1 + 740);
            *(_QWORD *)(a1 + 764) = *(_QWORD *)(a1 + 748);
            if ( v19 )
            {
              (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 320) + 296LL))(*(_QWORD *)(a1 + 320));
              (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 320) + 304LL))(
                *(_QWORD *)(a1 + 320),
                *(_QWORD *)(a1 + 740),
                *(_QWORD *)(a1 + 748));
              v19 = v50;
            }
            v20 = a5 & (v52 - 3);
            if ( ((unsigned __int8)a5 & (unsigned __int8)(v52 - 3) & 1) != 0 && *(_DWORD *)(a1 + 504) )
            {
              v20 &= ~1u;
            }
            if ( v52 )
            {
              if ( (v20 & 2) != 0 )
              {
LABEL_48:
                v21 = v20 & 0xFFFB;
                if ( !v18 )
                {
                  v21 = v20;
                }
                v22 = 0;
                if ( (v21 & 0x40) != 0 )
                {
                  v22 = 8;
                }
                else if ( v19 )
                {
                  v22 = 17;
                }
                else if ( v55 || v13 )
                {
                  if ( v18 )
                  {
                    v22 = 2;
                  }
                  else if ( (v21 & 1) != 0 )
                  {
                    v22 = 1;
                  }
                  else
                  {
                    v36 = v52 && (v21 & 2) != 0 && v13 && (*((_BYTE *)v13 + 40) & 2) != 0;
                    if ( (v21 & 8) != 0 || v36 || (v22 = 1, !v52) )
                    {
                      v22 = 2;
                    }
                  }
                }
                else if ( v18 )
                {
                  v22 = 4;
                }
                v57 = 0LL;
                v23 = *(void (__fastcall **)(__int64, struct IUnknown **))(*(_QWORD *)a1 + 464LL);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v57);
                v23(a1, &v57);
                if ( (v22 & 1) == 0 )
                {
                  goto LABEL_64;
                }
                v25 = CApplicationManagerUtility::g_pIAMGlobals;
                v26 = v57;
                v58 = v57;
                Ptr = CApplicationManagerUtility::g_pIAMGlobals[2].Ptr;
                if ( (a1 & ((unsigned __int128)-(__int128)(unsigned __int64)(a1 - 112) >> 64)) != 0 )
                {
                  if ( CReportWindowVisibilityChange::IsOverrideImmuneApplication(
                         (CReportWindowVisibilityChange *)&CApplicationManagerUtility::g_pIAMGlobals[1],
                         (struct IUnknown *)(a1 & ((unsigned __int128)-(__int128)(unsigned __int64)(a1 - 112) >> 64))) )
                  {
                    goto LABEL_64;
                  }
                  v26 = v58;
                }
                if ( Ptr )
                {
                  v41 = *((_DWORD *)v25[1].Ptr + (_QWORD)Ptr - 1) == 1;
                }
                else
                {
                  if ( !LODWORD(v25[5].Ptr) || !(unsigned int)SHIsSameObject(v26, (struct IUnknown *)v25[6].Ptr) )
                  {
                    if ( HIDWORD(v25[5].Ptr) == 1 )
                    {
LABEL_64:
                      v51 = 0;
LABEL_65:
                      if ( *(_QWORD *)(a1 + 344) && (v21 & 1) != 0 )
                      {
                        v42 = 0;
                        if ( a6 == 1
                          && !CReportWindowVisibilityChange::IsOverrideImmuneApplication(
                                (CReportWindowVisibilityChange *)&CApplicationManagerUtility::g_pIAMGlobals[1],
                                (struct IUnknown *)(a1 & ((unsigned __int128)-(__int128)(unsigned __int64)(a1 - 112) >> 64))) )
                        {
                          v42 = 2;
                        }
                        IsApplicationWindowGhost = CImmersiveApp::CImmersiveWindowCollection::IsApplicationWindowGhost((CImmersiveApp::CImmersiveWindowCollection *)(a1 + 176));
                        v44 = a1 + 176;
                        if ( IsApplicationWindowGhost )
                        {
                          CImmersiveApp::CImmersiveWindowCollection::_AddGhostStatus(v44, v42);
                        }
                        else
                        {
                          CImmersiveApp::CImmersiveWindowCollection::ShowSystemVisual(v44, 0LL, v42);
                        }
                      }
                      if ( v60 )
                      {
                        (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 320) + 152LL))(
                          *(_QWORD *)(a1 + 320),
                          *v60);
                        if ( v13 )
                        {
                          memset(v65, 0, sizeof(v65));
                          v66 = 0LL;
                          v67 = 0;
                          v32 = CImmersiveApp::CImmersiveWindowCollection::ReconcileApplicationViewState(
                                  (CImmersiveApp::CImmersiveWindowCollection *)(a1 + 176),
                                  (struct APPLICATION_VIEW_DATA_UPDATE *)v65);
                          if ( v32 < 0 )
                          {
                            wil::details::in1diag3::_Log_Hr(
                              retaddr,
                              5547LL,
                              (__int64)"pcshell\\twinui\\appmanager\\lib\\immapp.cpp",
                              (const char *)(unsigned int)v32);
                          }
                          else
                          {
                            *((_DWORD *)v13 + 2) = DWORD2(v65[0]);
                            *((_DWORD *)v13 + 9) = HIDWORD(v66);
                          }
                        }
                      }
                      if ( a4 )
                      {
                        (*(void (__fastcall **)(_QWORD, volatile signed __int32 *))(**(_QWORD **)(a1 + 320) + 168LL))(
                          *(_QWORD *)(a1 + 320),
                          a4);
                      }
                      if ( (v21 & 3) != 0 )
                      {
                        if ( (v21 & 1) != 0 )
                        {
                          CImmersiveApp::_SetPos_ShowApplication(a1 - 112, v55, (__int64)v13, v22, v51);
                        }
                        else
                        {
                          v45 = 0;
                          if ( (v21 & 4) != 0 )
                          {
                            v45 = (v51 != 0) + 1;
                          }
                          CImmersiveApp::_SetPos_HideApplication(a1 - 112, v55, (__int64)v13, v22, v45);
                        }
                        v22 = 0;
                      }
                      if ( v53 && *(_BYTE *)(a1 + 368) )
                      {
                        *(_BYTE *)(a1 + 368) = 0;
                        CImmersiveApp::CImmersiveWindowCollection::HideFrame((CImmersiveApp::CImmersiveWindowCollection *)(a1 + 176));
                      }
                      if ( (v21 & 0x800) != 0 )
                      {
                        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 600LL))(a1, 0LL);
                      }
                      v33 = v55;
                      if ( (v22 & 3) != 0 )
                      {
                        if ( v55 )
                        {
                          (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 320) + 112LL))(
                            *(_QWORD *)(a1 + 320),
                            v55);
                        }
                        else if ( (v22 & 0x10) != 0 )
                        {
                          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 320) + 320LL))(*(_QWORD *)(a1 + 320));
                        }
                        updated = CImmersiveApp::CImmersiveWindowCollection::UpdateWindowsWithNewInfo(
                                    a1 + 176,
                                    (__int64)v13,
                                    v22);
                        if ( v51 && updated == 1 )
                        {
                          v54 = 0LL;
                          v46 = *(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 464LL);
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v54);
                          v46(a1, &v54);
                          CImmersiveApp::CImmersiveWindowCollection::SendVisibilityChanged(
                            (CImmersiveApp::CImmersiveWindowCollection *)(a1 + 176),
                            9LL);
                          CImmersiveApp::CImmersiveWindowCollection::SendVisibilityChanged(
                            (CImmersiveApp::CImmersiveWindowCollection *)(a1 + 176),
                            10LL);
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v54);
                          v33 = v55;
                        }
                      }
                      if ( (v22 & 8) != 0 )
                      {
                        (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 320) + 112LL))(
                          *(_QWORD *)(a1 + 320),
                          v33);
                      }
                      if ( a10 )
                      {
                        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 320) + 256LL))(*(_QWORD *)(a1 + 320));
                      }
                      if ( (*(_BYTE *)(a1 + 456) & 1) != 0
                        && CImmersiveApp::CImmersiveWindowCollection::IsApplicationWindowGhost((CImmersiveApp::CImmersiveWindowCollection *)(a1 + 176))
                        && CImmersiveApp::CImmersiveWindowCollection::CanRemoveGhost(
                             (CImmersiveApp::CImmersiveWindowCollection *)(a1 + 176),
                             v37,
                             v38) )
                      {
                        CImmersiveApp::CImmersiveWindowCollection::RemoveSystemVisual((CImmersiveApp::CImmersiveWindowCollection *)(a1 + 176));
                      }
                      if ( v51 )
                      {
                        v54 = 0LL;
                        v47 = *(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 464LL);
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v54);
                        v47(a1, &v54);
                        v48 = (char *)CApplicationManagerUtility::g_pIAMGlobals[2].Ptr;
                        if ( v48 )
                        {
                          CApplicationManagerUtility::g_pIAMGlobals[2].Ptr = v48 - 1;
                        }
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v54);
                      }
                      v35 = v57;
                      if ( v57 )
                      {
                        v57 = 0LL;
                        ((void (__fastcall *)(struct IUnknown *))v35->lpVtbl->Release)(v35);
                      }
                      v14 = v56;
                      goto LABEL_13;
                    }
LABEL_59:
                    v51 = 1;
                    v28 = CApplicationManagerUtility::g_pIAMGlobals;
                    v29 = CApplicationManagerUtility::g_pIAMGlobals[2].Ptr;
                    if ( v29 != CApplicationManagerUtility::g_pIAMGlobals[4].Ptr
                      || (int)CTSimpleArray<enum CReportWindowVisibilityChange::REPORT_VISIBILITY_STATE,4294967294,CTPolicyCoTaskMem<enum CReportWindowVisibilityChange::REPORT_VISIBILITY_STATE>,CSimpleArrayStandardCompareHelper<enum CReportWindowVisibilityChange::REPORT_VISIBILITY_STATE>,CSimpleArrayStandardMergeHelper<enum CReportWindowVisibilityChange::REPORT_VISIBILITY_STATE>>::_EnsureCapacity(
                                (__int64)&CApplicationManagerUtility::g_pIAMGlobals[1],
                                (unsigned __int64)v29 + 1,
                                v24) >= 0 )
                    {
                      v30 = v28[2].Ptr;
                      v28[2].Ptr = (char *)v30 + 1;
                      v31 = (char *)v28[1].Ptr + 4 * (_QWORD)v30;
                      if ( v31 )
                      {
                        *v31 = 1;
                      }
                    }
                    goto LABEL_65;
                  }
                  v41 = LODWORD(v25[5].Ptr) == 1;
                }
                if ( v41 )
                {
                  goto LABEL_64;
                }
                goto LABEL_59;
              }
            }
            else if ( (v20 & 1) == 0 )
            {
              goto LABEL_48;
            }
            v20 &= 0xFFF3u;
            goto LABEL_48;
          }
        }
      }
      else
      {
        v52 = 1;
      }
      v53 = 0;
      goto LABEL_36;
    }
  }
  v14 = -2147019873;
LABEL_13:
  if ( a4 )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)a4 + 16LL))(a4);
  }
LABEL_15:
  wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v70, v14);
  v70[0] = (volatile signed __int32 *)&CImmersiveAppTelemetry::SetViewPosition::`vftable';
  wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v70);
  wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v70);
  return v14;
}
