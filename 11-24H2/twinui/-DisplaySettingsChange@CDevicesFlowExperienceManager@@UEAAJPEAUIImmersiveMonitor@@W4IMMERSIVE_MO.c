/*
 * XREFs of ?DisplaySettingsChange@CDevicesFlowExperienceManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1801E6B30
 * Callers:
 *     <none>
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800138B0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDeviceDiscoveryExperienceManager@Experience@Shell@Internal@Windows@@UIImmersiveMonitorNotification@@UIDevicesFlowController@@UIClosable@Foundation@8@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801E71C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDeviceDiscoveryE.c)
 *     ?_GetDeviceDiscoveryTrayLocation@CDevicesFlowExperienceManager@@AEAAJAEAURect@Foundation@Windows@@@Z @ 0x1801E7704 (-_GetDeviceDiscoveryTrayLocation@CDevicesFlowExperienceManager@@AEAAJAEAURect@Foundation@Windows.c)
 *     ?_PositionDeviceDiscoveryTrayLocation@CDevicesFlowExperienceManager@@AEAAJAEAURect@Foundation@Windows@@@Z @ 0x1801E7834 (-_PositionDeviceDiscoveryTrayLocation@CDevicesFlowExperienceManager@@AEAAJAEAURect@Foundation@Wi.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDevicesFlowExperienceManager::DisplaySettingsChange(__int64 a1, __int64 a2, char a3)
{
  int v5; // eax
  volatile int *v6; // rdx
  CDevicesFlowExperienceManager *v7; // rcx
  __int64 v8; // rbx
  signed __int64 v9; // rax
  signed __int64 v10; // rtt
  CDevicesFlowExperienceManager *v11; // rcx
  int DeviceDiscoveryTrayLocation; // edi
  __int64 v13; // rdx
  int v15; // [rsp+20h] [rbp-30h] BYREF
  __int64 v16; // [rsp+28h] [rbp-28h]
  __int64 v17; // [rsp+30h] [rbp-20h] BYREF
  __int128 v18; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v15 = 0;
  v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 56LL))(a2, &v15);
  v7 = retaddr;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x14A,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
      (const char *)(unsigned int)v5);
    return 0LL;
  }
  if ( !v15 || (a3 & 0x3F) == 0 || !*(_BYTE *)(a1 + 97) )
    return 0LL;
  v8 = a1 - 16;
  v16 = a1 - 16;
  if ( a1 != 16 )
  {
    v9 = *(_QWORD *)(v8 + 48);
    while ( 1 )
    {
      v7 = (CDevicesFlowExperienceManager *)((unsigned __int64)v9 >> 63);
      if ( v9 < 0 )
        break;
      if ( (_DWORD)v9 != 0x7FFFFFFF )
      {
        v7 = (CDevicesFlowExperienceManager *)(v9 + 1);
        v10 = v9;
        v9 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 48), v9 + 1, v9);
        if ( v10 != v9 )
          continue;
      }
      goto LABEL_13;
    }
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v9 + 16), v6);
LABEL_13:
    v8 = v16;
  }
  v18 = 0LL;
  DeviceDiscoveryTrayLocation = CDevicesFlowExperienceManager::_GetDeviceDiscoveryTrayLocation(
                                  v7,
                                  (struct Windows::Foundation::Rect *)&v18);
  if ( DeviceDiscoveryTrayLocation >= 0 )
  {
    v17 = *((_QWORD *)&v18 + 1);
    DeviceDiscoveryTrayLocation = CDevicesFlowExperienceManager::_PositionDeviceDiscoveryTrayLocation(
                                    v11,
                                    (struct Windows::Foundation::Rect *)&v18);
    if ( DeviceDiscoveryTrayLocation >= 0 )
    {
      DeviceDiscoveryTrayLocation = (*(__int64 (__fastcall **)(_QWORD, __int128 *, __int64 *))(**(_QWORD **)(a1 + 48)
                                                                                             + 88LL))(
                                      *(_QWORD *)(a1 + 48),
                                      &v18,
                                      &v17);
      if ( DeviceDiscoveryTrayLocation >= 0 )
      {
        if ( v8 )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager,IImmersiveMonitorNotification,IDevicesFlowController,Windows::Foundation::IClosable>::Release(v8);
        return 0LL;
      }
      v13 = 349LL;
    }
    else
    {
      v13 = 348LL;
    }
  }
  else
  {
    v13 = 343LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
    (const char *)(unsigned int)DeviceDiscoveryTrayLocation);
  if ( v8 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager,IImmersiveMonitorNotification,IDevicesFlowController,Windows::Foundation::IClosable>::Release(v8);
  return (unsigned int)DeviceDiscoveryTrayLocation;
}
