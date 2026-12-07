/*
 * XREFs of ?_AllocBuckets@?$_HashTable@PEAUHWND__@@PEAU1@U?$hash@PEAUHWND__@@@utl@@U?$equal_to@PEAUHWND__@@@3@V?$allocator@PEAUHWND__@@@3@$0A@@utl@@AEAAPEAU?$_HashBucket@PEAUHWND__@@@2@_K@Z
 * Callers:
 *     ?_Rehash@?$_HashTable@PEAUHWND__@@PEAU1@U?$hash@PEAUHWND__@@@utl@@U?$equal_to@PEAUHWND__@@@3@V?$allocator@PEAUHWND__@@@3@$0A@@utl@@AEAA_NE@Z
 *     ?ComputeAggregateHostedApplicationState@CPlaybackManager@@AEAAJPEBG_KQEAUHWND__@@W4HOSTED_APP_CHANGED@@PEAW43@PEA_N@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 */

void *__fastcall utl::_HashTable<HWND__ *,HWND__ *,utl::hash<HWND__ *>,utl::equal_to<HWND__ *>,utl::allocator<HWND__ *>,0>::_AllocBuckets(
        __int64 a1,
        unsigned __int64 a2)
{
  if ( a2 > 0xFFFFFFFFFFFFFFFLL )
  {
    return 0LL;
  }
  else
  {
    return operator new(16 * a2, (const struct std::nothrow_t *)&std::nothrow);
  }
}
