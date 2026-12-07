/*
 * XREFs of ?OnShellHookMessage@CApplicationManager@@UEAAJ_K_J@Z
 * Callers:
 *     ?SubscribeToServices@CApplicationManager@@UEAAJPEAUIServiceProvider@@@Z
 *     CDelayIAMOperations::CDelayedOperation__lambda_27d5c6bd3555df46180c2775e5ad1d68___::operator()
 * Callees:
 *     ??$_FindFirstApplication@VCImmersiveAppFinderByHwnd@@@CApplicationManager@@AEAAJAEBVCImmersiveAppFinderByHwnd@@PEAPEAUIImmersiveApplicationInternal@@PEA_K@Z
 *     ??1?$ActivityData@VCAppManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?_AnalyzeShellNotification@CApplicationManager@@AEAA_NPEAUHSHELL_DATA@1@@Z
 *     ?_GetGlobalSyncEventHandler@CApplicationManager@@AEAAJPEAPEAUISyncIAMEventHandler@@@Z
 *     ?_GetSingleMonitorObjectArray@CApplicationManager@@AEAAJPEAUIImmersiveMonitor@@PEAPEAUIObjectArray@@@Z
 *     ?_HandleActivation2@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@W4MODE_CHANGE_REASON@@@Z
 *     ?_HandleApplicationRequestActivation@CApplicationManager@@AEAAJQEBUHSHELL_DATA@1@@Z
 *     ?_HandleCloseRequested@CApplicationManager@@AEAAXAEBUHSHELL_DATA@1@PEAUIImmersiveApplication@@@Z
 *     ?_HandleImmersiveOwnedWindowVisibilityChange@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@PEAUHWND__@@@Z
 *     ?_HandleMonitorChanged@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@@Z
 *     ?_HandleWindowBecameOwned@CApplicationManager@@AEAAXPEAUHWND__@@QEBUHSHELL_DATA@1@@Z
 *     ?_HandleWindowBecameUnowned@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@@Z
 *     ?_HandleWindowChangedOwner@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@PEAUHWND__@@@Z
 *     ?_HandleWindowCreation@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_UpdatePerApplicationDataIfNeeded@CApplicationManager@@AEAAXPEAUIImmersiveApplicationInternal@@PEAUHWND__@@W4UpdateAppDataReason@1@@Z
 *     ?HandleCreation@CClassicWindowManager@@UEAA_NPEAUHWND__@@W4ZBID@@W4ClassicWindowCreationType@@PEAUIImmersiveMonitor@@W4ClassicWindowCreationOptions@@W4CLASSIC_WINDOW_ENSURE_REASONS@@PEA_N@Z
 *     ?HandleMonitorMove@CClassicWindowManager@@UEAA_NPEAUHWND__@@PEAUIImmersiveMonitor@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsActiveApp@CClassicWindowManager@@UEAA_NPEAUHWND__@@@Z
 *     ?OnMessage@CApplicationManager@@UEAA_JI_K_JPEA_N@Z
 *     ?RemoveOperation@CDelayIAMOperations@@QEAAPEAVCOperation@1@K@Z
 *     ?ReportStopActivity@?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z
 *     ?reset@?$shared_object@V?$ActivityData@VCAppManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?SetLogicalForegroundProcess@CRotationManagerSync@@UEAAXPEAUHWND__@@W4WindowType@@PEAUIImmersiveApplicationInternal@@@Z
 *     ?SetUnhandledException@?$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAJXZ
 *     ?StartActivity@OnShellHookMessage@IamTraceLogging@@QEAAX_KPEAUHWND__@@@Z
 *     ?Stop@?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=17
__int64 __fastcall CApplicationManager::OnShellHookMessage(
        CApplicationManager *this,
        RTL_SRWLOCK *a2,
        __int64 (__fastcall ***a3)(__int64 a1, GUID *a2, __int64 *a3))
{
  HWND v3; // r15
  char *v6; // rdi
  unsigned __int64 v7; // r12
  int v8; // ebx
  int v9; // eax
  DWORD CurrentThreadId; // ebx
  HRESULT ApartmentType; // esi
  int v12; // eax
  HWND v13; // r14
  HWND v14; // rbx
  unsigned int v15; // r12d
  bool v16; // r15
  __int64 *v17; // r10
  __int64 v18; // rax
  bool (__fastcall *v19)(__int64 *, CApplicationManagerUtility *, __int64, __int64, __int64, int, unsigned int, CClassicWindow *); // rax
  bool v20; // al
  int v21; // r15d
  struct IImmersiveMonitor *v22; // rbx
  _DWORD *v23; // rbx
  unsigned __int64 v24; // r14
  unsigned __int64 i; // rdi
  char v26; // di
  volatile signed __int32 *v27; // rcx
  struct IImmersiveApplication *v28; // rcx
  __int64 v30; // rcx
  unsigned __int8 (__fastcall *v31)(__int64, HWND); // rax
  HWND v32; // rbx
  CClassicWindowManager *v33; // rcx
  bool (__fastcall *v34)(CClassicWindowManager *, HWND); // rax
  struct ISyncIAMEventHandler *v36; // rcx
  struct IObjectArray *v37; // rcx
  __int64 (__fastcall ***v38)(__int64, GUID *, __int64 *); // r9
  int v39; // r8d
  __int64 v40; // rcx
  void (__fastcall *v41)(__int64, HWND, int, __int64); // rax
  __int64 (__fastcall ***v42)(__int64, GUID *, __int64 *); // rcx
  RTL_SRWLOCK *v43; // rbx
  bool (__fastcall *v44)(CClassicWindowManager *, HWND, struct IImmersiveMonitor *); // rax
  CClassicWindowManager *v45; // rcx
  struct CDelayIAMOperations::COperation *v46; // r15
  void *v47; // rbx
  __int64 (__fastcall ***v48)(__int64, GUID *, __int64 *); // [rsp+50h] [rbp-B0h] BYREF
  struct IImmersiveMonitor *v49; // [rsp+58h] [rbp-A8h] BYREF
  bool v50; // [rsp+60h] [rbp-A0h] BYREF
  void (__fastcall ***v51)(_QWORD, GUID *, struct IImmersiveApplication **); // [rsp+68h] [rbp-98h] BYREF
  HWND v52; // [rsp+70h] [rbp-90h] BYREF
  HWND v53; // [rsp+78h] [rbp-88h]
  int v54; // [rsp+80h] [rbp-80h]
  char v55; // [rsp+84h] [rbp-7Ch]
  char v56; // [rsp+85h] [rbp-7Bh]
  unsigned int v57; // [rsp+88h] [rbp-78h]
  char v58; // [rsp+8Ch] [rbp-74h]
  HWND hWnd[2]; // [rsp+90h] [rbp-70h]
  APTTYPE pAptType; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v61; // [rsp+A4h] [rbp-5Ch] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+A8h] [rbp-58h] BYREF
  struct ISyncIAMEventHandler *v63; // [rsp+B0h] [rbp-50h] BYREF
  struct IObjectArray *v64; // [rsp+B8h] [rbp-48h] BYREF
  struct IImmersiveApplication *v65; // [rsp+C0h] [rbp-40h] BYREF
  HWND v66; // [rsp+C8h] [rbp-38h] BYREF
  int v67; // [rsp+D0h] [rbp-30h]
  _DWORD *v68; // [rsp+D8h] [rbp-28h]
  unsigned __int64 v69; // [rsp+E0h] [rbp-20h]
  __int64 v70; // [rsp+E8h] [rbp-18h]
  __int64 v71; // [rsp+F0h] [rbp-10h]
  unsigned __int64 v72; // [rsp+F8h] [rbp-8h]
  HRESULT v73; // [rsp+100h] [rbp+0h]
  unsigned __int64 v74; // [rsp+108h] [rbp+8h] BYREF
  void **v75; // [rsp+110h] [rbp+10h] BYREF
  int v76; // [rsp+118h] [rbp+18h] BYREF
  char v77; // [rsp+11Ch] [rbp+1Ch]
  int v78; // [rsp+140h] [rbp+40h] BYREF
  const char *v79; // [rsp+148h] [rbp+48h]
  __int64 v80; // [rsp+150h] [rbp+50h]
  char v81; // [rsp+158h] [rbp+58h]
  int v82; // [rsp+160h] [rbp+60h]
  char v83[152]; // [rsp+168h] [rbp+68h] BYREF
  __int128 v84; // [rsp+200h] [rbp+100h]
  int v85; // [rsp+210h] [rbp+110h]
  __int64 v86; // [rsp+218h] [rbp+118h]
  int *v87; // [rsp+220h] [rbp+120h]
  void *v88; // [rsp+228h] [rbp+128h] BYREF
  _QWORD v89[3]; // [rsp+230h] [rbp+130h] BYREF
  int v90; // [rsp+248h] [rbp+148h]
  int *v91; // [rsp+250h] [rbp+150h]
  char v92; // [rsp+258h] [rbp+158h]
  WCHAR Filename[264]; // [rsp+260h] [rbp+160h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4B8h] [rbp+3B8h]

  v3 = (HWND)a3;
  v48 = a3;
  v6 = (char *)this - 160;
  v7 = ((unsigned __int64)this + 232) & -(__int64)(this != (CApplicationManager *)160);
  v51 = (void (__fastcall ***)(_QWORD, GUID *, struct IImmersiveApplication **))v7;
  v72 = v7;
  v8 = *(_DWORD *)(v7 + 0x2C);
  if ( v8 != 2 )
  {
    v9 = `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess;
    if ( `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess )
    {
      goto LABEL_3;
    }
    if ( GetModuleFileNameW(0LL, Filename, 0x104u) )
    {
      if ( FindStringOrdinal(0x800000u, Filename, -1, L"\\EXPLORER.EXE", -1, 1) != -1 )
      {
        `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess = 2;
        goto LABEL_19;
      }
      v12 = 1;
      `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess = 1;
    }
    else
    {
      v12 = `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess;
    }
    if ( v12 != 1 )
    {
      goto LABEL_19;
    }
    if ( v8 == 1 )
    {
      if ( (unsigned int)IsAppCompatModeEnabled(16LL) )
      {
        v9 = 2;
        `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess = 2;
      }
      else
      {
        v9 = `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess;
      }
LABEL_3:
      if ( v9 == 1 )
      {
        goto LABEL_4;
      }
LABEL_19:
      ApartmentType = !TryEnterCriticalSection((LPCRITICAL_SECTION)v7) ? 0x8001010E : 0;
      goto LABEL_20;
    }
  }
LABEL_4:
  if ( *(_DWORD *)(v7 + 40) == -3 )
  {
    goto LABEL_19;
  }
  CurrentThreadId = 0;
  pAptType = APTTYPE_STA;
  pAptQualifier = APTTYPEQUALIFIER_NONE;
  ApartmentType = CoGetApartmentType(&pAptType, &pAptQualifier);
  if ( ApartmentType < 0 )
  {
    goto LABEL_11;
  }
  if ( pAptType == APTTYPE_STA )
  {
LABEL_10:
    CurrentThreadId = GetCurrentThreadId();
    goto LABEL_12;
  }
  if ( pAptType == APTTYPE_MTA )
  {
    goto LABEL_12;
  }
  if ( pAptType != APTTYPE_NA )
  {
    if ( pAptType == APTTYPE_MAINSTA )
    {
      goto LABEL_10;
    }
LABEL_11:
    if ( ApartmentType < 0 )
    {
      goto LABEL_14;
    }
    goto LABEL_12;
  }
  CurrentThreadId = -1;
LABEL_12:
  if ( CurrentThreadId != *(_DWORD *)(v7 + 40) )
  {
    ApartmentType = -2147417842;
  }
LABEL_14:
  if ( ApartmentType >= 0 )
  {
    goto LABEL_19;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    200LL,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\Cowthreadusedetection.h",
    (const char *)(unsigned int)ApartmentType);
LABEL_20:
  v73 = ApartmentType;
  v52 = (HWND)a2;
  v53 = v3;
  v54 = 0;
  v56 = 0;
  v57 = 0;
  v58 = 0;
  *(_OWORD *)hWnd = 0LL;
  if ( a2 == (RTL_SRWLOCK *)17
    || a2 == (RTL_SRWLOCK *)18
    || a2 == (RTL_SRWLOCK *)19
    || a2 == (RTL_SRWLOCK *)20
    || a2 == (RTL_SRWLOCK *)26
    || a2 == (RTL_SRWLOCK *)29
    || a2 == (RTL_SRWLOCK *)32
    || a2 == (RTL_SRWLOCK *)34
    || (v55 = 1, a2 == (RTL_SRWLOCK *)65533) )
  {
    v55 = 0;
  }
  v65 = 0LL;
  v76 = 0;
  v77 = 0;
  v81 = 0;
  v78 = 0;
  v79 = "OnShellHookMessage";
  v80 = 0LL;
  v82 = 0;
  v84 = 0LL;
  memset_0(v83, 0, sizeof(v83));
  v85 = 1;
  v86 = 0LL;
  v87 = &v76;
  v88 = 0LL;
  v89[0] = 0LL;
  v89[1] = &v75;
  v89[2] = 0LL;
  v90 = 0;
  v91 = &v78;
  v92 = 0;
  v75 = &IamTraceLogging::OnShellHookMessage::`vftable';
  IamTraceLogging::OnShellHookMessage::StartActivity((IamTraceLogging::OnShellHookMessage *)&v75, a2, v3);
  if ( (unsigned __int64)&a2[-8192].Ptr + 2 > 1
    && CApplicationManager::_AnalyzeShellNotification(
         (CApplicationManager *)v6,
         (struct CApplicationManager::HSHELL_DATA *)&v52) )
  {
    AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
    if ( (unsigned __int64)v52 <= 0x19 )
    {
      if ( v52 != (HWND)25 )
      {
        if ( v52 == (HWND)17 )
        {
          CApplicationManager::_HandleWindowCreation(
            (CApplicationManager *)v6,
            (const struct CApplicationManager::HSHELL_DATA *const)&v52);
          goto LABEL_57;
        }
        if ( v52 == (HWND)18 )
        {
          v30 = *((_QWORD *)this + 47);
          v31 = *(unsigned __int8 (__fastcall **)(__int64, HWND))(*(_QWORD *)v30 + 72LL);
        }
        else
        {
          if ( v52 == (HWND)19 )
          {
            goto LABEL_98;
          }
          if ( v52 == (HWND)20 )
          {
            CApplicationManager::_HandleMonitorChanged(
              (CApplicationManager *)v6,
              (const struct CApplicationManager::HSHELL_DATA *const)&v52);
            goto LABEL_57;
          }
          if ( v52 == (HWND)21 )
          {
            if ( (unsigned int)(v54 - 2) > 1 )
            {
              goto LABEL_42;
            }
            CApplicationManager::_HandleImmersiveOwnedWindowVisibilityChange(
              (CApplicationManager *)v6,
              (const struct CApplicationManager::HSHELL_DATA *const)&v52,
              v3);
            goto LABEL_57;
          }
          if ( v52 != (HWND)22 )
          {
            if ( v52 != (HWND)23 )
            {
              if ( v52 == (HWND)24 )
              {
LABEL_42:
                v13 = v53;
                v14 = v53;
                if ( hWnd[1] )
                {
                  v14 = hWnd[1];
                }
                v15 = v57;
                v16 = v52 == (HWND)21;
                v49 = 0LL;
                if ( GetShellWindow() != v14
                  && !(unsigned int)GetPropW(v14, L"MultimonitorActivationException")
                  && (HWND)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v6 + 94) + 24LL))(*((_QWORD *)v6 + 94)) != v14 )
                {
                  (*(void (__fastcall **)(_QWORD, HWND, GUID *, GUID *, struct IImmersiveMonitor **))(**((_QWORD **)v6 + 70) + 88LL))(
                    *((_QWORD *)v6 + 70),
                    v14,
                    &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                    &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                    &v49);
                }
                v17 = (__int64 *)*((_QWORD *)v6 + 67);
                v18 = *v17;
                if ( v16 )
                {
                  v19 = *(bool (__fastcall **)(__int64 *, CApplicationManagerUtility *, __int64, __int64, __int64, int, unsigned int, CClassicWindow *))(v18 + 24);
                  if ( v19 == CClassicWindowManager::HandleCreation )
                  {
                    v20 = CClassicWindowManager::HandleCreation(
                            v17,
                            (CApplicationManagerUtility *)v13,
                            v15,
                            0LL,
                            (__int64)v49,
                            0,
                            0,
                            0LL);
                  }
                  else
                  {
                    v20 = v19(v17, (CApplicationManagerUtility *)v13, v15, 0LL, (__int64)v49, 0, 0, 0LL);
                  }
                  v21 = 3;
                }
                else
                {
                  v44 = *(bool (__fastcall **)(CClassicWindowManager *, HWND, struct IImmersiveMonitor *))(v18 + 32);
                  v45 = (CClassicWindowManager *)*((_QWORD *)v6 + 67);
                  if ( v44 == CClassicWindowManager::HandleMonitorMove )
                  {
                    v20 = CClassicWindowManager::HandleMonitorMove(v45, v13, v49);
                  }
                  else
                  {
                    v20 = v44(v45, v13, v49);
                  }
                  v21 = 2;
                }
                if ( v20 )
                {
                  v22 = v49;
                  if ( !v49 )
                  {
                    goto LABEL_54;
                  }
                  v61 = 0;
                  (*(void (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)v6 + 70) + 32LL))(
                    *((_QWORD *)v6 + 70),
                    &v61);
                  if ( v61 > 1
                    && (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)v6 + 66) + 56LL))(*((_QWORD *)v6 + 66)) == 1 )
                  {
                    v33 = (CClassicWindowManager *)*((_QWORD *)v6 + 67);
                    v34 = *(bool (__fastcall **)(CClassicWindowManager *, HWND))(*(_QWORD *)v33 + 88LL);
                    if ( v34 == CClassicWindowManager::IsActiveApp
                       ? CClassicWindowManager::IsActiveApp(v33, v13)
                       : v34(v33, v13) )
                    {
                      v64 = 0LL;
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v64);
                      if ( (int)CApplicationManager::_GetSingleMonitorObjectArray(
                                  (CApplicationManager *)v6,
                                  (struct IUnknown *)v22,
                                  &v64) >= 0 )
                      {
                        v63 = 0LL;
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v63);
                        if ( (int)CApplicationManager::_GetGlobalSyncEventHandler((CApplicationManager *)v6, &v63) >= 0 )
                        {
                          (*(void (__fastcall **)(struct ISyncIAMEventHandler *, struct IObjectArray *, unsigned __int64, _QWORD, int, int, int))(*(_QWORD *)v63 + 24LL))(
                            v63,
                            v64,
                            (unsigned __int64)(v6 + 248) & -(__int64)(v6 != 0LL),
                            0LL,
                            1,
                            v21,
                            0xFFFF);
                        }
                        v36 = v63;
                        if ( v63 )
                        {
                          v63 = 0LL;
                          (*(void (__fastcall **)(struct ISyncIAMEventHandler *))(*(_QWORD *)v36 + 16LL))(v36);
                        }
                      }
                      v37 = v64;
                      if ( v64 )
                      {
                        v64 = 0LL;
                        ((void (__fastcall *)(struct IObjectArray *))v37->lpVtbl->Release)(v37);
                      }
                    }
                  }
                }
                v22 = v49;
LABEL_54:
                if ( v22 )
                {
                  v49 = 0LL;
                  (*(void (__fastcall **)(struct IImmersiveMonitor *))(*(_QWORD *)v22 + 16LL))(v22);
                }
                LODWORD(v3) = (_DWORD)v48;
                v7 = (unsigned __int64)v51;
              }
LABEL_57:
              ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
              goto LABEL_58;
            }
LABEL_98:
            v38 = 0LL;
            v48 = 0LL;
            v39 = v54;
            if ( v54 == 2 )
            {
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
              v66 = v53;
              v67 = 2;
              if ( (int)CApplicationManager::_FindFirstApplication<CImmersiveAppFinderByHwnd>(
                          (__int64)v6,
                          (__int64 *)&v66,
                          &v48,
                          &v74) >= 0 )
              {
                CApplicationManager::_UpdatePerApplicationDataIfNeeded((__int64)v6, v48, (CallerIdentity *)v53, 0);
              }
              v38 = v48;
              v39 = v54;
            }
            v40 = *((_QWORD *)v6 + 68);
            v41 = *(void (__fastcall **)(__int64, HWND, int, __int64))(*(_QWORD *)v40 + 24LL);
            if ( v41 == CRotationManagerSync::SetLogicalForegroundProcess )
            {
              CRotationManagerSync::SetLogicalForegroundProcess(v40, v53, v39, (__int64)v38);
            }
            else
            {
              ((void (__fastcall *)(__int64, HWND))v41)(v40, v53);
            }
            CApplicationManager::_HandleActivation2((__int64)v6, (__int64)&v52, 1);
            v42 = v48;
            if ( v48 )
            {
              v48 = 0LL;
              ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, GUID *, __int64 *)))(*v42)[2])(v42);
            }
            goto LABEL_57;
          }
          v30 = *((_QWORD *)this + 47);
          v31 = *(unsigned __int8 (__fastcall **)(__int64, HWND))(*(_QWORD *)v30 + 64LL);
        }
        v32 = v53;
        if ( !v31(v30, v53) )
        {
          (*(void (__fastcall **)(_QWORD, HWND))(**((_QWORD **)this + 54) + 32LL))(*((_QWORD *)this + 54), v32);
        }
        goto LABEL_57;
      }
LABEL_129:
      CApplicationManager::_HandleWindowBecameOwned(
        (CApplicationManager *)v6,
        v3,
        (const struct CApplicationManager::HSHELL_DATA *const)&v52);
      goto LABEL_57;
    }
    if ( v52 != (HWND)26 )
    {
      if ( v52 != (HWND)27 )
      {
        if ( v52 == (HWND)28 )
        {
          goto LABEL_129;
        }
        if ( v52 == (HWND)29 )
        {
          goto LABEL_120;
        }
        if ( v52 != (HWND)30 )
        {
          if ( v52 == (HWND)32 )
          {
            v51 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v51);
            v66 = v53;
            v67 = 2;
            if ( (int)CApplicationManager::_FindFirstApplication<CImmersiveAppFinderByHwnd>(
                        (__int64)v6,
                        (__int64 *)&v66,
                        &v51,
                        0LL) >= 0 )
            {
              Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v65);
              (**v51)(v51, &GUID_8b14e88b_5663_4caf_b196_c31479262831, &v65);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v51);
          }
          else if ( v52 == (HWND)34 && v54 == 2 )
          {
            CApplicationManager::_HandleApplicationRequestActivation(
              (CApplicationManager *)v6,
              (const struct CApplicationManager::HSHELL_DATA *const)&v52);
          }
          goto LABEL_57;
        }
      }
      CApplicationManager::_HandleWindowChangedOwner(
        (CApplicationManager *)v6,
        (const struct CApplicationManager::HSHELL_DATA *const)&v52,
        v3);
      goto LABEL_57;
    }
LABEL_120:
    CApplicationManager::_HandleWindowBecameUnowned(
      (CApplicationManager *)v6,
      (const struct CApplicationManager::HSHELL_DATA *const)&v52);
    goto LABEL_57;
  }
LABEL_58:
  if ( v52 == (HWND)32 )
  {
    CApplicationManager::_HandleCloseRequested((RTL_SRWLOCK *)v6, &v52, v65);
  }
  else if ( v52 == (HWND)65534 || v52 == HWND_BROADCAST )
  {
    CApplicationManager::OnMessage((CDelayIAMOperations **)this + 5, (v52 != HWND_BROADCAST) + 1025, 0, (int)v3, &v50);
  }
  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v23 = 0LL;
  v68 = 0LL;
  v69 = 0LL;
  v70 = 0LL;
  v71 = 0LL;
  v24 = *((_QWORD *)this + 102);
  if ( v24 )
  {
    v23 = (_DWORD *)*((_QWORD *)this + 101);
    v68 = v23;
    v70 = *((_QWORD *)this + 103);
    v69 = v24;
    v71 = *((_QWORD *)this + 104);
    *((_QWORD *)this + 101) = 0LL;
    *((_QWORD *)this + 103) = 0LL;
    *((_QWORD *)this + 102) = 0LL;
    *((_QWORD *)this + 104) = 0LL;
  }
  ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  for ( i = 0LL; i < v24; ++i )
  {
    AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
    v46 = CDelayIAMOperations::RemoveOperation(*((CDelayIAMOperations **)this + 80), v23[i]);
    ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
    if ( v46 )
    {
      (*(void (__fastcall **)(struct CDelayIAMOperations::COperation *))(*(_QWORD *)v46 + 8LL))(v46);
      (**(void (__fastcall ***)(struct CDelayIAMOperations::COperation *, __int64))v46)(v46, 1LL);
    }
  }
  if ( v23 )
  {
    CoTaskMemFree(v23);
  }
  wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)&v75, 0);
  v75 = &IamTraceLogging::OnShellHookMessage::`vftable';
  v26 = 1;
  v27 = (volatile signed __int32 *)v88;
  if ( !v88 )
  {
    goto LABEL_67;
  }
  v43 = (RTL_SRWLOCK *)((char *)v88 + 264);
  AcquireSRWLockExclusive((PSRWLOCK)v88 + 33);
  v27 = (volatile signed __int32 *)v88;
  if ( !v88 || *(_DWORD *)v88 != 1 )
  {
    v26 = 0;
    wil::details::shared_object<wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CAppManagerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset((volatile signed __int32 **)&v88);
    v27 = (volatile signed __int32 *)v88;
  }
  if ( v43 )
  {
    ReleaseSRWLockExclusive(v43);
    v27 = (volatile signed __int32 *)v88;
  }
  if ( v26 )
  {
LABEL_67:
    if ( *v87 == 1 )
    {
      wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>::SetUnhandledException(v87);
      wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity((IamTraceLogging::OnShellHookMessage *)&v75);
      v27 = (volatile signed __int32 *)v88;
    }
  }
  if ( v90 )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v89);
    v27 = (volatile signed __int32 *)v88;
  }
  if ( v27 )
  {
    if ( _InterlockedExchangeAdd(v27, 0xFFFFFFFF) == 1 )
    {
      v47 = v88;
      if ( v88 )
      {
        wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CAppManagerLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<CAppManagerLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v88 + 8);
        operator delete(v47, (const struct std::nothrow_t *)0x110);
      }
    }
    v88 = 0LL;
    v7 = v72;
  }
  wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CAppManagerLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<CAppManagerLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)&v76);
  v28 = v65;
  if ( v65 )
  {
    v65 = 0LL;
    (*(void (__fastcall **)(struct IImmersiveApplication *))(*(_QWORD *)v28 + 16LL))(v28);
  }
  CoTaskMemFree(hWnd[0]);
  if ( ApartmentType >= 0 )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)v7);
  }
  return 0LL;
}
