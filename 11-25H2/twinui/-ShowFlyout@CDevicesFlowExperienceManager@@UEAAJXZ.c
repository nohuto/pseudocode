/*
 * XREFs of ?ShowFlyout@CDevicesFlowExperienceManager@@UEAAJXZ @ 0x1801E68B0
 * Callers:
 *     ?Show@CDevicesFlowExperienceManager@@UEAAJXZ @ 0x1801E68A0 (-Show@CDevicesFlowExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Provider@SingleViewExperienceLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x180068070 (-Provider@SingleViewExperienceLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x1800AE610 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?_GetDeviceDiscoveryTrayLocation@CDevicesFlowExperienceManager@@AEAAJAEAURect@Foundation@Windows@@@Z @ 0x1801E6A34 (-_GetDeviceDiscoveryTrayLocation@CDevicesFlowExperienceManager@@AEAAJAEAURect@Foundation@Windows.c)
 *     ?_PositionDeviceDiscoveryTrayLocation@CDevicesFlowExperienceManager@@AEAAJAEAURect@Foundation@Windows@@@Z @ 0x1801E6B64 (-_PositionDeviceDiscoveryTrayLocation@CDevicesFlowExperienceManager@@AEAAJAEAURect@Foundation@Wi.c)
 *     ?ShowFlyout@CBaseTrayFlyoutExperienceManager@@QEAAJAEBURect@Foundation@Windows@@PEAUHWND__@@@Z @ 0x1802113A0 (-ShowFlyout@CBaseTrayFlyoutExperienceManager@@QEAAJAEBURect@Foundation@Windows@@PEAUHWND__@@@Z.c)
 */

__int64 __fastcall CDevicesFlowExperienceManager::ShowFlyout(CBaseTrayFlyoutExperienceManager **this)
{
  const struct _tlgProvider_t *v2; // rax
  CDevicesFlowExperienceManager *v3; // rcx
  CDevicesFlowExperienceManager *v4; // rcx
  int DeviceDiscoveryTrayLocation; // ebx
  __int64 v6; // rdx
  HWND v8; // r8
  int v9[4]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = SingleViewExperienceLogging::Provider((__int64)this);
  if ( *(_DWORD *)v2 > 5u )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)v2,
      byte_18046713D,
      0LL);
  *(_OWORD *)v9 = 0LL;
  DeviceDiscoveryTrayLocation = CDevicesFlowExperienceManager::_GetDeviceDiscoveryTrayLocation(
                                  v3,
                                  (struct Windows::Foundation::Rect *)v9);
  if ( DeviceDiscoveryTrayLocation < 0 )
  {
    v6 = 199LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
      (const char *)(unsigned int)DeviceDiscoveryTrayLocation);
    return (unsigned int)DeviceDiscoveryTrayLocation;
  }
  DeviceDiscoveryTrayLocation = CDevicesFlowExperienceManager::_PositionDeviceDiscoveryTrayLocation(
                                  v4,
                                  (struct Windows::Foundation::Rect *)v9);
  if ( DeviceDiscoveryTrayLocation < 0 )
  {
    v6 = 200LL;
    goto LABEL_5;
  }
  DeviceDiscoveryTrayLocation = CBaseTrayFlyoutExperienceManager::ShowFlyout(
                                  this[8],
                                  (const struct Windows::Foundation::Rect *)v9,
                                  v8);
  if ( DeviceDiscoveryTrayLocation < 0 )
  {
    v6 = 201LL;
    goto LABEL_5;
  }
  return 0LL;
}
