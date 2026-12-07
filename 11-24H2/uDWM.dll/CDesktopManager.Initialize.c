/*
 * XREFs of ?Initialize@CDesktopManager@@AEAAJPEAUIUnknown@@@Z
 * Callers:
 *     ?Create@CDesktopManager@@SAJPEAUIUnknown@@PEAPEAV1@@Z
 * Callees:
 *     ??$out_param@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AU?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@0@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@0@@Z
 *     ??0?$DynArrayImpl@$0A@@@IEAA@PEAXIII@Z
 *     ??0CAnimationClockCoordinator@@QEAA@XZ
 *     ??0CAnimationScheduler@@QEAA@XZ
 *     ??0CCaptureManager@@QEAA@XZ
 *     ??0CContactManager@@QEAA@XZ
 *     ??0CIconicBitmapRegistry@@QEAA@XZ
 *     ??0CImmersiveIconicBitmapRegistry@@QEAA@XZ
 *     ??0CTransitionVisualController@@QEAA@XZ
 *     ??0CWindowList@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_ptr@VCCompositionEffectCache@@U?$default_delete@VCCompositionEffectCache@@@std@@@std@@@details@wil@@QEAA@XZ
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_InitializeWnf@CDesktopManager@@AEAAJXZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Create@CCompositionEffectCache@@SAJPEAPEAV1@@Z
 *     ?Create@CCompositor@@SAJPEAPEAV1@@Z
 *     ?Create@CGraphicsDeviceManager@@SAJ_NPEAPEAV1@@Z
 *     ?Create@CLivePreview@@SAJPEAPEAV1@@Z
 *     ?Init@CIconicBitmapRegistry@@QEAAJXZ
 *     ?Init@CImmersiveIconicBitmapRegistry@@QEAAJXZ
 *     ?Initialize@CWindowList@@QEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyRedirectionShutdown@CDesktopManager@@QEAAJXZ
 *     ?ReadProductType@CDesktopManager@@AEAAXXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?reset@?$com_ptr_t@UICompositionGraphicsDevice@Composition@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?SetEventCallback@CAnimationClockCoordinator@@QEAAJPEAUIAnimationClockEventListener@@@Z
 *     ?SetupDPIValues@CDesktopManager@@QEAAXXZ
 *     ?SetWindowAnimation@CDesktopManager@@SAX_N@Z
 *     ?UpdateRemotingMode@CDesktopManager@@AEAA_NXZ
 *     ?UpdateSettings@CDesktopManager@@QEAAJPEAK@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0q_EtwEventWriteTransfer
 *     memset_0
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CDesktopManager::Initialize(CDesktopManager *this, struct IUnknown *a2)
{
  HANDLE EventW; // r15
  int v4; // eax
  int v5; // ebx
  __int64 v6; // rax
  char v7; // r14
  __int64 v8; // rax
  LSTATUS v9; // ebx
  CWindowList *v10; // rax
  CWindowList *v11; // rbx
  CWindowList *v12; // rax
  DWORD v13; // r9d
  CContactManager *v14; // rax
  CContactManager *v15; // rax
  CTransitionVisualController *v16; // rax
  const struct std::nothrow_t *v17; // rdx
  CTransitionVisualController *v18; // r11
  CAnimationScheduler *v19; // rax
  const struct std::nothrow_t *v20; // rdx
  CAnimationScheduler *v21; // r10
  CAnimationClockCoordinator *v22; // rax
  CAnimationClockCoordinator *v23; // r8
  CDesktopManager *v24; // rax
  int Factory; // eax
  CBaseObject *v26; // rcx
  CIconicBitmapRegistry *v27; // rax
  CIconicBitmapRegistry *v28; // rax
  CImmersiveIconicBitmapRegistry *v29; // rax
  CImmersiveIconicBitmapRegistry *v30; // rax
  __int64 v31; // rcx
  const struct std::nothrow_t *v32; // rdx
  const struct std::nothrow_t *v33; // rdx
  _RTL_CRITICAL_SECTION *v34; // r9
  __int64 v35; // r9
  CCaptureManager *v36; // rax
  const struct std::nothrow_t *v37; // rdx
  CCaptureManager *v38; // rax
  __int64 v39; // rax
  const struct std::nothrow_t *v40; // rdx
  signed __int32 LastError; // eax
  DWORD v42; // r9d
  HANDLE Thread; // rax
  signed __int32 v44; // eax
  signed __int32 v45; // eax
  unsigned int phkResult; // [rsp+20h] [rbp-50h]
  unsigned int phkResulta; // [rsp+20h] [rbp-50h]
  DWORD Type; // [rsp+30h] [rbp-40h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-38h] BYREF
  __int64 v51; // [rsp+40h] [rbp-30h] BYREF
  __int64 pvParam; // [rsp+48h] [rbp-28h] BYREF
  HANDLE Handles[4]; // [rsp+50h] [rbp-20h] BYREF
  int v54; // [rsp+B8h] [rbp+48h] BYREF
  _RTL_CRITICAL_SECTION *Data; // [rsp+C0h] [rbp+50h] BYREF
  DWORD cbData; // [rsp+C8h] [rbp+58h] BYREF

  v51 = 0LL;
  EventW = 0LL;
  hKey = 0LL;
  v4 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_3ae5dff1_7681_484a_956a_6fd06c8e671e,
         &v51);
  v5 = v4;
  if ( v4 < 0 )
  {
    phkResult = 311;
    goto LABEL_113;
  }
  *((_BYTE *)this + 20) = 0;
  *((_BYTE *)this + 25) = 0;
  v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v51 + 24LL))(v51);
  *((_QWORD *)this + 9) = v6;
  v54 = 0;
  if ( (*(int (__fastcall **)(__int64, const wchar_t *, int *))(*(_QWORD *)v6 + 8LL))(
         v6,
         L"DefaultRemoteAppCreation",
         &v54) >= 0 )
  {
    CDesktopManager::s_defaultRemoteAppCreation = v54 != 0;
  }
  v7 = 0;
  v8 = wil::out_param<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>(
         (__int64)Handles,
         (__int64)&hKey);
  v9 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\Windows\\Dwm", 0, 0x20019u, (PHKEY)(v8 + 8));
  wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>((__int64)Handles);
  if ( !v9 )
  {
    LODWORD(Data) = 0;
    cbData = 4;
    Type = 0;
    if ( !RegQueryValueExW(hKey, L"ForceEffectMode", 0LL, &Type, (LPBYTE)&Data, &cbData) && (_DWORD)Data == 2 )
    {
      *((_BYTE *)this + 29) = 1;
    }
    LODWORD(Data) = 0;
    cbData = 4;
    Type = 0;
    if ( !RegQueryValueExW(hKey, L"ForceUDwmSoftwareDevice", 0LL, &Type, (LPBYTE)&Data, &cbData) && (_DWORD)Data )
    {
      v7 = 1;
    }
    LODWORD(Data) = 0;
    cbData = 4;
    Type = 0;
    if ( !RegQueryValueExW(hKey, L"ForceDisableModeChangeAnimation", 0LL, &Type, (LPBYTE)&Data, &cbData) && (_DWORD)Data )
    {
      CDesktopManager::s_forceDisableModeChangeAnimation = 1;
    }
  }
  v10 = (CWindowList *)DefaultHeap::AllocClear(0x2D8uLL);
  v11 = v10;
  Data = (_RTL_CRITICAL_SECTION *)v10;
  if ( v10 )
  {
    memset_0(v10, 0, 0x2D8uLL);
    v12 = CWindowList::CWindowList(v11);
  }
  else
  {
    v12 = 0LL;
  }
  *((_QWORD *)this + 53) = v12;
  if ( v12 )
  {
    v14 = (CContactManager *)DefaultHeap::AllocClear(0x148uLL);
    Data = (_RTL_CRITICAL_SECTION *)v14;
    if ( v14 )
    {
      v15 = CContactManager::CContactManager(v14);
    }
    else
    {
      v15 = 0LL;
    }
    *((_QWORD *)this + 20) = v15;
    if ( !v15 )
    {
      phkResult = 392;
      goto LABEL_19;
    }
    v16 = (CTransitionVisualController *)DefaultHeap::AllocClear(0xC0uLL);
    Data = (_RTL_CRITICAL_SECTION *)v16;
    if ( v16 )
    {
      v18 = CTransitionVisualController::CTransitionVisualController(v16);
    }
    else
    {
      v18 = 0LL;
    }
    *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 24) = v18;
    if ( !v18 )
    {
      phkResult = 395;
      goto LABEL_19;
    }
    v19 = (CAnimationScheduler *)operator new[](0x58uLL, v17);
    Data = (_RTL_CRITICAL_SECTION *)v19;
    if ( v19 )
    {
      v21 = CAnimationScheduler::CAnimationScheduler(v19);
    }
    else
    {
      v21 = 0LL;
    }
    *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 23) = v21;
    if ( !v21 )
    {
      phkResult = 398;
      goto LABEL_19;
    }
    v22 = (CAnimationClockCoordinator *)operator new[](0x58uLL, v20);
    Data = (_RTL_CRITICAL_SECTION *)v22;
    if ( v22 )
    {
      v23 = CAnimationClockCoordinator::CAnimationClockCoordinator(v22);
    }
    else
    {
      v23 = 0LL;
    }
    v24 = CDesktopManager::s_pDesktopManagerInstance;
    *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 21) = v23;
    if ( !v23 )
    {
      phkResult = 401;
      goto LABEL_19;
    }
    v4 = CAnimationClockCoordinator::SetEventCallback(
           v23,
           (struct IAnimationClockEventListener *)((*((_QWORD *)v24 + 23) + 8LL) & ((unsigned __int128)-(__int128)*((unsigned __int64 *)v24 + 23) >> 64)));
    v5 = v4;
    if ( v4 < 0 )
    {
      phkResult = 404;
    }
    else
    {
      pvParam = 8LL;
      if ( SystemParametersInfoW(0x48u, 8u, &pvParam, 0) )
      {
        CDesktopManager::SetWindowAnimation(HIDWORD(pvParam) != 0);
      }
      v4 = DwmRedirectionManagerInitialize(*((_QWORD *)this + 53), (__int64)this + 64);
      v5 = v4;
      if ( v4 >= 0 )
      {
        wil::com_ptr_t<Windows::UI::Composition::ICompositionGraphicsDevice,wil::err_returncode_policy>::reset((__int64 *)this + 6);
        Factory = CCompositor::Create((struct CCompositor **)this + 6);
        v5 = Factory;
        if ( Factory < 0 )
        {
          phkResulta = 422;
        }
        else
        {
          v26 = (CBaseObject *)*((_QWORD *)this + 7);
          *((_QWORD *)this + 7) = 0LL;
          if ( v26 )
          {
            CBaseObject::Release(v26);
          }
          Factory = CGraphicsDeviceManager::Create(v7, (struct CGraphicsDeviceManager **)this + 7);
          v5 = Factory;
          if ( Factory < 0 )
          {
            phkResulta = 425;
          }
          else
          {
            v27 = (CIconicBitmapRegistry *)DefaultHeap::AllocClear(0x70uLL);
            Data = (_RTL_CRITICAL_SECTION *)v27;
            if ( v27 )
            {
              v28 = CIconicBitmapRegistry::CIconicBitmapRegistry(v27);
            }
            else
            {
              v28 = 0LL;
            }
            *((_QWORD *)this + 28) = v28;
            if ( !v28 )
            {
              v5 = -2147024882;
              MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180110BD0, 1LL, 0x8007000E, 0x1B1u, 0LL);
              goto LABEL_108;
            }
            Factory = CIconicBitmapRegistry::Init(v28);
            v5 = Factory;
            if ( Factory < 0 )
            {
              phkResulta = 434;
            }
            else
            {
              v29 = (CImmersiveIconicBitmapRegistry *)DefaultHeap::AllocClear(0x58uLL);
              Data = (_RTL_CRITICAL_SECTION *)v29;
              if ( v29 )
              {
                v30 = CImmersiveIconicBitmapRegistry::CImmersiveIconicBitmapRegistry(v29);
              }
              else
              {
                v30 = 0LL;
              }
              *((_QWORD *)this + 29) = v30;
              if ( !v30 )
              {
                v5 = -2147024882;
                MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180110BD0, 1LL, 0x8007000E, 0x1B5u, 0LL);
                goto LABEL_108;
              }
              Factory = CImmersiveIconicBitmapRegistry::Init(v30);
              v5 = Factory;
              if ( Factory < 0 )
              {
                phkResulta = 438;
              }
              else
              {
                CDesktopManager::SetupDPIValues(this);
                *((_DWORD *)this + 120) = -1;
                if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
                {
                  McTemplateU0q_EtwEventWriteTransfer(v31, &UdwmStartup_Info, 1LL);
                }
                CDesktopManager::UpdateRemotingMode(this);
                Factory = WICCreateImagingFactory_Proxy(567LL, (__int64)this + 240);
                v5 = Factory;
                if ( Factory < 0 )
                {
                  phkResulta = 449;
                }
                else
                {
                  Factory = DWriteCreateFactory(
                              0LL,
                              (__int64)&GUID_b859ee5a_d838_4b5b_a2e8_1adc7d93db48,
                              (__int64)this + 248);
                  v5 = Factory;
                  if ( Factory < 0 )
                  {
                    phkResulta = 456;
                  }
                  else
                  {
                    LODWORD(Data) = 13;
                    Factory = CDesktopManager::UpdateSettings((CContactManager **)this, (unsigned int *)&Data);
                    v5 = Factory;
                    if ( Factory < 0 )
                    {
                      phkResulta = 471;
                    }
                    else
                    {
                      Factory = CLivePreview::Create((struct CLivePreview **)this + 57);
                      v5 = Factory;
                      if ( Factory < 0 )
                      {
                        phkResulta = 473;
                      }
                      else
                      {
                        v34 = (_RTL_CRITICAL_SECTION *)operator new[](0x1B0uLL, v32);
                        Data = v34;
                        if ( v34 )
                        {
                          v34->DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)&CProjectionBorderManager::`vftable';
                          DynArrayImpl<0>::DynArrayImpl<0>((__int64)&v34[10], 0LL, 0);
                        }
                        else
                        {
                          v35 = 0LL;
                        }
                        *((_QWORD *)this + 58) = v35;
                        if ( !*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 58) )
                        {
                          v5 = -2147024882;
                          MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180110BD0, 1LL, 0x8007000E, 0x1DCu, 0LL);
                          goto LABEL_108;
                        }
                        v36 = (CCaptureManager *)operator new[](0xD0uLL, v33);
                        Data = (_RTL_CRITICAL_SECTION *)v36;
                        if ( v36 )
                        {
                          v38 = CCaptureManager::CCaptureManager(v36, v37);
                        }
                        else
                        {
                          v38 = 0LL;
                        }
                        *((_QWORD *)this + 59) = v38;
                        if ( !*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 59) )
                        {
                          v5 = -2147024882;
                          MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180110BD0, 1LL, 0x8007000E, 0x1DFu, 0LL);
                          goto LABEL_108;
                        }
                        v39 = wil::out_param<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>(
                                (__int64)Handles,
                                (__int64)this + 208);
                        v5 = CCompositionEffectCache::Create((struct CCompositionEffectCache **)(v39 + 8), v40);
                        wil::details::out_param_t<std::unique_ptr<CCompositionEffectCache>>::~out_param_t<std::unique_ptr<CCompositionEffectCache>>((__int64)Handles);
                        if ( v5 < 0 )
                        {
                          phkResulta = 481;
LABEL_84:
                          v42 = v5;
LABEL_107:
                          MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180110BD0, 1LL, v42, phkResulta, 0LL);
LABEL_108:
                          CDesktopManager::NotifyRedirectionShutdown(this);
                          Data = &CDesktopManager::s_csDwmInstance;
                          LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
                          DwmRedirectionManagerShutdown();
                          EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
                          if ( !EventW )
                          {
                            goto LABEL_115;
                          }
                          goto LABEL_109;
                        }
                        Factory = CWindowList::Initialize(*((CBaseObject ****)this + 53));
                        v5 = Factory;
                        if ( Factory < 0 )
                        {
                          phkResulta = 483;
                        }
                        else
                        {
                          SetLastError(0);
                          EventW = CreateEventW(0LL, 1, 0, 0LL);
                          if ( !EventW )
                          {
                            LastError = GetLastError();
                            v5 = LastError;
                            if ( LastError > 0 )
                            {
                              v5 = (unsigned __int16)LastError | 0x80070000;
                            }
                            phkResulta = 496;
LABEL_82:
                            if ( v5 >= 0 )
                            {
                              v5 = -2003304445;
                            }
                            goto LABEL_84;
                          }
                          SetLastError(0);
                          Thread = CreateThread(
                                     0LL,
                                     0LL,
                                     (LPTHREAD_START_ROUTINE)CDesktopManager::DwmEventThreadProc,
                                     EventW,
                                     0,
                                     (LPDWORD)this + 282);
                          *((_QWORD *)this + 142) = Thread;
                          if ( !Thread )
                          {
                            v44 = GetLastError();
                            v5 = v44;
                            if ( v44 > 0 )
                            {
                              v5 = (unsigned __int16)v44 | 0x80070000;
                            }
                            phkResulta = 505;
                            goto LABEL_82;
                          }
                          SetThreadDescription(Thread, L"uDWM Event Thread");
                          Handles[0] = EventW;
                          Handles[1] = *((HANDLE *)this + 142);
                          SetLastError(0);
                          if ( WaitForMultipleObjects(2u, Handles, 0, 0xFFFFFFFF) )
                          {
                            v45 = GetLastError();
                            v5 = v45;
                            if ( v45 > 0 )
                            {
                              v5 = (unsigned __int16)v45 | 0x80070000;
                            }
                            phkResulta = 522;
                            goto LABEL_82;
                          }
                          Factory = CDesktopManager::_InitializeWnf(this);
                          v5 = Factory;
                          if ( Factory >= 0 )
                          {
                            CDesktopManager::ReadProductType(this);
                            *((_BYTE *)this + 25) = 1;
LABEL_109:
                            CloseHandle(EventW);
                            goto LABEL_115;
                          }
                          phkResulta = 527;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        v42 = Factory;
        goto LABEL_107;
      }
      phkResult = 418;
    }
LABEL_113:
    v13 = v4;
    goto LABEL_114;
  }
  phkResult = 389;
LABEL_19:
  v13 = -2147024882;
  v5 = -2147024882;
LABEL_114:
  MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180110BD0, 1LL, v13, phkResult, 0LL);
LABEL_115:
  if ( v51 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 16LL))(v51);
    v51 = 0LL;
  }
  if ( hKey )
  {
    RegCloseKey(hKey);
  }
  return (unsigned int)v5;
}
