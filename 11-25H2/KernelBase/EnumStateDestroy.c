/*
 * XREFs of EnumStateDestroy @ 0x1800F6C70
 * Callers:
 *     <none>
 * Callees:
 *     EnumStateClear @ 0x18004C594 (EnumStateClear.c)
 */

BOOLEAN __fastcall EnumStateDestroy(_QWORD *a1)
{
  EnumStateClear(a1);
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
}
