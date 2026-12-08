/*
 * XREFs of ?_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z
 * Callers:
 *     ?_HandleDisplayChangeMessage@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@_N@Z
 *     ?SubscribeToServices@CImmersiveMonitorManager@@EEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ??$_Add@$$QEAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@@?$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardMergeHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@QEAAJ$$QEAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@PEA_K@Z
 *     ??0?$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$ActivityData@VMonitorManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?_HandleDeferredDesktopRotation@CImmersiveMonitorManager@@AEAAX_N@Z
 *     ?_ReconcileMonitors@CImmersiveMonitorManager@@AEAAXXZ
 *     ?_ScheduleReconciliationRetryIfNecessary@CImmersiveMonitorManager@@AEAAXXZ
 *     ?_UpdateProxyHost@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z
 *     ?Destroy@?$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z
 *     ?reset@?$shared_object@V?$ActivityData@VMonitorManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ
 *     ?StartActivity@ReconcileMonitors@MonitorManagerTelemetry@@QEAAXXZ
 *     ?Stop@ReconcileMonitors@MonitorManagerTelemetry@@QEAAXI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DPA_EnumCallback
 *     DPA_Sort
 *     McGenEventWrite_EventWriteTransfer
 *     s_IsSafeToMakeSyncCallouts
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_206e64cb398e42875cc488604b2cdfde___
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_2287e375d57055fa931a90187b4b6f5b___
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CImmersiveMonitorManager::_HandleDisplayChangeNotificationInternal(
        ULONGLONG a1,
        ULONG a2,
        __int64 a3)
{
  struct _DPA *v5; // rcx
  void **v6; // rax
  bool v7; // si
  void *v8; // rdx
  void *v9; // rcx
  void *v10; // rcx
  struct IUnknown *v11; // r8
  void *v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  void *ppvOut; // [rsp+30h] [rbp-D0h] BYREF
  void *v18; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v19; // [rsp+40h] [rbp-C0h] BYREF
  struct IUnknown *v20; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v21; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v22; // [rsp+60h] [rbp-A0h] BYREF
  int v23; // [rsp+68h] [rbp-98h]
  int v24; // [rsp+6Ch] [rbp-94h]
  int v25; // [rsp+70h] [rbp-90h]
  void **v26; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v27[272]; // [rsp+88h] [rbp-78h] BYREF
  volatile signed __int32 *v28; // [rsp+198h] [rbp+98h] BYREF
  _BYTE v29[48]; // [rsp+1A0h] [rbp+A0h] BYREF
  _EVENT_DATA_DESCRIPTOR pData; // [rsp+1D0h] [rbp+D0h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Immersive_Monitor_ReconcileMonitors_Start,
      a3,
      1u,
      &pData);
  }
  wil::ActivityBase<MonitorManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<MonitorManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)&v26,
    (__int64)"ReconcileMonitors");
  v26 = &MonitorManagerTelemetry::ReconcileMonitors::`vftable';
  MonitorManagerTelemetry::ReconcileMonitors::StartActivity((MonitorManagerTelemetry::ReconcileMonitors *)&v26);
  CImmersiveMonitorManager::_ReconcileMonitors((CImmersiveMonitorManager *)a1);
  DPA_EnumCallback(
    *(HDPA *)(a1 + 232),
    (PFNDAENUMCALLBACK)CImmersiveMonitorManager::s_ReconcileDisconnectedMonitors,
    (void *)a1);
  EnumDisplayMonitors(0LL, 0LL, (MONITORENUMPROC)CImmersiveMonitorManager::s_EnumMonitorsProc, a1);
  v5 = *(struct _DPA **)(a1 + 232);
  if ( v5 )
  {
    g_pfn_DPA_Sort(v5, (PFNDACOMPARE)CImmersiveMonitorManager::s_SortMonitorCallback, 0LL);
  }
  if ( *(_BYTE *)(a1 + 376) )
  {
    pData.Ptr = a1;
    pData.Size = a2;
    pData.Reserved = 0;
    DPA_EnumCallback(
      *(HDPA *)(a1 + 232),
      (PFNDAENUMCALLBACK)CImmersiveMonitorManager::s_SendEventsToMonitorConnectedObjects,
      &pData);
    DPA_EnumCallback(
      *(HDPA *)(a1 + 232),
      (PFNDAENUMCALLBACK)CImmersiveMonitorManager::s_SendEventsToExternalListeners,
      &pData);
    if ( pData.Type )
    {
      PostMessageW(*(HWND *)(a1 + 216), 0x5C4u, 0LL, 0LL);
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
      v6 = CWRLObjectWithGITSite::SiteUnk((RTL_SRWLOCK *)(a1 + 32), &v18);
      v7 = IUnknown_QueryService(
             (IUnknown *)*v6,
             &IID_IImmersiveApplicationManager,
             &GUID_bf63999f_7411_40da_861c_df72c0ffee84,
             &ppvOut) >= 0;
      v8 = v18;
      if ( v18 )
      {
        v18 = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
      }
      if ( v7 )
      {
        v9 = ppvOut;
        v18 = ppvOut;
        if ( ppvOut )
        {
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 8LL))(ppvOut);
        }
        Windows::Internal::ComTaskPool::QueueTask__lambda_2287e375d57055fa931a90187b4b6f5b___(
          (__int64)v9,
          (__int64)v8,
          *(_DWORD *)(a1 + 288),
          &v18);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
      }
      v10 = ppvOut;
      if ( ppvOut )
      {
        ppvOut = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
      }
    }
  }
  DPA_EnumCallback(
    *(HDPA *)(a1 + 232),
    (PFNDAENUMCALLBACK)CImmersiveMonitorManager::s_SetupMonitorsForReconciliation,
    (void *)a1);
  CImmersiveMonitorManager::_UpdateProxyHost(a1, a2);
  if ( *(_QWORD *)(a1 + 264) )
  {
    if ( s_IsSafeToMakeSyncCallouts(a2) )
    {
      v19 = 0LL;
      v20 = v11;
      ((void (__fastcall *)(struct IUnknown *))v11->lpVtbl->AddRef)(v11);
      v21 = 0LL;
      v22 = 0LL;
      v23 = 4;
      v24 = 0;
      v25 = 0;
      CTSimpleArray<PENDING_DISPLAY_CHANGE_NOTIFICATION,4294967294,CTPolicyCoTaskMem<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardCompareHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardMergeHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>>::_Add<PENDING_DISPLAY_CHANGE_NOTIFICATION &&>(
        a1 + 344,
        (__int64)&v19,
        v12);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    }
    else
    {
      v18 = 0LL;
      if ( (int)CMarshaledInterface::Marshal((__int64 *)&v18, &GUID_b2d4644a_a026_4dde_81be_fb471fc419e8, v11, 2) >= 0 )
      {
        ppvOut = v18;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&ppvOut);
        Windows::Internal::ComTaskPool::QueueTask__lambda_206e64cb398e42875cc488604b2cdfde___(
          v14,
          v13,
          *(_DWORD *)(a1 + 288),
          (volatile signed __int32 *)&ppvOut);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    }
  }
  CImmersiveMonitorManager::_HandleDeferredDesktopRotation((CImmersiveMonitorManager *)a1);
  CImmersiveMonitorManager::_ScheduleReconciliationRetryIfNecessary((CImmersiveMonitorManager *)a1);
  MonitorManagerTelemetry::ReconcileMonitors::Stop(
    (MonitorManagerTelemetry::ReconcileMonitors *)&v26,
    *(_DWORD *)(a1 + 380));
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Immersive_Monitor_ReconcileMonitors_Stop,
      v15,
      1u,
      &pData);
  }
  v26 = &MonitorManagerTelemetry::ReconcileMonitors::`vftable';
  wil::ActivityBase<MonitorManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v26);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v29);
  wil::details::shared_object<wil::ActivityBase<MonitorManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<MonitorManagerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v28);
  wil::ActivityBase<MonitorManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<MonitorManagerLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<MonitorManagerLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v27);
  return 0LL;
}
