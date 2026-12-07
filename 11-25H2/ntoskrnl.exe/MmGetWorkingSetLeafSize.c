/*
 * XREFs of MmGetWorkingSetLeafSize
 * Callers:
 *     ExpQuerySystemPerformanceInformation
 * Callees:
 *     MiTranslateWsType
 */

__int64 __fastcall MmGetWorkingSetLeafSize(int a1)
{
  __int64 v1; // rax
  char *v2; // rax

  if ( a1 == 1 )
  {
    v1 = *((_QWORD *)qword_140E30208 + HIWORD(KeGetCurrentThread()->ApcState.Process[2].ProcessListEntry.Blink));
    if ( !*(_BYTE *)(v1 + 18524) )
    {
      return 0LL;
    }
    v2 = (char *)(v1 + 18816);
    if ( !v2 )
    {
      return 0LL;
    }
  }
  else
  {
    v2 = (char *)&unk_140E37E80 + 320 * (int)MiTranslateWsType(a1);
  }
  return *((_QWORD *)v2 + 16);
}
