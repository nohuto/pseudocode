/*
 * XREFs of ?WLGeneric_DisplayLegalNotice_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140014A90
 * Callers:
 *     <none>
 * Callees:
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x140014160 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     ?DisplayLegalNotices@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140016810 (-DisplayLegalNotices@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     SignalManagerSetSignal @ 0x140016B10 (SignalManagerSetSignal.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140032E10 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     WPP_SF_ @ 0x140042AC4 (WPP_SF_.c)
 */

unsigned int __fastcall WLGeneric_DisplayLegalNotice_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rbx
  unsigned int v2; // r9d
  CMachine *v3; // rcx
  CUser *v4; // rcx
  __int64 v5; // rdx
  unsigned int v6; // ecx
  unsigned int result; // eax
  unsigned int v8; // [rsp+40h] [rbp+8h] BYREF

  v1 = *((_QWORD *)a1 + 1);
  v2 = 0;
  v8 = 0;
  v3 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 68LL, &WPP_2eb472406ff632d12203981e5fa7f6bd_Traceguids);
    v2 = v8;
  }
  CMachine::RegQueryDWORD(
    v3,
    L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
    L"ForceAutoLockOnLogon",
    v2,
    (BYTE *)&v8);
  if ( v8 )
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
    {
      goto LABEL_11;
    }
    v5 = 69LL;
LABEL_10:
    WPP_SF_(*((_QWORD *)v4 + 2), v5, &WPP_2eb472406ff632d12203981e5fa7f6bd_Traceguids);
LABEL_11:
    v6 = 0;
    *(_DWORD *)(*(_QWORD *)(v1 + 16) + 412LL) = 1;
    return WlStateMachineSetSignal(v6, 0LL);
  }
  if ( *(_DWORD *)(*(_QWORD *)(v1 + 16) + 260LL) )
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
    {
      goto LABEL_11;
    }
    v5 = 70LL;
    goto LABEL_10;
  }
  if ( DisplayLegalNotices((struct _WLSM_GLOBAL_CONTEXT *)v1) )
  {
    v6 = 1;
    return WlStateMachineSetSignal(v6, 0LL);
  }
  result = 13;
  if ( lpMem )
    return SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)lpMem);
  return result;
}
