/*
 * XREFs of MiFreeExcessSegments
 * Callers:
 *     MiChargeCommit
 *     MiCommitPoolMemory
 *     MiCountSystemPool
 *     MmResourcesAvailable
 * Callees:
 *     KeSetEvent
 *     MiShouldTrimUnusedSegments
 *     PsGetNextPartition
 */

int __fastcall MiFreeExcessSegments(ULONG *a1)
{
  _QWORD *NextPartition; // rax
  __int64 v2; // r10
  _QWORD *i; // rbx

  if ( !a1 )
  {
    a1 = &MiSystemPartition;
  }
  NextPartition = (_QWORD *)*((_QWORD *)a1 + 2108);
  if ( *((_QWORD *)a1 + 2408) >= (unsigned __int64)NextPartition )
  {
    LODWORD(NextPartition) = MiShouldTrimUnusedSegments(a1);
    if ( (_DWORD)NextPartition )
    {
      if ( v2 )
      {
        if ( *(_QWORD *)(v2 + 2104) )
        {
          LODWORD(NextPartition) = KeSetEvent((PRKEVENT)(v2 + 1784), 0, 0);
        }
      }
      else
      {
        NextPartition = PsGetNextPartition(0LL);
        for ( i = NextPartition; NextPartition; i = NextPartition )
        {
          if ( *(_QWORD *)(*i + 2104LL) )
          {
            KeSetEvent((PRKEVENT)(*i + 1784LL), 0, 0);
          }
          NextPartition = PsGetNextPartition(i);
        }
      }
    }
  }
  return (int)NextPartition;
}
