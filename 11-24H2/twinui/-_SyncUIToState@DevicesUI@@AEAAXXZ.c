/*
 * XREFs of ?_SyncUIToState@DevicesUI@@AEAAXXZ @ 0x1803B14AC
 * Callers:
 *     ?DeviceCountChanged@DevicesUI@@UEAAJKII@Z @ 0x1803AE540 (-DeviceCountChanged@DevicesUI@@UEAAJKII@Z.c)
 *     ?EnumerationComplete@DevicesUI@@UEAAJKII@Z @ 0x1803AE580 (-EnumerationComplete@DevicesUI@@UEAAJKII@Z.c)
 *     ?_HandleProjectAvailableDevicesUpdated@DevicesUI@@AEAAXXZ @ 0x1803AFBA8 (-_HandleProjectAvailableDevicesUpdated@DevicesUI@@AEAAXXZ.c)
 *     ?_InitPrinterList@DevicesUI@@AEAAXXZ @ 0x1803B007C (-_InitPrinterList@DevicesUI@@AEAAXXZ.c)
 *     ?_InitProjectList@DevicesUI@@AEAAXXZ @ 0x1803B0204 (-_InitProjectList@DevicesUI@@AEAAXXZ.c)
 *     ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1803B1B60 (-s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     McTemplateU0q_EventWriteTransfer @ 0x18005D4C4 (McTemplateU0q_EventWriteTransfer.c)
 *     McTemplateU0z_EventWriteTransfer @ 0x18005D520 (McTemplateU0z_EventWriteTransfer.c)
 *     WPP_SF_ @ 0x18016C96C (WPP_SF_.c)
 *     WPP_SF_d @ 0x18016C998 (WPP_SF_d.c)
 *     WPP_SF_dd @ 0x1801E9570 (WPP_SF_dd_ea_1801E9570.c)
 *     ?_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z @ 0x180305F18 (-_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z.c)
 *     ?Kill@TimerInfo@@QEAAXPEAUHWND__@@@Z @ 0x1803AE7F8 (-Kill@TimerInfo@@QEAAXPEAUHWND__@@@Z.c)
 *     ?SetDescendentLayoutPos@@YAXPEAVElement@DirectUI@@PEBGH_N@Z @ 0x1803AEE78 (-SetDescendentLayoutPos@@YAXPEAVElement@DirectUI@@PEBGH_N@Z.c)
 *     ?_GetActionableStatus@DevicesUI@@AEAA?AW4ActionableStatus@@XZ @ 0x1803AFA74 (-_GetActionableStatus@DevicesUI@@AEAA-AW4ActionableStatus@@XZ.c)
 *     ?_PlayToSyncUIToState@DevicesUI@@AEAAX_N@Z @ 0x1803B060C (-_PlayToSyncUIToState@DevicesUI@@AEAAX_N@Z.c)
 *     ?_PrintSyncUIToState@DevicesUI@@AEAAX_N@Z @ 0x1803B0AF0 (-_PrintSyncUIToState@DevicesUI@@AEAAX_N@Z.c)
 *     ?_ProjectSyncUIToState@DevicesUI@@AEAAX_N0@Z @ 0x1803B10A4 (-_ProjectSyncUIToState@DevicesUI@@AEAAX_N0@Z.c)
 *     ?_UpdateErrorDisplay@DevicesUI@@AEAAX_N@Z @ 0x1803B1898 (-_UpdateErrorDisplay@DevicesUI@@AEAAX_N@Z.c)
 *     WPP_SF_lllll @ 0x1803B1ED0 (WPP_SF_lllll.c)
 */

