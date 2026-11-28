/*
 * XREFs of ??1HostedAppContext@CPlaybackManager@@QEAA@XZ @ 0x1800FF1AC
 * Callers:
 *     ?_CallDeleter@?$_RefCountVtable@V?$_RefCountStored@UHostedAppContext@CPlaybackManager@@V?$allocator@H@utl@@$0A@@utl@@$0A@@utl@@UEAAXXZ @ 0x180109E60 (-_CallDeleter@-$_RefCountVtable@V-$_RefCountStored@UHostedAppContext@CPlaybackManager@@V-$alloca.c)
 * Callees:
 *     ?_FreeBuckets@?$_HashTable@PEAUHWND__@@PEAU1@U?$hash@PEAUHWND__@@@utl@@U?$equal_to@PEAUHWND__@@@3@V?$allocator@PEAUHWND__@@@3@$0A@@utl@@AEAAXXZ @ 0x1800745A0 (-_FreeBuckets@-$_HashTable@PEAUHWND__@@PEAU1@U-$hash@PEAUHWND__@@@utl@@U-$equal_to@PEAUHWND__@@@.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall CPlaybackManager::HostedAppContext::~HostedAppContext(CPlaybackManager::HostedAppContext *this)
{
  __int64 **v2; // rbx
  __int64 *v3; // rcx
  __int64 *v4; // rdx
  __int64 v5; // rax
  __int64 **v6; // rbx
  __int64 *v7; // rcx
  __int64 *v8; // rdx
  __int64 v9; // rax

  v2 = (__int64 **)((char *)this + 56);
  while ( 1 )
  {
    v3 = *v2;
    if ( *v2 == (__int64 *)v2 )
      break;
    v4 = (__int64 *)v3[1];
    v5 = *v3;
    *v4 = *v3;
    *(_QWORD *)(v5 + 8) = v4;
    operator delete(v3, (const struct std::nothrow_t *)&std::nothrow);
  }
  v2[3] = 0LL;
  utl::_HashTable<HWND__ *,HWND__ *,utl::hash<HWND__ *>,utl::equal_to<HWND__ *>,utl::allocator<HWND__ *>,0>::_FreeBuckets((__int64)v2);
  v6 = (__int64 **)((char *)this + 16);
  while ( 1 )
  {
    v7 = *v6;
    if ( *v6 == (__int64 *)v6 )
      break;
    v8 = (__int64 *)v7[1];
    v9 = *v7;
    *v8 = *v7;
    *(_QWORD *)(v9 + 8) = v8;
    operator delete(v7, (const struct std::nothrow_t *)&std::nothrow);
  }
  *((_QWORD *)this + 5) = 0LL;
  utl::_HashTable<HWND__ *,HWND__ *,utl::hash<HWND__ *>,utl::equal_to<HWND__ *>,utl::allocator<HWND__ *>,0>::_FreeBuckets((__int64)this + 16);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)this);
}
