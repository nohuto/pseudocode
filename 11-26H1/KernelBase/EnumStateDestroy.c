/*
 * XREFs of EnumStateDestroy @ 0x1800FAC40
 * Callers:
 *     <none>
 * Callees:
 *     EnumStateClear @ 0x18005D534 (EnumStateClear.c)
 */

BOOLEAN __fastcall EnumStateDestroy(_QWORD *a1)
{
  EnumStateClear(a1);
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
}
