/*
 * XREFs of StateRepoNewMenuCache_EnsureCacheAsync @ 0x1801CC080
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetInstance@StateRepoNewMenuCache@@SAPEAV1@XZ @ 0x18007F804 (-GetInstance@StateRepoNewMenuCache@@SAPEAV1@XZ.c)
 */

__int64 StateRepoNewMenuCache_EnsureCacheAsync()
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( StateRepoNewMenuCache::GetInstance() )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x267,
    (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
    (const char *)0x8007000ELL);
  return 2147942414LL;
}
