/*
 * XREFs of ?DwmEventThreadProc@CDesktopManager@@CAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FindMyMouse_Prototype@@@details@wil@@QEAA_NXZ
 *     ?AbandonActiveAnimations@CDesktopManager@@AEAAXXZ
 *     ?CheckForActiveAnimations@CDesktopManager@@AEAA_NXZ
 *     ?Cleanup@CAnimationEngine@@QEAAXXZ
 *     ?CreateInstance@CAnimationEngine@@SAJPEAPEAV1@@Z
 *     ?EnableLivePreviewInputHooks@CDesktopManager@@SAJ_N0@Z
 *     ?HandleThreadMessage@CDesktopManager@@CAXI_K_J@Z
 *     ?InitializeComObjects@CDesktopManager@@AEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OpenComposedEvent@@YAJIKPEAPEAX@Z
 *     ?ProcessAnimationTick@CDesktopManager@@CAJPEAT_LARGE_INTEGER@@0PEA_N@Z
 *     ?RegisterWindowClass@CDesktopManager@@SAJPEBGP6A_JPEAUHWND__@@I_K_J@ZPEAG@Z
 *     ?Release@CAnimationEngine@@UEAAKXZ
 *     ?Shutdown@CDisplayBroker@@QEAAXXZ
 *     ?UpdateCursorDecorations@CWindowList@@QEAAJPEA_N@Z
 *     ?UpdateScene@CWindowList@@UEAAJXZ
 *     ?ValidateDXGIAdapterAndDevice@CGraphicsDeviceManager@@QEAAJPEA_N@Z
 *     ?WaitFor@CWaitForService@@QEAA_NPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDesktopManager::DwmEventThreadProc(LPVOID lpThreadParameter)
{
  signed __int32 v2; // r15d
  char v3; // r12
  bool v4; // r13
  char v5; // r14
  __int64 (*v6)(HWND, unsigned int, unsigned __int64, __int64); // rdx
  const unsigned __int16 *v7; // rcx
  signed __int32 v8; // eax
  signed __int32 v9; // ebx
  HRESULT v10; // eax
  signed __int32 Instance; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  const unsigned __int16 *v15; // rdx
  HANDLE v16; // rsi
  __int64 v17; // rdx
  __int64 *v18; // rcx
  __int64 v19; // rcx
  char v20; // r15
  CDesktopManager *v21; // rcx
  char v22; // cl
  DWORD v23; // r8d
  bool v24; // si
  const HANDLE *v25; // rdx
  DWORD v26; // eax
  DWORD v27; // r15d
  signed __int32 v28; // eax
  signed __int32 v29; // eax
  char v30; // al
  __int64 v31; // r8
  signed __int32 updated; // eax
  __int64 v33; // r8
  signed __int32 v34; // eax
  signed __int32 v36; // eax
  signed __int32 LastError; // eax
  const unsigned __int16 *v38; // r8
  CDesktopManager *v39; // rcx
  CDesktopManager *v40; // rcx
  __int64 v41; // rdx
  __int64 v42; // rdx
  unsigned int dwFlags; // [rsp+28h] [rbp-E0h]
  bool v44[4]; // [rsp+38h] [rbp-D0h] BYREF
  HRESULT v45; // [rsp+3Ch] [rbp-CCh]
  unsigned __int16 v46[4]; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v47; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v48; // [rsp+50h] [rbp-B8h] BYREF
  DWORD v49; // [rsp+54h] [rbp-B4h]
  __int64 v50; // [rsp+58h] [rbp-B0h]
  HANDLE hObject; // [rsp+60h] [rbp-A8h] BYREF
  LARGE_INTEGER Frequency; // [rsp+68h] [rbp-A0h] BYREF
  union _LARGE_INTEGER v53; // [rsp+70h] [rbp-98h] BYREF
  __int64 v54; // [rsp+78h] [rbp-90h] BYREF
  __int64 v55; // [rsp+80h] [rbp-88h]
  DWORD nCount; // [rsp+A0h] [rbp-68h]
  tagMSG Msg; // [rsp+A8h] [rbp-60h] BYREF
  SC_HANDLE hSCObject[12]; // [rsp+D8h] [rbp-30h] BYREF
  _EVENT_DATA_DESCRIPTOR v59; // [rsp+138h] [rbp+30h] BYREF

  v2 = -2147221008;
  hObject = 0LL;
  v53.QuadPart = 0LL;
  Frequency.QuadPart = 0LL;
  v3 = 0;
  v4 = 0;
  v44[0] = 0;
  v5 = 0;
  v46[0] = 0;
  hSCObject[0] = 0LL;
  nCount = 0;
  *((_DWORD *)CDesktopManager::s_pDesktopManagerInstance + 282) = GetCurrentThreadId();
  SetLastError(0);
  if ( !QueryPerformanceFrequency(&Frequency) )
  {
    LastError = GetLastError();
    v9 = LastError;
    if ( LastError > 0 )
    {
      v9 = (unsigned __int16)LastError | 0x80070000;
    }
    dwFlags = 2284;
    goto LABEL_94;
  }
  v8 = CDesktopManager::RegisterWindowClass(v7, v6, v46);
  v9 = v8;
  if ( v8 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 0x8EEu, 0LL);
    goto LABEL_61;
  }
  v10 = CoInitializeEx(0LL, 4u);
  v2 = v10;
  v45 = v10;
  v9 = v10;
  if ( v10 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v10, 0x8F5u, 0LL);
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 0x8F6u, 0LL);
    goto LABEL_63;
  }
  Instance = CAnimationEngine::CreateInstance((struct CAnimationEngine **)CDesktopManager::s_pDesktopManagerInstance + 22);
  v9 = Instance;
  if ( Instance < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, Instance, 0x8F8u, 0LL);
    goto LABEL_63;
  }
  if ( (int)CDesktopManager::InitializeComObjects((__int64 **)CDesktopManager::s_pDesktopManagerInstance, v12, v13, v14) < 0 )
  {
    CWaitForService::WaitFor((CWaitForService *)hSCObject, v15);
  }
  SetLastError(0);
  if ( !SetEvent(lpThreadParameter) )
  {
    v36 = GetLastError();
    v9 = v36;
    if ( v36 > 0 )
    {
      v9 = (unsigned __int16)v36 | 0x80070000;
    }
    dwFlags = 2308;
LABEL_94:
    if ( v9 >= 0 )
    {
      v9 = -2003304445;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v9, dwFlags, 0LL);
    goto LABEL_63;
  }
  v5 = 1;
  v48 = 0;
  while ( 1 )
  {
    v16 = hObject;
    if ( !hObject && (int)MilCompositionEngine_GetComposedEventId((__int64)&v48) >= 0 )
    {
      OpenComposedEvent(v48, v17, &hObject);
      v16 = hObject;
    }
    memset(&Msg, 0, sizeof(Msg));
    nCount = 0;
    v54 = 0LL;
    LOWORD(v55) = 0;
    v54 = *(_QWORD *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 7) + 72LL);
    v47 = 1LL;
    nCount = 1;
    v55 = *(_QWORD *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 7) + 80LL);
    nCount = 2;
    LODWORD(v50) = -1;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::GetImpl'::`2'::impl) )
    {
      v18 = *(__int64 **)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 53) + 136LL);
      if ( v18 )
      {
        v19 = *v18;
      }
      else
      {
        v19 = 0LL;
      }
      LODWORD(v50) = nCount;
      *(&v54 + nCount++) = v19;
      v4 = v44[0];
    }
    v49 = -1;
    v20 = 0;
    EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
    if ( CDesktopManager::s_pDesktopManagerInstance )
    {
      v30 = CDesktopManager::CheckForActiveAnimations(v21);
      v20 = v30;
      if ( v16 && *((_BYTE *)CDesktopManager::s_pDesktopManagerInstance + 24) | (unsigned __int8)v30 )
      {
        v44[0] = 1;
        v49 = nCount;
        *(&v54 + nCount++) = (__int64)v16;
      }
      else
      {
        v44[0] = 0;
      }
      if ( EtwEventEnabled(Microsoft_Windows_Dwm_Udwm_Provider_Context, &UdwmAllAnimationFinished_Info) )
      {
        if ( v20 )
        {
          CDesktopManager::s_fFireAnimationFinished = 1;
        }
        else if ( CDesktopManager::s_fFireAnimationFinished == 1 )
        {
          if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
          {
            McGenEventWrite_EtwEventWriteTransfer(
              &Microsoft_Windows_Dwm_Udwm_Provider_Context,
              &UdwmAllAnimationFinished_Info,
              v31,
              1u,
              &v59);
          }
          CDesktopManager::s_fFireAnimationFinished = 0;
        }
      }
      v4 = v44[0];
    }
    LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
    if ( !v4 && v3 )
    {
      v22 = 1;
      v23 = 64;
LABEL_82:
      v3 = 0;
      goto LABEL_20;
    }
    v22 = 0;
    v23 = 64;
    if ( !v4 )
    {
      goto LABEL_82;
    }
    if ( !v3 )
    {
      v53.QuadPart = -1LL;
      v3 = 1;
      v23 = 0;
      v24 = 0;
      v44[1] = 0;
      goto LABEL_23;
    }
LABEL_20:
    v24 = 0;
    v44[1] = 0;
    if ( v22 )
    {
      v24 = v20;
      goto LABEL_33;
    }
    if ( !v3 )
    {
      v23 = -1;
    }
LABEL_23:
    v25 = (const HANDLE *)&v54;
    if ( !nCount )
    {
      v25 = 0LL;
    }
    v26 = MsgWaitForMultipleObjectsEx(nCount, v25, v23, 0x1CFFu, 6u);
    v27 = v26;
    if ( v26 == nCount )
    {
      break;
    }
    if ( !v26 || v26 == (_DWORD)v47 )
    {
      v47 = (__int64)&CDesktopManager::s_csDwmInstance;
      EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
      v44[1] = 0;
      v34 = CGraphicsDeviceManager::ValidateDXGIAdapterAndDevice(
              *((wil::details ***)CDesktopManager::s_pDesktopManagerInstance + 7),
              &v44[1],
              v33);
      v9 = v34;
      if ( v34 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v34, 0x991u, 0LL);
        LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
        goto LABEL_60;
      }
      v24 = !v44[1];
      LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
      goto LABEL_32;
    }
    if ( v3 && (v26 == v49 || v26 == 258) )
    {
      v28 = CDesktopManager::ProcessAnimationTick(&v53, &Frequency, &v44[1]);
      v9 = v28;
      if ( v28 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v28, 0x999u, 0LL);
        goto LABEL_60;
      }
    }
    else
    {
      if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::GetImpl'::`2'::impl)
        || v27 != (_DWORD)v50 )
      {
        goto LABEL_32;
      }
      updated = CWindowList::UpdateCursorDecorations(
                  *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                  &v44[1]);
      v9 = updated;
      if ( updated < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, 0x99Eu, 0LL);
        goto LABEL_60;
      }
    }
    v24 = v44[1];
LABEL_32:
    v4 = v44[0];
LABEL_33:
    if ( Msg.message == 18 )
    {
      goto LABEL_60;
    }
    if ( v24 )
    {
      v47 = (__int64)&CDesktopManager::s_csDwmInstance;
      EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
      if ( CDesktopManager::s_pDesktopManagerInstance )
      {
        v29 = CWindowList::UpdateScene(*((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53));
        v9 = v29;
        if ( v29 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v29, 0x9B7u, 0LL);
          CGuard<CDwmCS>::~CGuard<CDwmCS>((_RTL_CRITICAL_SECTION **)&v47);
          goto LABEL_60;
        }
      }
      LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
    }
  }
  if ( !PeekMessageW(&Msg, 0LL, 0, 0, 1u) )
  {
    v4 = v44[0];
    goto LABEL_33;
  }
  while ( Msg.message != 18 )
  {
    DispatchMessageW(&Msg);
    if ( !Msg.hwnd )
    {
      CDesktopManager::HandleThreadMessage(Msg.message, (HWND)Msg.wParam, Msg.lParam);
    }
    if ( !PeekMessageW(&Msg, 0LL, 0, 0, 1u) )
    {
      goto LABEL_32;
    }
  }
LABEL_60:
  v2 = v45;
LABEL_61:
  if ( hObject )
  {
    CloseHandle(hObject);
  }
LABEL_63:
  if ( hSCObject[0] )
  {
    CloseServiceHandle(hSCObject[0]);
    hSCObject[0] = 0LL;
  }
  if ( v5 )
  {
    v47 = (__int64)&CDesktopManager::s_csDwmInstance;
    EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
    if ( CDesktopManager::s_pDesktopManagerInstance )
    {
      CDesktopManager::EnableLivePreviewInputHooks(0, 0, v38);
      if ( v46[0] )
      {
        UnregisterClassW((LPCWSTR)v46[0], g_hInstance);
      }
      CDesktopManager::AbandonActiveAnimations(v39);
      v40 = CDesktopManager::s_pDesktopManagerInstance;
      v41 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 33);
      if ( v41 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v41 + 16LL))(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance
                                                                 + 33));
        v40 = CDesktopManager::s_pDesktopManagerInstance;
        *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 33) = 0LL;
      }
      v42 = *((_QWORD *)v40 + 34);
      if ( v42 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v42 + 16LL))(*((_QWORD *)v40 + 34));
        v40 = CDesktopManager::s_pDesktopManagerInstance;
        *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 34) = 0LL;
      }
      if ( *((_QWORD *)v40 + 22) )
      {
        CAnimationEngine::Cleanup(*((CAnimationEngine **)v40 + 22));
        v40 = CDesktopManager::s_pDesktopManagerInstance;
      }
      if ( *((_QWORD *)v40 + 22) )
      {
        CAnimationEngine::Release(*((CAnimationEngine **)v40 + 22));
        v40 = CDesktopManager::s_pDesktopManagerInstance;
        *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 22) = 0LL;
      }
      CDisplayBroker::Shutdown(*((CDisplayBroker **)v40 + 27));
    }
    CGuard<CDwmCS>::~CGuard<CDwmCS>((_RTL_CRITICAL_SECTION **)&v47);
  }
  if ( v2 >= 0 )
  {
    CoUninitialize();
  }
  if ( v9 < 0 )
  {
    v9 = -2003302654;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x88980702, 0x9ECu, 0LL);
  }
  return (unsigned int)v9;
}
