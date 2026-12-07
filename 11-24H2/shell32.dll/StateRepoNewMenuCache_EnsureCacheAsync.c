/*
 * XREFs of StateRepoNewMenuCache_EnsureCacheAsync
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInstance@StateRepoNewMenuCache@@SAPEAV1@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 StateRepoNewMenuCache_EnsureCacheAsync()
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( StateRepoNewMenuCache::GetInstance() )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    615LL,
    (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
    (const char *)0x8007000ELL);
  return 2147942414LL;
}
