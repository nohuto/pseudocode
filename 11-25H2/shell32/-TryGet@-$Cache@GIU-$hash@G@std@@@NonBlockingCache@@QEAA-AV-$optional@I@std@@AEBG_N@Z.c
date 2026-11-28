/*
 * XREFs of ?TryGet@?$Cache@GIU?$hash@G@std@@@NonBlockingCache@@QEAA?AV?$optional@I@std@@AEBG_N@Z @ 0x1802F1918
 * Callers:
 *     ?TryResolveDriveType@PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@CA?AV?$optional@I@std@@PEBGPEAUDriveTypeCache@2@@Z @ 0x1802F1AE8 (-TryResolveDriveType@PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@CA-AV-$opt.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180094D0C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18012B9A8 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801633F8 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockShared@@YA.c)
 *     ?AcquireSRWLockShared@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x180191088 (-AcquireSRWLockShared@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRW.c)
 *     ??$_Try_emplace@AEBG$$V@?$_Hash@V?$_Umap_traits@GUEntry@?$Cache@GIU?$hash@G@std@@@NonBlockingCache@@V?$_Uhash_compare@GU?$hash@G@std@@U?$equal_to@G@2@@std@@V?$allocator@U?$pair@$$CBGUEntry@?$Cache@GIU?$hash@G@std@@@NonBlockingCache@@@std@@@5@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@$$CBGUEntry@?$Cache@GIU?$hash@G@std@@@NonBlockingCache@@@std@@PEAX@std@@_N@1@AEBG@Z @ 0x1802D878C (--$_Try_emplace@AEBG$$V@-$_Hash@V-$_Umap_traits@GUEntry@-$Cache@GIU-$hash@G@std@@@NonBlockingCac.c)
 *     ??$find@X@?$_Hash@V?$_Umap_traits@GUEntry@?$Cache@GIU?$hash@G@std@@@NonBlockingCache@@V?$_Uhash_compare@GU?$hash@G@std@@U?$equal_to@G@2@@std@@V?$allocator@U?$pair@$$CBGUEntry@?$Cache@GIU?$hash@G@std@@@NonBlockingCache@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBGUEntry@?$Cache@GIU?$hash@G@std@@@NonBlockingCache@@@std@@@std@@@std@@@1@AEBG@Z @ 0x1802D8DBC (--$find@X@-$_Hash@V-$_Umap_traits@GUEntry@-$Cache@GIU-$hash@G@std@@@NonBlockingCache@@V-$_Uhash_.c)
 *     ?EvictIfNeeded@?$Cache@GIU?$hash@G@std@@@NonBlockingCache@@AEAAXXZ @ 0x1802E1918 (-EvictIfNeeded@-$Cache@GIU-$hash@G@std@@@NonBlockingCache@@AEAAXXZ.c)
 *     ?QueueBackgroundResolve@?$Cache@GIU?$hash@G@std@@@NonBlockingCache@@AEAAXAEBG@Z @ 0x1802ECE00 (-QueueBackgroundResolve@-$Cache@GIU-$hash@G@std@@@NonBlockingCache@@AEAAXAEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NonBlockingCache::Cache<unsigned short,unsigned int,std::hash<unsigned short>>::TryGet(
        __int64 *a1,
        __int64 a2,
        unsigned __int8 *a3)
{
  RTL_SRWLOCK *v6; // rbx
  int v7; // eax
  RTL_SRWLOCK *v9; // [rsp+20h] [rbp-20h] BYREF
  _QWORD v10[3]; // [rsp+28h] [rbp-18h] BYREF

  wil::AcquireSRWLockShared(&v9, (RTL_SRWLOCK *)(*a1 + 72));
  v6 = (RTL_SRWLOCK *)*a1;
  std::_Hash<std::_Umap_traits<unsigned short,NonBlockingCache::Cache<unsigned short,unsigned int,std::hash<unsigned short>>::Entry,std::_Uhash_compare<unsigned short,std::hash<unsigned short>,std::equal_to<unsigned short>>,std::allocator<std::pair<unsigned short const,NonBlockingCache::Cache<unsigned short,unsigned int,std::hash<unsigned short>>::Entry>>,0>>::find<void>(
    (_QWORD *)(*a1 + 80),
    v10,
    a3);
  if ( (PVOID)v10[0] != v6[11].Ptr )
  {
    v7 = *(_DWORD *)(v10[0] + 24LL);
    if ( v7 == 2 )
    {
      *(_DWORD *)a2 = *(_DWORD *)(v10[0] + 20LL);
      *(_BYTE *)(a2 + 4) = 1;
LABEL_4:
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v9);
      return a2;
    }
    if ( v7 == 1 )
    {
      *(_BYTE *)(a2 + 4) = 0;
      goto LABEL_4;
    }
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v9);
  wil::AcquireSRWLockExclusive(&v9, (RTL_SRWLOCK *)(*a1 + 72));
  NonBlockingCache::Cache<unsigned short,unsigned int,std::hash<unsigned short>>::EvictIfNeeded(a1);
  std::_Hash<std::_Umap_traits<unsigned short,NonBlockingCache::Cache<unsigned short,unsigned int,std::hash<unsigned short>>::Entry,std::_Uhash_compare<unsigned short,std::hash<unsigned short>,std::equal_to<unsigned short>>,std::allocator<std::pair<unsigned short const,NonBlockingCache::Cache<unsigned short,unsigned int,std::hash<unsigned short>>::Entry>>,0>>::_Try_emplace<unsigned short const &,>(
    (float *)(*a1 + 80),
    (__int64)v10,
    a3);
  if ( *(_DWORD *)(v10[0] + 24LL) == 2 )
  {
    *(_DWORD *)a2 = *(_DWORD *)(v10[0] + 20LL);
    *(_BYTE *)(a2 + 4) = 1;
  }
  else
  {
    if ( *(_DWORD *)(v10[0] + 24LL) != 1 )
    {
      *(_DWORD *)(v10[0] + 24LL) = 1;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v9);
      NonBlockingCache::Cache<unsigned short,unsigned int,std::hash<unsigned short>>::QueueBackgroundResolve(
        (RTL_SRWLOCK **)a1,
        a3);
      *(_BYTE *)(a2 + 4) = 0;
      return a2;
    }
    *(_BYTE *)(a2 + 4) = 0;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v9);
  return a2;
}
