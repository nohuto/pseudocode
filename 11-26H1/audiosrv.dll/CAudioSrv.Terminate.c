/*
 * XREFs of ?Terminate@CAudioSrv@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1CAudioDGProcess@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??4?$ComPtr@VAtmosCheck@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ??_G?$TItem@VCKsNotificationsMonitor@@@@QEAAPEAXI@Z
 *     ?CancelADGTerminationTimer@CAudioDGProcess@@QEAAXXZ
 *     ?Dispose@CKsNotificationsMonitor@@QEAAXXZ
 *     ?DoTerminateADG@CAudioDGProcess@@AEAAJXZ
 *     ?InternalRelease@?$ComPtr@UISpatialAudioPositionCalc@@@WRL@Microsoft@@IEAAKXZ
 *     ?MME_ServiceStop@@YAXXZ
 *     ?reset@?$unique_ptr@VCPowerReferenceManager@@U?$default_delete@VCPowerReferenceManager@@@std@@@std@@QEAAXPEAVCPowerReferenceManager@@@Z
 *     ?Uninitialize@AtmosCheck@@QEAAXXZ
 *     ?VAD_AudiosrvServiceStop@CAudioSrv@@AEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
void __fastcall CAudioSrv::Terminate(CAudioSrv *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  AtmosCheck *v4; // rbx
  LPCRITICAL_SECTION v5; // rbx
  void *v6; // rcx
  CKsNotificationsMonitor *v7; // rbx
  __int64 v8; // rax
  AtmosCheck *v9; // [rsp+38h] [rbp+10h] BYREF

  v9 = 0LL;
  EnterCriticalSection(&CSpatialAudioTech::s_atmosLock);
  Microsoft::WRL::ComPtr<AtmosCheck>::operator=((__int64 *)&v9, v2);
  LeaveCriticalSection(&CSpatialAudioTech::s_atmosLock);
  if ( v9 )
  {
    AtmosCheck::Uninitialize(v9);
  }
  Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v9);
  if ( g_ADGProcess )
  {
    CAudioDGProcess::CancelADGTerminationTimer(g_ADGProcess);
  }
  CAudioSrv::VAD_AudiosrvServiceStop(this);
  std::unique_ptr<CPowerReferenceManager>::reset(v3, 0LL);
  MME_ServiceStop();
  v4 = (AtmosCheck *)g_ADGProcess;
  if ( g_ADGProcess )
  {
    EnterCriticalSection(g_ADGProcess);
    v9 = v4;
    CAudioDGProcess::CancelADGTerminationTimer((_RTL_CRITICAL_SECTION *)v4);
    CAudioDGProcess::DoTerminateADG(v4);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>((_RTL_CRITICAL_SECTION **)&v9);
    v5 = g_ADGProcess;
    if ( g_ADGProcess )
    {
      CAudioDGProcess::~CAudioDGProcess((CAudioDGProcess *)g_ADGProcess);
      operator delete(v5, (const struct std::nothrow_t *)0xA0);
    }
    g_ADGProcess = 0LL;
  }
  while ( 1 )
  {
    v6 = (void *)g_lstKsNotificationMonitors;
    if ( !g_lstKsNotificationMonitors )
    {
      break;
    }
    v7 = *(CKsNotificationsMonitor **)(g_lstKsNotificationMonitors + 16);
    v8 = *(_QWORD *)g_lstKsNotificationMonitors;
    g_lstKsNotificationMonitors = v8;
    if ( v8 )
    {
      *(_QWORD *)(v8 + 8) = 0LL;
    }
    else
    {
      qword_1801E97E0 = 0LL;
    }
    TItem<CKsNotificationsMonitor>::`scalar deleting destructor'(v6);
    --dword_1801E97E8;
    CKsNotificationsMonitor::Dispose(v7);
    (*(void (__fastcall **)(CKsNotificationsMonitor *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  if ( (char *)g_hCanAcceptMMCClientEvent - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
  {
    CloseHandle(g_hCanAcceptMMCClientEvent);
    g_hCanAcceptMMCClientEvent = 0LL;
  }
}
