/*
 * XREFs of EnumTableInit @ 0x1800FFA9C
 * Callers:
 *     ClassesEnumTableInitFn @ 0x1800FFA80 (ClassesEnumTableInitFn.c)
 * Callees:
 *     <none>
 */

NTSTATUS EnumTableInit()
{
  NTSTATUS result; // eax

  unk_1803AF4B0 = 0LL;
  xmmword_1803AF4A0 = 0LL;
  gClassesEnumTable = 0;
  result = RtlInitializeCriticalSection(&stru_1803AF478);
  gClassesEnumTable = result >= 0;
  return result;
}
