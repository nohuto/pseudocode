/*
 * XREFs of ?_ProjectHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@IPEAUDeviceDisplayItem@@@Z @ 0x1803B0D0C
 * Callers:
 *     ?_HandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@@Z @ 0x1803AFAB0 (-_HandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@@.c)
 * Callees:
 *     ?CcdGetDisplayProjectionMode@@YA?AW4DISPLAYCONFIG_TOPOLOGY_ID@@XZ @ 0x18003CAB0 (-CcdGetDisplayProjectionMode@@YA-AW4DISPLAYCONFIG_TOPOLOGY_ID@@XZ.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x18016C96C (WPP_SF_.c)
 *     WPP_SF_S @ 0x1801733E4 (WPP_SF_S.c)
 *     ??0?$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1803AE0CC (--0-$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ??1TopologyChangeActivity@DisplayTelemetry@@QEAA@XZ @ 0x1803AE430 (--1TopologyChangeActivity@DisplayTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@TopologyChangeActivity@DisplayTelemetry@@QEAAXXZ @ 0x1803AF108 (-StartActivity@TopologyChangeActivity@DisplayTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1803AF210 (-Stop@-$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?TopologyChange@TopologyChangeActivity@DisplayTelemetry@@QEAAXJW4DISPLAY_TOPOLOGY@@0W4TOPOLOGY_CHANGE_SOURCE@@@Z @ 0x1803AF530 (-TopologyChange@TopologyChangeActivity@DisplayTelemetry@@QEAAXJW4DISPLAY_TOPOLOGY@@0W4TOPOLOGY_C.c)
 *     ?_BeginProjectDeviceRePair@DevicesUI@@AEAAXPEBG@Z @ 0x1803AF6B8 (-_BeginProjectDeviceRePair@DevicesUI@@AEAAXPEBG@Z.c)
 *     ?_HandleProjectConnectionChanged@DevicesUI@@AEAAXXZ @ 0x1803AFC6C (-_HandleProjectConnectionChanged@DevicesUI@@AEAAXXZ.c)
 *     ?_ShouldInitiateRePairForTappedProjectDevice@DevicesUI@@AEAA_NPEBG@Z @ 0x1803B1340 (-_ShouldInitiateRePairForTappedProjectDevice@DevicesUI@@AEAA_NPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall DevicesUI::_ProjectHandleDeviceTileClickEvent(
        const unsigned __int16 **this,
        struct IDeviceItemElement *a2,
        struct DeviceItemClickEvent *a3,
        __int64 a4,
        const wchar_t *a5)
{
  const unsigned __int16 *v6; // rax
  bool v7; // zf
  char v8; // al
  int v9; // ebx
  int v10; // eax
  int v11; // eax
  int v12; // eax
  __int64 v13; // rcx
  int v14; // esi
  __int64 v15[42]; // [rsp+30h] [rbp-178h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x18u,
      (__int64)&WPP_b146514184c137c8b4d3bfdb7fae97ce_Traceguids,
      a5 + 8);
  }
  if ( DevicesUI::_ShouldInitiateRePairForTappedProjectDevice((DevicesUI *)this, a5 + 8) )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x19u, (__int64)&WPP_b146514184c137c8b4d3bfdb7fae97ce_Traceguids);
    }
    DevicesUI::_BeginProjectDeviceRePair(this, (wchar_t *)a5 + 8);
  }
  else
  {
    v6 = this[95];
    if ( !v6 || (v7 = *v6 == 0, v8 = 0, v7) )
      v8 = 1;
    if ( v8 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x1Au, (__int64)&WPP_b146514184c137c8b4d3bfdb7fae97ce_Traceguids);
      }
      v9 = 0;
      v10 = CcdGetDisplayProjectionMode() - 1;
      if ( v10 )
      {
        v11 = v10 - 1;
        if ( v11 )
        {
          v12 = v11 - 2;
          if ( v12 )
          {
            if ( v12 == 4 )
              v9 = 4;
          }
          else
          {
            v9 = 3;
          }
        }
        else
        {
          v9 = 2;
        }
      }
      else
      {
        v9 = 1;
      }
      wil::ActivityBase<DisplayLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DisplayLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v15);
      v15[0] = (__int64)&DisplayTelemetry::TopologyChangeActivity::`vftable';
      DisplayTelemetry::TopologyChangeActivity::StartActivity((DisplayTelemetry::TopologyChangeActivity *)v15);
      v14 = (*(__int64 (__fastcall **)(const unsigned __int16 *, char *))(*(_QWORD *)this[93] + 112LL))(
              this[93],
              (char *)a5 + 16);
      if ( v14 >= 0 )
        DevicesUI::_HandleProjectConnectionChanged((DevicesUI *)this);
      DisplayTelemetry::TopologyChangeActivity::TopologyChange(v13, v14, v9);
      wil::ActivityBase<DisplayLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v15, v14);
      DisplayTelemetry::TopologyChangeActivity::~TopologyChangeActivity((DisplayTelemetry::TopologyChangeActivity *)v15);
    }
    else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x1Bu, (__int64)&WPP_b146514184c137c8b4d3bfdb7fae97ce_Traceguids);
    }
  }
}
