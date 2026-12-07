/*
 * XREFs of MiPersistPage
 * Callers:
 *     MiMarkFileOnlyPfnBad
 *     MiPurgeFileOnlyPfn
 * Callees:
 *     MiMapPageInHyperSpaceWorker
 *     MiPersistVa
 *     MiUnmapPageInHyperSpaceWorker
 */

void __fastcall MiPersistPage(__int64 a1)
{
  void *v1; // rbx
  unsigned __int8 v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  if ( !byte_140E2DCC0 )
  {
    v1 = (void *)MiMapPageInHyperSpaceWorker(a1, &v2, 0x80000000LL);
    MiPersistVa(v1);
    MiUnmapPageInHyperSpaceWorker((unsigned __int64)v1, v2, 0x80000000);
  }
}
