/*
 * XREFs of ReservedForLocalUse::PackageListEntry::ClearPackageList @ 0x18004A920
 * Callers:
 *     ?AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180049170 (-AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAI@Z @ 0x180049A98 (-GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPE.c)
 *     ?ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x18015ECC0 (-ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180053CA0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ReservedForLocalUse::PackageListEntry::PopPackageEntry @ 0x18015EC70 (ReservedForLocalUse--PackageListEntry--PopPackageEntry.c)
 */

void __fastcall ReservedForLocalUse::PackageListEntry::ClearPackageList(_QWORD *a1)
{
  void **v1; // rdi
  __int64 v2; // rbx

  if ( *a1 )
  {
    v1 = (void **)((__int64 (*)(void))ReservedForLocalUse::PackageListEntry::PopPackageEntry)();
    if ( v1 )
    {
      do
      {
        if ( *v1 )
          Common::GlobalHeap::Free(*v1);
        v2 = ReservedForLocalUse::PackageListEntry::PopPackageEntry(v1 + 1);
        Common::GlobalHeap::Free(v1);
        v1 = (void **)v2;
      }
      while ( v2 );
    }
  }
}
