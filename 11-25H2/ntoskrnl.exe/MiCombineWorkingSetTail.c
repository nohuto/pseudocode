/*
 * XREFs of MiCombineWorkingSetTail
 * Callers:
 *     MiCombinePte
 * Callees:
 *     MiProcessCrcList
 *     MiReleaseWalkLocks
 */

__int64 __fastcall MiCombineWorkingSetTail(__int64 a1)
{
  __int64 v1; // rbx

  v1 = *(_QWORD *)(a1 + 184);
  if ( *(_QWORD *)(v1 + 8) == *(_QWORD *)(v1 + 16) )
  {
    MiReleaseWalkLocks(a1);
    MiProcessCrcList(
      *(_QWORD *)(v1 + 24),
      *(void **)(v1 + 32),
      *(_QWORD *)(v1 + 8),
      *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)&KiProcessorBlock + KeGetCurrentThread()->IdealProcessor) + 192LL)
                          + 138LL));
    *(_QWORD *)(v1 + 8) = 0LL;
  }
  return 0LL;
}
