/*
 * XREFs of KeyStateListDestroy @ 0x180062628
 * Callers:
 *     EnumTableClear @ 0x1800624D0 (EnumTableClear.c)
 * Callees:
 *     EnumStateClear @ 0x18005D534 (EnumStateClear.c)
 *     StateObjectListClear @ 0x180062378 (StateObjectListClear.c)
 */

BOOLEAN __fastcall KeyStateListDestroy(_QWORD *a1)
{
  StateObjectListClear((__int64)a1, (void (__fastcall *)(__int64))EnumStateDestroy);
  EnumStateClear(a1 + 7);
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
}
