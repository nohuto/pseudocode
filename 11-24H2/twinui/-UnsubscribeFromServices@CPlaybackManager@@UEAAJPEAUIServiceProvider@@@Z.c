/*
 * XREFs of ?UnsubscribeFromServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1802C33B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_SC_NOTIFICATION_REGISTRATION@@P6AXPEAU1@@Z$1?UnsubscribeServiceChangeNotifications@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_SC_NOTIFICATION_REGISTRATION@@@Z @ 0x180039F64 (-reset@-$unique_storage@U-$resource_policy@PEAU_SC_NOTIFICATION_REGISTRATION@@P6AXPEAU1@@Z$1-Uns.c)
 *     ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800B0730 (--1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?UnregisterSessionIdleNotification@CPlaybackManager@@AEAAXXZ @ 0x1800CD054 (-UnregisterSessionIdleNotification@CPlaybackManager@@AEAAXXZ.c)
 *     ?UnregisterApplicationNotification@CPlaybackManager@@AEAAXPEAUIServiceProvider@@@Z @ 0x1800D26E8 (-UnregisterApplicationNotification@CPlaybackManager@@AEAAXPEAUIServiceProvider@@@Z.c)
 *     ??_GCAudioSrvMonitor@@UEAAPEAXI@Z @ 0x1802C2E30 (--_GCAudioSrvMonitor@@UEAAPEAXI@Z.c)
 *     ?UnregisterAppCrusherNotification@CPlaybackManager@@AEAAXPEAUIServiceProvider@@@Z @ 0x1802C3314 (-UnregisterAppCrusherNotification@CPlaybackManager@@AEAAXPEAUIServiceProvider@@@Z.c)
 */

__int64 __fastcall CPlaybackManager::UnsubscribeFromServices(CPlaybackManager *this, struct IServiceProvider *a2)
{
  CPlaybackManager *v2; // rdi
  __int64 v5; // rax
  __int64 v6; // rcx
  _SC_NOTIFICATION_REGISTRATION **v7; // rcx
  _RTL_CRITICAL_SECTION *v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF
  __int64 v11; // [rsp+58h] [rbp+20h] BYREF

  v2 = (CPlaybackManager *)((char *)this - 40);
  CPlaybackManager::UnregisterApplicationNotification((CPlaybackManager *)((char *)this - 40), a2);
  CPlaybackManager::UnregisterAppCrusherNotification(v2, a2);
  CPlaybackManager::UnregisterSessionIdleNotification(v2);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 216));
  v5 = *((_QWORD *)this + 20);
  v9 = (_RTL_CRITICAL_SECTION *)((char *)this + 216);
  *((_QWORD *)this + 20) = 0LL;
  v11 = v5;
  v10 = *((_QWORD *)this + 21);
  *((_QWORD *)this + 21) = 0LL;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection(&v9);
  v6 = *((_QWORD *)this + 32);
  if ( v6 )
  {
    wil::details::unique_storage<wil::details::resource_policy<_SC_NOTIFICATION_REGISTRATION *,void (*)(_SC_NOTIFICATION_REGISTRATION *),&void UnsubscribeServiceChangeNotifications(_SC_NOTIFICATION_REGISTRATION *),wistd::integral_constant<unsigned __int64,0>,_SC_NOTIFICATION_REGISTRATION *,_SC_NOTIFICATION_REGISTRATION *,0,std::nullptr_t>>::reset(
      (_SC_NOTIFICATION_REGISTRATION **)(v6 + 24),
      0LL);
    v7 = (_SC_NOTIFICATION_REGISTRATION **)*((_QWORD *)this + 32);
    if ( v7 )
      CAudioSrvMonitor::`scalar deleting destructor'(v7, 1);
    *((_QWORD *)this + 32) = 0LL;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v11);
  return 0LL;
}
