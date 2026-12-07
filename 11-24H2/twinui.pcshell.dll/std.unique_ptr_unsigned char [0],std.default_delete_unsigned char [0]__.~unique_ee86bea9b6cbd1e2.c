/*
 * XREFs of ??1?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@QEAA@XZ
 * Callers:
 *     _CQueryKnownGameList::GetGameEntryByIdentifier_::_1_::dtor$0
 *     _CQueryKnownGameList::GetGameEntryFromGameConfig_::_1_::dtor$0
 *     _IsGameManager::ScanKGLForFSECompat_::_1_::dtor$2
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall std::unique_ptr<unsigned char [0]>::~unique_ptr<unsigned char [0]>(
        void **a1,
        const struct std::nothrow_t *a2)
{
  void *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    operator delete(v2, a2);
  }
}
