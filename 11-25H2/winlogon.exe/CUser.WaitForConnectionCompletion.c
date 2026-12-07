/*
 * XREFs of ?WaitForConnectionCompletion@CUser@@QEAAXXZ
 * Callers:
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     WPP_SF_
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
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xB5u, (__int64)&WPP_c0b5f1dd5d67302ba1cf040cf571bbbc_Traceguids);
  }
}
