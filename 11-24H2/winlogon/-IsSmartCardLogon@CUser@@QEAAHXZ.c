/*
 * XREFs of ?IsSmartCardLogon@CUser@@QEAAHXZ @ 0x1400657C8
 * Callers:
 *     ?WLGeneric_DifferentCredsAreRequiredReminder_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140083B20 (-WLGeneric_DifferentCredsAreRequiredReminder_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CUser::IsSmartCardLogon(CUser *this)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *((_QWORD *)this + 30);
  result = 0LL;
  if ( v1 )
    return *(_WORD *)(v1 + 154) & 1;
  return result;
}
