/*
 * XREFs of ?WaitForConnectionCompletion@CUser@@QEAAXXZ @ 0x140065954
 * Callers:
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14004ABA0 (-WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x140042D64 (WPP_SF_.c)
 */

void __fastcall CUser::WaitForConnectionCompletion(CUser *this)
{
  void *v1; // rcx

  v1 = (void *)*((_QWORD *)this + 59);
  if ( v1
    && WaitForSingleObject(v1, 0x1Eu) == 258
    && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xB5u, (__int64)&WPP_d18938cb05be3c28afccee019e62b1d0_Traceguids);
  }
}
