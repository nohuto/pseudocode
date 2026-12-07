/*
 * XREFs of ?_FreeBuckets@?$_HashTable@PEAUHWND__@@PEAU1@U?$hash@PEAUHWND__@@@utl@@U?$equal_to@PEAUHWND__@@@3@V?$allocator@PEAUHWND__@@@3@$0A@@utl@@AEAAXXZ
 * Callers:
 *     ??1HostedAppContext@CPlaybackManager@@QEAA@XZ
 *     ?_Rehash@?$_HashTable@PEAUHWND__@@PEAU1@U?$hash@PEAUHWND__@@@utl@@U?$equal_to@PEAUHWND__@@@3@V?$allocator@PEAUHWND__@@@3@$0A@@utl@@AEAA_NE@Z
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall utl::_HashTable<HWND__ *,HWND__ *,utl::hash<HWND__ *>,utl::equal_to<HWND__ *>,utl::allocator<HWND__ *>,0>::_FreeBuckets(
        __int64 a1)
{
  void *v1; // rcx

  v1 = *(void **)(a1 + 16);
  if ( v1 )
  {
    operator delete(v1, (const struct std::nothrow_t *)&std::nothrow);
  }
}
