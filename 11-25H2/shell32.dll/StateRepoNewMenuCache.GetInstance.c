/*
 * XREFs of ?GetInstance@StateRepoNewMenuCache@@SAPEAV1@XZ
 * Callers:
 *     StateRepoNewMenuCache_EnsureCacheAsync
 *     StateRepoNewMenuCache_GetNewMenuEntries
 *     StateRepoNewMenuCache_RebuildCacheAsync
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Initialize@StateRepoNewMenuCache@@AEAAJPEA_N@Z
 *     ?RebuildCacheAsync@StateRepoNewMenuCache@@QEAAJXZ
 */

struct StateRepoNewMenuCache *StateRepoNewMenuCache::GetInstance(void)
{
  StateRepoNewMenuCache *v0; // rbx
  StateRepoNewMenuCache *v2; // rax
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  bool v5; // [rsp+30h] [rbp+8h] BYREF

  AcquireSRWLockExclusive(&StateRepoNewMenuCache::s_srwLockInstance);
  v0 = StateRepoNewMenuCache::s_instance;
  if ( !StateRepoNewMenuCache::s_instance )
  {
    v2 = (StateRepoNewMenuCache *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
    v0 = v2;
    if ( v2 )
    {
      *((_DWORD *)v2 + 13) = 0;
      *(_QWORD *)v2 = 0LL;
      *((_QWORD *)v2 + 1) = 0LL;
      *((_QWORD *)v2 + 2) = 0LL;
      *((_QWORD *)v2 + 3) = 0LL;
      *((_QWORD *)v2 + 4) = 0LL;
      *((_QWORD *)v2 + 5) = 0LL;
      *((_DWORD *)v2 + 12) = 15000;
      *((_DWORD *)v2 + 13) = SHTaskPoolGetUniqueContext();
    }
    else
    {
      v0 = 0LL;
    }
    StateRepoNewMenuCache::s_instance = v0;
  }
  v5 = 0;
  if ( v0 )
  {
    if ( (int)StateRepoNewMenuCache::Initialize((RTL_SRWLOCK *)v0, &v5) >= 0 && v5 )
    {
      v3 = StateRepoNewMenuCache::RebuildCacheAsync(StateRepoNewMenuCache::s_instance);
      if ( v3 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          53LL,
          (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
          (const char *)(unsigned int)v3);
      }
    }
    v0 = StateRepoNewMenuCache::s_instance;
  }
  ReleaseSRWLockExclusive(&StateRepoNewMenuCache::s_srwLockInstance);
  return v0;
}
