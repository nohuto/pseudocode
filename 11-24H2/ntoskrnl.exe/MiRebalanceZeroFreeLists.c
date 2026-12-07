/*
 * XREFs of MiRebalanceZeroFreeLists
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     MiFreeZeroPagesNeeded
 *     MiPruneStandbyPages
 *     MiReleaseSpinLockExclusive
 *     PsDereferencePartition
 */

void __fastcall MiRebalanceZeroFreeLists(__int64 a1)
{
  unsigned int i; // ebx
  unsigned __int8 j; // di
  __int64 v4; // rax
  __int64 v5; // rbx
  KIRQL v6; // al

  for ( i = 0; i < (unsigned __int16)KeNumberNodes; ++i )
  {
    for ( j = 0; j < (unsigned __int8)MmNumberOfChannels; ++j )
    {
      v4 = MiFreeZeroPagesNeeded(a1, i, j);
      if ( v4 )
      {
        MiPruneStandbyPages(a1, i, j, v4);
      }
    }
  }
  v5 = *(_QWORD *)(a1 + 184);
  v6 = ExAcquireSpinLockExclusive(&dword_140E300C0);
  *(_QWORD *)(a1 + 16928) = 0LL;
  MiReleaseSpinLockExclusive(&dword_140E300C0, v6);
  PsDereferencePartition(v5, 1917218125LL);
}
