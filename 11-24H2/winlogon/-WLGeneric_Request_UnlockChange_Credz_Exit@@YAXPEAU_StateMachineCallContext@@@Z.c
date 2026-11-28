/*
 * XREFs of ?WLGeneric_Request_UnlockChange_Credz_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x1400731E0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x140042AC4 (WPP_SF_.c)
 */

void __fastcall WLGeneric_Request_UnlockChange_Credz_Exit(HANDLE *a1)
{
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Cu, (__int64)&WPP_341afdf3c4393d1fdd794db9478168e2_Traceguids);
  }
  WluiAbortUIThread(a1[4]);
}
