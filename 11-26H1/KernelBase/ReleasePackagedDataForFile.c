/*
 * XREFs of ReleasePackagedDataForFile @ 0x18015EA10
 * Callers:
 *     <none>
 * Callees:
 *     ??1ExtendedPackagedAppContext@@QEAA@XZ @ 0x180006590 (--1ExtendedPackagedAppContext@@QEAA@XZ.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180053CA0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 */

void __fastcall ReleasePackagedDataForFile(ExtendedPackagedAppContext *a1)
{
  if ( a1 )
  {
    ExtendedPackagedAppContext::~ExtendedPackagedAppContext(a1);
    Common::GlobalHeap::Free(a1);
  }
}
