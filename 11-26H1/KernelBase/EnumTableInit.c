/*
 * XREFs of EnumTableInit @ 0x1801031CC
 * Callers:
 *     ClassesEnumTableInitFn @ 0x1801031B0 (ClassesEnumTableInitFn.c)
 * Callees:
 *     <none>
 */

NTSTATUS EnumTableInit()
{
  NTSTATUS result; // eax

  unk_1803B0360 = 0LL;
  xmmword_1803B0350 = 0LL;
  gClassesEnumTable = 0;
  result = RtlInitializeCriticalSection(&CriticalSection);
  gClassesEnumTable = result >= 0;
  return result;
}
