/*
 * XREFs of ClassesEnumTableInitFn @ 0x1800FFA80
 * Callers:
 *     <none>
 * Callees:
 *     EnumTableInit @ 0x1800FFA9C (EnumTableInit.c)
 */

_BOOL8 __fastcall ClassesEnumTableInitFn(PRTL_RUN_ONCE a1, PVOID a2, PVOID *a3)
{
  return (int)EnumTableInit(a1, a2, a3) >= 0;
}
