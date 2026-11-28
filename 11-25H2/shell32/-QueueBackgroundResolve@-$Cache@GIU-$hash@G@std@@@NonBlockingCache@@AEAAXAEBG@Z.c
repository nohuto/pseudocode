/*
 * XREFs of ?QueueBackgroundResolve@?$Cache@GIU?$hash@G@std@@@NonBlockingCache@@AEAAXAEBG@Z @ 0x1802ECE00
 * Callers:
 *     ?TryGet@?$Cache@GIU?$hash@G@std@@@NonBlockingCache@@QEAA?AV?$optional@I@std@@AEBG_N@Z @ 0x1802F1918 (-TryGet@-$Cache@GIU-$hash@G@std@@@NonBlockingCache@@QEAA-AV-$optional@I@std@@AEBG_N@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180094D0C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18012B9A8 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x1801928E0 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180195730 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_cabce5c62f950e0af634f5d6b72bfafb_@@@ComTaskPool@Internal@Windows@@V_lambda_cabce5c62f950e0af634f5d6b72bfafb_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_cabce5c62f950e0af634f5d6b72bfafb_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_cabce5c62f950e0af634f5d6b72bfafb_@@@Z @ 0x1802D7A8C (--$Make@V-$CTaskWrapper@V_lambda_cabce5c62f950e0af634f5d6b72bfafb_@@@ComTaskPool@Internal@Window.c)
 *     ??$find@X@?$_Hash@V?$_Umap_traits@GUEntry@?$Cache@GIU?$hash@G@std@@@NonBlockingCache@@V?$_Uhash_compare@GU?$hash@G@std@@U?$equal_to@G@2@@std@@V?$allocator@U?$pair@$$CBGUEntry@?$Cache@GIU?$hash@G@std@@@NonBlockingCache@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBGUEntry@?$Cache@GIU?$hash@G@std@@@NonBlockingCache@@@std@@@std@@@std@@@1@AEBG@Z @ 0x1802D8DBC (--$find@X@-$_Hash@V-$_Umap_traits@GUEntry@-$Cache@GIU-$hash@G@std@@@NonBlockingCache@@V-$_Uhash_.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall NonBlockingCache::Cache<unsigned short,unsigned int,std::hash<unsigned short>>::QueueBackgroundResolve(
        RTL_SRWLOCK **a1,
        const unsigned __int8 *a2)
{
  RTL_SRWLOCK *v4; // rbx
  volatile signed __int32 *v5; // rdi
  RTL_SRWLOCK *v6; // rax
  __int64 *v7; // rax
  volatile int *v8; // rdx
  __int64 v9; // rbx
  __int64 v10; // rcx
  DWORD CurrentThreadId; // eax
  int v12; // r14d
  _DWORD *v14; // rcx
  RTL_SRWLOCK *v15; // rbx
  std::_Ref_count_base *v16[2]; // [rsp+30h] [rbp-28h] BYREF
  __int16 v17; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+30h]
  __int64 v19; // [rsp+90h] [rbp+38h] BYREF
  RTL_SRWLOCK *v20; // [rsp+98h] [rbp+40h] BYREF
  _DWORD *v21; // [rsp+A0h] [rbp+48h] BYREF
  RTL_SRWLOCK *v22; // [rsp+A8h] [rbp+50h] BYREF

  v4 = 0LL;
  v5 = 0LL;
  v6 = a1[1];
  if ( v6 )
  {
    v4 = *a1;
    v5 = (volatile signed __int32 *)a1[1];
    _InterlockedIncrement((volatile signed __int32 *)&v6[1].Ptr + 1);
  }
  wil::AcquireSRWLockExclusive(&v20, *a1 + 9);
  ++LODWORD((*a1)[18].Ptr);
  _InterlockedExchange((volatile __int32 *)&(*a1)[18].Ptr + 1, 0);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v20);
  *(_OWORD *)v16 = 0LL;
  if ( v5 )
  {
    v16[0] = (std::_Ref_count_base *)v4;
    v16[1] = (std::_Ref_count_base *)v5;
    _InterlockedIncrement(v5 + 3);
  }
  v17 = *(_WORD *)a2;
  v7 = Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_cabce5c62f950e0af634f5d6b72bfafb_>,_lambda_cabce5c62f950e0af634f5d6b72bfafb_>(
         &v19,
         (__int64)v16);
  v9 = *v7;
  *v7 = 0LL;
  v10 = v19;
  if ( v19 )
  {
    v19 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ICreateObject>::Release(
      v10,
      v8);
  }
  CurrentThreadId = GetCurrentThreadId();
  v12 = SHTaskPoolQueueTask(0LL, 0LL, CurrentThreadId, 0LL, v9, 0LL);
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  if ( v16[1] )
    std::_Ref_count_base::_Decwref(v16[1]);
  if ( v12 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x11E,
      (int)"onecoreuap\\internal\\shell\\inc\\SrcPkg\\NonBlockingCache\\inc\\NonBlockingCache.h",
      (const char *)(unsigned int)v12);
    wil::AcquireSRWLockExclusive(&v22, *a1 + 9);
    if ( LODWORD((*a1)[18].Ptr)-- == 1 )
    {
      v14 = (_DWORD *)&(*a1)[18].Ptr + 1;
      *v14 = 1;
      WakeByAddressAll(v14);
    }
    v15 = *a1;
    std::_Hash<std::_Umap_traits<unsigned short,NonBlockingCache::Cache<unsigned short,unsigned int,std::hash<unsigned short>>::Entry,std::_Uhash_compare<unsigned short,std::hash<unsigned short>,std::equal_to<unsigned short>>,std::allocator<std::pair<unsigned short const,NonBlockingCache::Cache<unsigned short,unsigned int,std::hash<unsigned short>>::Entry>>,0>>::find<void>(
      &(*a1)[10].Ptr,
      &v21,
      a2);
    if ( v21 != v15[11].Ptr )
      v21[6] = 0;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v22);
  }
  if ( v5 )
    std::_Ref_count_base::_Decwref((std::_Ref_count_base *)v5);
}
