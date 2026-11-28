/*
 * XREFs of ?DestroyScreenSaverDesktop@CSession@@QEAAXXZ @ 0x1400432D4
 * Callers:
 *     ?WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140075E40 (-WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_TimeoutHandler_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140076280 (-WLGeneric_TimeoutHandler_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CSession::DestroyScreenSaverDesktop(CSession *this)
{
  HDESK v2; // rcx

  v2 = (HDESK)*((_QWORD *)this + 17);
  if ( v2 )
  {
    if ( CloseDesktop(v2) )
      *((_QWORD *)this + 17) = 0LL;
  }
}
