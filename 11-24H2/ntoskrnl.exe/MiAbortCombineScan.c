/*
 * XREFs of MiAbortCombineScan
 * Callers:
 *     MiChangePageAttribute
 *     MiChangePageAttributeBatch
 *     MiCompleteSecureProcessFault
 *     MiCopyPage
 *     MiCreateSlabEntry
 *     MiInitializeDynamicPfns
 *     MiInitializeMdlPfn
 *     MiUpdateSlabPagePlaceholderState
 * Callees:
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     MiFlushSingleTbEntry
 */

void __fastcall MiAbortCombineScan(__int64 a1)
{
  __int64 v2; // rdi
  _QWORD *v3; // rdi
  _QWORD *i; // rbx
  _QWORD *v5; // rcx

  if ( dword_140E2FF84 )
  {
    v2 = *((_QWORD *)qword_140E30108 + ((*(_QWORD *)(a1 + 40) >> 43) & 0x3FFLL));
    ExAcquireSpinLockSharedAtDpcLevel(&dword_140E2FF80);
    v3 = (_QWORD *)(v2 + 16992);
    for ( i = (_QWORD *)*v3; i != v3; i = (_QWORD *)*i )
    {
      if ( i[6] == a1 )
      {
        v5 = (_QWORD *)i[7];
        if ( (*v5 & 1) != 0 )
        {
          *v5 = CLFS_LSN_NULL_EXT;
          MiFlushSingleTbEntry((__int64)((_QWORD)v5 << 25) >> 16, 1, 1);
        }
      }
    }
    ExReleaseSpinLockSharedFromDpcLevel(&dword_140E2FF80);
  }
}
