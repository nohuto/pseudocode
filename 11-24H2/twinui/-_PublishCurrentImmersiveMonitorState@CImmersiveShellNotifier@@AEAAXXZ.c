/*
 * XREFs of ?_PublishCurrentImmersiveMonitorState@CImmersiveShellNotifier@@AEAAXXZ @ 0x18008B630
 * Callers:
 *     ?DisplaySettingsChange@CImmersiveShellNotifier@@EEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x18008B250 (-DisplaySettingsChange@CImmersiveShellNotifier@@EEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_.c)
 *     ?PerformDelayedInitialization@CImmersiveShellNotifier@@EEAAJXZ @ 0x18022C3B0 (-PerformDelayedInitialization@CImmersiveShellNotifier@@EEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetImmersiveProxyMonitor@CImmersiveMonitorManager@@EEAAJPEAPEAUIImmersiveMonitor@@@Z @ 0x18008B700 (-GetImmersiveProxyMonitor@CImmersiveMonitorManager@@EEAAJPEAPEAUIImmersiveMonitor@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CImmersiveShellNotifier::_PublishCurrentImmersiveMonitorState(CImmersiveShellNotifier *this)
{
  CImmersiveMonitorManager *v1; // rbx
  __int64 (__fastcall *v2)(CImmersiveMonitorManager *__hidden, struct IImmersiveMonitor **); // rdi
  int ImmersiveProxyMonitor; // eax
  struct IImmersiveMonitor *v4; // rcx
  int Buffer; // [rsp+50h] [rbp+20h] BYREF
  struct IImmersiveMonitor *v6; // [rsp+58h] [rbp+28h] BYREF
  __int64 v7; // [rsp+60h] [rbp+30h] BYREF

  if ( *((_BYTE *)this + 136) )
  {
    v1 = (CImmersiveMonitorManager *)*((_QWORD *)this + 16);
    v6 = 0LL;
    v2 = *(__int64 (__fastcall **)(CImmersiveMonitorManager *__hidden, struct IImmersiveMonitor **))(*(_QWORD *)v1 + 64LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v6);
    if ( v2 == CImmersiveMonitorManager::GetImmersiveProxyMonitor )
      ImmersiveProxyMonitor = CImmersiveMonitorManager::GetImmersiveProxyMonitor(v1, &v6);
    else
      ImmersiveProxyMonitor = v2(v1, &v6);
    if ( ImmersiveProxyMonitor >= 0 )
    {
      v7 = 0LL;
      if ( (*(int (__fastcall **)(struct IImmersiveMonitor *, __int64 *))(*(_QWORD *)v6 + 40LL))(v6, &v7) >= 0 )
      {
        Buffer = v7;
        RtlPublishWnfStateData(WNF_IMSN_IMMERSIVEMONITORCHANGED, 0LL, &Buffer, 4u, 0LL);
      }
    }
    v4 = v6;
    if ( v6 )
    {
      v6 = 0LL;
      (*(void (__fastcall **)(struct IImmersiveMonitor *))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
}
