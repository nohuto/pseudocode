/*
 * XREFs of ??1?$unique_ptr@$$BY0A@U_GUID@@U?$default_delete@$$BY0A@U_GUID@@@wistd@@@wistd@@QEAA@XZ
 * Callers:
 *     _IsGameManager::GetGlobalStringFromGameConfigStore_::_1_::dtor$0
 *     _IsGameManager::GetStringFromGameConfigStore_::_1_::dtor$0
 *     _IsGameManager::UpdateGameConfigStoreFromKGL_::_1_::dtor$0
 *     _IsGameManager::UpdateGameConfigStoreFromKGL_::_1_::dtor$2
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall wistd::unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]>>::~unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]>>(
        void **a1,
        const struct std::nothrow_t *a2)
{
  void *v2; // rax

  v2 = *a1;
  *a1 = 0LL;
  if ( v2 )
  {
    operator delete(v2, a2);
  }
}