void __fastcall DevicesUI::_SyncUIToState(DevicesUI *this)
{
  PVOID *v2; // rcx
  unsigned int v3; // edi
  int v4; // esi
  __int64 v5; // r8
  bool v6; // bp
  PVOID *v7; // r11
  int ActionableStatus; // eax
  __int64 v9; // r11
  __int64 v10; // r8
  int v11; // r9d
  int v12; // r10d
  __int64 v13; // rax
  __int64 v14; // rax
  void *v15; // rdx
  __int64 v16; // [rsp+20h] [rbp-38h]

  v2 = (PVOID *)WPP_GLOBAL_Control;
  v3 = 4;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xEu, (__int64)&WPP_b146514184c137c8b4d3bfdb7fae97ce_Traceguids);
    v2 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( !*(_BYTE *)(*((_QWORD *)this + 86) + 12LL) && !*((_BYTE *)this + 552) )
    return;
  v4 = *((unsigned __int8 *)this + 552);
  if ( v2 != &WPP_GLOBAL_Control && (*((_BYTE *)v2 + 108) & 1) != 0 && *((_BYTE *)v2 + 105) >= 4u )
    WPP_SF_d(
      (__int64)v2[12],
      0xFu,
      (__int64)&WPP_b146514184c137c8b4d3bfdb7fae97ce_Traceguids,
      *((unsigned __int8 *)this + 552));
  TimerInfo::Kill((UINT_PTR *)this + 68, *((HWND *)this + 67));
  if ( *(_BYTE *)(*((_QWORD *)this + 86) + 12LL) )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x10u, (__int64)&WPP_b146514184c137c8b4d3bfdb7fae97ce_Traceguids);
    }
    TimerInfo::Kill((UINT_PTR *)this + 74, *((HWND *)this + 67));
  }
  v6 = *(_BYTE *)(*((_QWORD *)this + 86) + 12LL)
    && (unsigned int)DevicesUI::_GetActionableStatus((__int64)this) == 1
    && (!*(_BYTE *)(v5 + 1) || !*(_DWORD *)(v5 + 8));
  v7 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    ActionableStatus = DevicesUI::_GetActionableStatus((__int64)this);
    WPP_SF_lllll(*(_QWORD *)(v9 + 96), ActionableStatus == 1, v10, v6, v11, ActionableStatus == 1, v10, v12);
    v7 = (PVOID *)WPP_GLOBAL_Control;
  }
  switch ( *((_DWORD *)this + 114) )
  {
    case 1:
      DevicesUI::_PrintSyncUIToState(this, v4);
      goto LABEL_33;
    case 2:
      DevicesUI::_PlayToSyncUIToState(this, v4);
      goto LABEL_33;
    case 8:
      DevicesUI::_ProjectSyncUIToState(this, v4, v6);
LABEL_33:
      v7 = (PVOID *)WPP_GLOBAL_Control;
      break;
  }
  if ( *(_BYTE *)(*((_QWORD *)this + 86) + 12LL) && !*((_BYTE *)this + 465) )
  {
    if ( v7 != &WPP_GLOBAL_Control && (*((_BYTE *)v7 + 108) & 1) != 0 && *((_BYTE *)v7 + 105) >= 4u )
      WPP_SF_((__int64)v7[12], 0x12u, (__int64)&WPP_b146514184c137c8b4d3bfdb7fae97ce_Traceguids);
    DevicesUI::_UpdateErrorDisplay(this, v6);
    v7 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v7 != &WPP_GLOBAL_Control && (*((_BYTE *)v7 + 108) & 1) != 0 && *((_BYTE *)v7 + 105) >= 4u )
  {
    LODWORD(v16) = v4;
    WPP_SF_dd(
      (TRACEHANDLE)v7[12],
      0x13u,
      &WPP_b146514184c137c8b4d3bfdb7fae97ce_Traceguids,
      *(unsigned __int8 *)(*((_QWORD *)this + 86) + 1LL),
      v16);
  }
  SetDescendentLayoutPos(this, L"eDeviceList", *(_BYTE *)(*((_QWORD *)this + 86) + 1LL) != 0 ? 1 : -3, v4);
  if ( !*((_BYTE *)this + 462) )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
      McTemplateU0q_EventWriteTransfer(
        (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
        (__int64)&ConnectCharm_DisplayUI_Stop,
        **((_BYTE **)this + 86) != 0);
    *((_BYTE *)this + 462) = 1;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x14u, (__int64)&WPP_b146514184c137c8b4d3bfdb7fae97ce_Traceguids);
  }
  FlowUIBase::_SetFocusOnFirstItem(this, this);
  v13 = *((_QWORD *)this + 86);
  if ( !*(_BYTE *)(v13 + 12) || *((_BYTE *)this + 463) )
    return;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) == 0 )
    goto LABEL_67;
  if ( !*(_BYTE *)(v13 + 1) || !*(_DWORD *)(v13 + 4) )
    goto LABEL_65;
  if ( *((_DWORD *)this + 114) == 1 )
  {
    v3 = 1;
    goto LABEL_66;
  }
  if ( *((_DWORD *)this + 114) == 2 )
  {
    v3 = 2;
    goto LABEL_66;
  }
  if ( *((_DWORD *)this + 114) != 4 )
  {
    if ( *((_DWORD *)this + 114) == 8 )
    {
      v3 = 8;
      goto LABEL_66;
    }
LABEL_65:
    v3 = 0;
  }
LABEL_66:
  McTemplateU0q_EventWriteTransfer(
    (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
    (__int64)&ConnectCharm_DisplayUI_EndToEnd_Stop,
    v3);
LABEL_67:
  v14 = *((_QWORD *)this + 86);
  *((_BYTE *)this + 463) = 1;
  if ( !*(_BYTE *)(v14 + 2) )
    return;
  if ( *((_DWORD *)this + 114) == 1 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x80000) == 0 )
      return;
    v15 = &DevicesCharm_PrintTaskRequestTimedOut;
    goto LABEL_74;
  }
  if ( *((_DWORD *)this + 114) == 2 && (Microsoft_Windows_Immersive_ShellEnableBits & 0x80000) != 0 )
  {
    v15 = &DevicesCharm_PlaySourceRequestTimedOut;
LABEL_74:
    McTemplateU0z_EventWriteTransfer(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)v15,
      *((const wchar_t **)this + 33));
  }
}
