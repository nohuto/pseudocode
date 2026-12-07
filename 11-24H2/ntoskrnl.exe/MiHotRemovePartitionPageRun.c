/*
 * XREFs of MiHotRemovePartitionPageRun
 * Callers:
 *     MiActOnPartitionNodePages
 * Callees:
 *     MiRemovePhysicalMemory
 */

__int64 __fastcall MiHotRemovePartitionPageRun(__int64 a1, __int64 a2, int a3, int a4, __int16 a5)
{
  __int64 v5; // r8

  if ( a3 == 3 )
  {
    v5 = a4 != 0 ? 66080 : 65568;
  }
  else
  {
    v5 = 1048608LL;
  }
  if ( (a5 & 0x200) != 0 )
  {
    LODWORD(v5) = v5 | 0x80000;
  }
  else if ( *((ULONG **)qword_140E30108 + ((*(_QWORD *)(48 * a1 - 0x21FFFFFFFFD8LL) >> 43) & 0x3FFLL)) == &MiSystemPartition
         && (a5 & 6) != 6 )
  {
    LODWORD(v5) = v5 | 0x400000;
  }
  return MiRemovePhysicalMemory(a1, a2, v5);
}
