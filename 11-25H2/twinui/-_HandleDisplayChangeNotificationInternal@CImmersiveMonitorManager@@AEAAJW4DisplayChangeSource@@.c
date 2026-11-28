/*
 * XREFs of ?_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z @ 0x18006DF58
 * Callers:
 *     ?SubscribeToServices@CImmersiveMonitorManager@@EEAAJPEAUIServiceProvider@@@Z @ 0x180035880 (-SubscribeToServices@CImmersiveMonitorManager@@EEAAJPEAUIServiceProvider@@@Z.c)
 *     ?_HandleDisplayChangeMessage@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@_N@Z @ 0x180102944 (-_HandleDisplayChangeMessage@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x1800250CC (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800261BC (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$_Add@$$QEAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@@?$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardMergeHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@QEAAJ$$QEAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@PEA_K@Z @ 0x180034574 (--$_Add@$$QEAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@@-$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTI.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180035F00 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18004C4F4 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     DPA_EnumCallback @ 0x18004F050 (DPA_EnumCallback.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x18005DB90 (McGenEventWrite_EventWriteTransfer.c)
 *     ?reset@?$shared_object@V?$ActivityData@VMonitorManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x18006E350 (-reset@-$shared_object@V-$ActivityData@VMonitorManagerLogging@@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?StartActivity@ReconcileMonitors@MonitorManagerTelemetry@@QEAAXXZ @ 0x18006E3A8 (-StartActivity@ReconcileMonitors@MonitorManagerTelemetry@@QEAAXXZ.c)
 *     ?Stop@ReconcileMonitors@MonitorManagerTelemetry@@QEAAXI@Z @ 0x18006E434 (-Stop@ReconcileMonitors@MonitorManagerTelemetry@@QEAAXI@Z.c)
 *     ?_ReconcileMonitors@CImmersiveMonitorManager@@AEAAXXZ @ 0x18006E694 (-_ReconcileMonitors@CImmersiveMonitorManager@@AEAAXXZ.c)
 *     ?_ScheduleReconciliationRetryIfNecessary@CImmersiveMonitorManager@@AEAAXXZ @ 0x18006F054 (-_ScheduleReconciliationRetryIfNecessary@CImmersiveMonitorManager@@AEAAXXZ.c)
 *     ??1?$ActivityData@VMonitorManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18006F0FC (--1-$ActivityData@VMonitorManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBas.c)
 *     ?Destroy@?$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18006F130 (-Destroy@-$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?_UpdateProxyHost@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z @ 0x18006F1D0 (-_UpdateProxyHost@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z.c)
 *     ??0?$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18006F25C (--0-$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@.c)
 *     s_IsSafeToMakeSyncCallouts @ 0x18006F320 (s_IsSafeToMakeSyncCallouts.c)
 *     DPA_Sort @ 0x1800B6750 (DPA_Sort.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_2287e375d57055fa931a90187b4b6f5b___ @ 0x180104040 (Windows--Internal--ComTaskPool--QueueTask__lambda_2287e375d57055fa931a90187b4b6f5b___.c)
 *     ?_HandleDeferredDesktopRotation@CImmersiveMonitorManager@@AEAAX_N@Z @ 0x18010CB98 (-_HandleDeferredDesktopRotation@CImmersiveMonitorManager@@AEAAX_N@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_206e64cb398e42875cc488604b2cdfde___ @ 0x1802716C4 (Windows--Internal--ComTaskPool--QueueTask__lambda_206e64cb398e42875cc488604b2cdfde___.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CImmersiveMonitorManager::_HandleDisplayChangeNotificationInternal(
        LPARAM a1,
        unsigned int a2,
        __int64 a3)
{
  struct _DPA *v5; // rcx
  void **v6; // rax
  bool v7; // si
  void *v8; // rdx
  void *v9; // rcx
  void *v10; // rcx
  bool v11; // dl
  struct IUnknown *v12; // r8
  void *v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  void *ppvOut; // [rsp+30h] [rbp-D0h] BYREF
  void *v19; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v20; // [rsp+40h] [rbp-C0h] BYREF
  struct IUnknown *v21; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v22; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v23; // [rsp+60h] [rbp-A0h] BYREF
  int v24; // [rsp+68h] [rbp-98h]
  int v25; // [rsp+6Ch] [rbp-94h]
  int v26; // [rsp+70h] [rbp-90h]
  void **v27; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v28[272]; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v29[8]; // [rsp+198h] [rbp+98h] BYREF
  _BYTE v30[48]; // [rsp+1A0h] [rbp+A0h] BYREF
  LPARAM pData; // [rsp+1D0h] [rbp+D0h] BYREF
  unsigned int v32; // [rsp+1D8h] [rbp+D8h]
  int v33; // [rsp+1DCh] [rbp+DCh]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Immersive_Monitor_ReconcileMonitors_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&pData);
  wil::ActivityBase<MonitorManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<MonitorManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    &v27,
    "ReconcileMonitors");
  v27 = &MonitorManagerTelemetry::ReconcileMonitors::`vftable';
  MonitorManagerTelemetry::ReconcileMonitors::StartActivity((MonitorManagerTelemetry::ReconcileMonitors *)&v27);
  CImmersiveMonitorManager::_ReconcileMonitors((CImmersiveMonitorManager *)a1);
  DPA_EnumCallback(*(HDPA *)(a1 + 232), CImmersiveMonitorManager::s_ReconcileDisconnectedMonitors, (void *)a1);
  EnumDisplayMonitors(0LL, 0LL, CImmersiveMonitorManager::s_EnumMonitorsProc, a1);
  v5 = *(struct _DPA **)(a1 + 232);
  if ( v5 )
    g_pfn_DPA_Sort(v5, CImmersiveMonitorManager::s_SortMonitorCallback, 0LL);
  if ( *(_BYTE *)(a1 + 376) )
  {
    pData = a1;
    v32 = a2;
    v33 = 0;
    DPA_EnumCallback(*(HDPA *)(a1 + 232), CImmersiveMonitorManager::s_SendEventsToMonitorConnectedObjects, &pData);
    DPA_EnumCallback(
      *(HDPA *)(a1 + 232),
      (PFNDAENUMCALLBACK)CImmersiveMonitorManager::s_SendEventsToExternalListeners,
      &pData);
    if ( (_BYTE)v33 )
    {
      PostMessageW(*(HWND *)(a1 + 216), 0x5C4u, 0LL, 0LL);
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
      v6 = CWRLObjectWithGITSite::SiteUnk((CWRLObjectWithGITSite *)(a1 + 32), &v19);
      v7 = IUnknown_QueryService(
             (IUnknown *)*v6,
             &IID_IImmersiveApplicationManager,
             &GUID_bf63999f_7411_40da_861c_df72c0ffee84,
             &ppvOut) >= 0;
      v8 = v19;
      if ( v19 )
      {
        v19 = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
      }
      if ( v7 )
      {
        v9 = ppvOut;
        v19 = ppvOut;
        if ( ppvOut )
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 8LL))(ppvOut);
        Windows::Internal::ComTaskPool::QueueTask__lambda_2287e375d57055fa931a90187b4b6f5b___(
          v9,
          v8,
          *(unsigned int *)(a1 + 288),
          &v19);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
      }
      v10 = ppvOut;
      if ( ppvOut )
      {
        ppvOut = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
      }
    }
  }
  DPA_EnumCallback(*(HDPA *)(a1 + 232), CImmersiveMonitorManager::s_SetupMonitorsForReconciliation, (void *)a1);
  CImmersiveMonitorManager::_UpdateProxyHost(a1, a2);
  if ( *(_QWORD *)(a1 + 264) )
  {
    if ( (unsigned __int8)s_IsSafeToMakeSyncCallouts(a2) )
    {
      v20 = 0LL;
      v21 = v12;
      ((void (__fastcall *)(struct IUnknown *))v12->AddRef)(v12);
      v22 = 0LL;
      v23 = 0LL;
      v24 = 4;
      v25 = 0;
      v26 = 0;
      CTSimpleArray<PENDING_DISPLAY_CHANGE_NOTIFICATION,4294967294,CTPolicyCoTaskMem<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardCompareHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardMergeHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>>::_Add<PENDING_DISPLAY_CHANGE_NOTIFICATION &&>(
        a1 + 344,
        (__int64)&v20,
        v13);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v23);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    }
    else
    {
      v19 = 0LL;
      if ( (int)CMarshaledInterface::Marshal((__int64 *)&v19, &GUID_b2d4644a_a026_4dde_81be_fb471fc419e8, v12, 2) >= 0 )
      {
        ppvOut = v19;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&ppvOut);
        Windows::Internal::ComTaskPool::QueueTask__lambda_206e64cb398e42875cc488604b2cdfde___(
          v15,
          v14,
          *(unsigned int *)(a1 + 288),
          &ppvOut);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
    }
  }
  CImmersiveMonitorManager::_HandleDeferredDesktopRotation((CImmersiveMonitorManager *)a1, v11);
  CImmersiveMonitorManager::_ScheduleReconciliationRetryIfNecessary((CImmersiveMonitorManager *)a1);
  MonitorManagerTelemetry::ReconcileMonitors::Stop(
    (MonitorManagerTelemetry::ReconcileMonitors *)&v27,
    *(_DWORD *)(a1 + 380));
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Immersive_Monitor_ReconcileMonitors_Stop,
      v16,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&pData);
  v27 = &MonitorManagerTelemetry::ReconcileMonitors::`vftable';
  wil::ActivityBase<MonitorManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v27);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v30);
  wil::details::shared_object<wil::ActivityBase<MonitorManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<MonitorManagerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v29);
  wil::ActivityBase<MonitorManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<MonitorManagerLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<MonitorManagerLogging,_TlgReflectorTag_Param0IsProviderType>(v28);
  return 0LL;
}
