/*
 * XREFs of ?WLGeneric_DisplayLegalNotice_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400166C0
 * Callers:
 *     <none>
 * Callees:
 *     ?DisplayLegalNotices@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140016810 (-DisplayLegalNotices@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     SignalManagerSetSignal @ 0x140016B10 (SignalManagerSetSignal.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140032E10 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     WPP_SF_ @ 0x140042AC4 (WPP_SF_.c)
 */

unsigned int __fastcall WLGeneric_DisplayLegalNotice_Unlock_Execute(struct _StateMachineCallContext *a1)
{
  struct _WLSM_GLOBAL_CONTEXT *v1; // rbx
  CUser *v2; // rcx
  unsigned int result; // eax
  unsigned int v4; // ecx

  v1 = (struct _WLSM_GLOBAL_CONTEXT *)*((_QWORD *)a1 + 1);
  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 72LL, &WPP_2eb472406ff632d12203981e5fa7f6bd_Traceguids);
    v2 = WPP_GLOBAL_Control;
  }
  if ( !*(_DWORD *)(*((_QWORD *)v1 + 2) + 412LL) )
    goto LABEL_19;
  if ( v2 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v2 + 28) & 1) != 0 && *((_BYTE *)v2 + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)v2 + 2), 73LL, &WPP_2eb472406ff632d12203981e5fa7f6bd_Traceguids);
    v2 = WPP_GLOBAL_Control;
  }
  if ( *(_QWORD *)(*(_QWORD *)v1 + 128LL) )
  {
    if ( v2 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v2 + 28) & 1) != 0 && *((_BYTE *)v2 + 25) >= 5u )
      WPP_SF_(*((_QWORD *)v2 + 2), 74LL, &WPP_2eb472406ff632d12203981e5fa7f6bd_Traceguids);
LABEL_19:
    v4 = 0;
    return WlStateMachineSetSignal(v4, 0LL);
  }
  if ( DisplayLegalNotices(v1) )
  {
    v4 = 1;
    return WlStateMachineSetSignal(v4, 0LL);
  }
  *(_DWORD *)(*((_QWORD *)v1 + 2) + 412LL) = 0;
  result = 13;
  if ( lpMem )
    return SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)lpMem);
  return result;
}
