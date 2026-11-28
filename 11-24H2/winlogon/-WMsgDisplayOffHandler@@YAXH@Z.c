/*
 * XREFs of ?WMsgDisplayOffHandler@@YAXH@Z @ 0x14001200C
 * Callers:
 *     ?WMsgPSPHandler@@YAHKPEAUtagPOWERSTATEPARAMS@@PEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x1400131E0 (-WMsgPSPHandler@@YAHKPEAUtagPOWERSTATEPARAMS@@PEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14005DFC0 (-WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     ?WlInactivityGetEASSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z @ 0x140012C30 (-WlInactivityGetEASSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140032E10 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     WPP_SF_ @ 0x140042AC4 (WPP_SF_.c)
 */

void __fastcall WMsgDisplayOffHandler(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  int v1; // ebx
  CUser *v2; // rcx
  __int64 v3; // rdx
  unsigned int v4; // ecx
  unsigned int v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = 0;
  v1 = (int)a1;
  if ( !qword_1400E4DD0 )
  {
    v2 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v3 = 22LL;
LABEL_25:
      WPP_SF_(*((_QWORD *)v2 + 2), v3, &WPP_c923f7ac1efe396800b6249993d212ce_Traceguids);
      return;
    }
    return;
  }
  if ( g_fLockConsoleOnWake )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 23LL, &WPP_c923f7ac1efe396800b6249993d212ce_Traceguids);
    }
    if ( lpMem )
      SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)lpMem);
    return;
  }
  WlInactivityGetEASSettings(a1, &v5);
  if ( v5 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x18u,
        (__int64)&WPP_c923f7ac1efe396800b6249993d212ce_Traceguids,
        v5);
    }
    v4 = 34;
LABEL_31:
    WlStateMachineSetSignal(v4, 0LL);
    return;
  }
  if ( v1 || *((_DWORD *)qword_1400E4DC0 + 86) == 8 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 25LL, &WPP_c923f7ac1efe396800b6249993d212ce_Traceguids);
    }
    v4 = 36;
    goto LABEL_31;
  }
  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    v3 = 26LL;
    goto LABEL_25;
  }
}
