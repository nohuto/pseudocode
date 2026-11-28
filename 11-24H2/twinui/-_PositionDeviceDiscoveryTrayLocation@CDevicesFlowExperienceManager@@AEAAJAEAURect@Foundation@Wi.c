/*
 * XREFs of ?_PositionDeviceDiscoveryTrayLocation@CDevicesFlowExperienceManager@@AEAAJAEAURect@Foundation@Windows@@@Z @ 0x1801E7834
 * Callers:
 *     ?DisplaySettingsChange@CDevicesFlowExperienceManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1801E6B30 (-DisplaySettingsChange@CDevicesFlowExperienceManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MO.c)
 *     ?ShowFlyout@CDevicesFlowExperienceManager@@UEAAJXZ @ 0x1801E7580 (-ShowFlyout@CDevicesFlowExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3333@Z @ 0x180063110 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U1@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEB.c)
 *     ?Provider@SingleViewExperienceLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x180068060 (-Provider@SingleViewExperienceLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 */

__int64 __fastcall CDevicesFlowExperienceManager::_PositionDeviceDiscoveryTrayLocation(
        CDevicesFlowExperienceManager *this,
        struct Windows::Foundation::Rect *a2)
{
  const struct _tlgProvider_t *v3; // rax
  __int64 v4; // r8
  __int64 v5; // r9
  UINT uEdge; // [rsp+50h] [rbp+7h] BYREF
  int v8; // [rsp+54h] [rbp+Bh] BYREF
  int v9; // [rsp+58h] [rbp+Fh] BYREF
  int v10; // [rsp+5Ch] [rbp+13h] BYREF
  int v11; // [rsp+60h] [rbp+17h] BYREF
  _AppBarData pData; // [rsp+68h] [rbp+1Fh] BYREF

  *(_QWORD *)&pData.cbSize = 48LL;
  memset(&pData.hWnd, 0, 40);
  if ( !(unsigned int)SHAppBarMessage(5u, &pData) )
    return 0LL;
  if ( pData.uEdge )
  {
    if ( pData.uEdge == 1 )
    {
LABEL_6:
      *((_DWORD *)a2 + 3) = 0;
      goto LABEL_9;
    }
    if ( pData.uEdge != 2 )
    {
      *((float *)a2 + 1) = *((float *)a2 + 3) + *((float *)a2 + 1);
      goto LABEL_6;
    }
    *(float *)a2 = *((float *)a2 + 2) + *(float *)a2;
  }
  else
  {
    *((_DWORD *)a2 + 2) = 0;
  }
LABEL_9:
  v3 = SingleViewExperienceLogging::Provider(0LL);
  if ( *(_DWORD *)v3 > 5u )
  {
    uEdge = pData.uEdge;
    v8 = (int)*((float *)a2 + 3);
    v9 = (int)*((float *)a2 + 2);
    v10 = (int)*((float *)a2 + 1);
    v11 = (int)*(float *)a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (__int64)v3,
      byte_180466EDD,
      v4,
      v5,
      (__int64)&v11,
      (__int64)&v10,
      (__int64)&v9,
      (__int64)&v8,
      (__int64)&uEdge);
  }
  return 0LL;
}
