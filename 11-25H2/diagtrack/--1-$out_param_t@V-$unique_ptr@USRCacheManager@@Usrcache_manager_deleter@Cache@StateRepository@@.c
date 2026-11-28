/*
 * XREFs of ??1?$out_param_t@V?$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@@details@wil@@QEAA@XZ @ 0x180239A68
 * Callers:
 *     ?IsMultiUserAwareProcess@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEA_N@Z @ 0x18024A770 (-IsMultiUserAwareProcess@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEA_N@Z.c)
 * Callees:
 *     ?reset@?$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@QEAAXPEAUSRCacheManager@@@Z @ 0x18025156C (-reset@-$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@QEA.c)
 */

__int64 __fastcall wil::details::out_param_t<wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>>::~out_param_t<wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
    return wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(
             *(_QWORD *)a1,
             *(_QWORD *)(a1 + 8));
  return result;
}
