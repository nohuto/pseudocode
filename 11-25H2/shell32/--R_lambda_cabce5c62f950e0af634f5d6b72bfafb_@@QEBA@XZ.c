/*
 * XREFs of ??R_lambda_cabce5c62f950e0af634f5d6b72bfafb_@@QEBA@XZ @ 0x1802DC1A4
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_cabce5c62f950e0af634f5d6b72bfafb_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1802EEB10 (-Run@-$CTaskWrapper@V_lambda_cabce5c62f950e0af634f5d6b72bfafb_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180087248 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180094D0C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18012B9A8 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?lock@?$weak_ptr@VCompositionDevice@@@std@@QEBA?AV?$shared_ptr@VCompositionDevice@@@2@XZ @ 0x1801C9570 (-lock@-$weak_ptr@VCompositionDevice@@@std@@QEBA-AV-$shared_ptr@VCompositionDevice@@@2@XZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$find@X@?$_Hash@V?$_Umap_traits@GUEntry@?$Cache@GIU?$hash@G@std@@@NonBlockingCache@@V?$_Uhash_compare@GU?$hash@G@std@@U?$equal_to@G@2@@std@@V?$allocator@U?$pair@$$CBGUEntry@?$Cache@GIU?$hash@G@std@@@NonBlockingCache@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBGUEntry@?$Cache@GIU?$hash@G@std@@@NonBlockingCache@@@std@@@std@@@std@@@1@AEBG@Z @ 0x1802D8DBC (--$find@X@-$_Hash@V-$_Umap_traits@GUEntry@-$Cache@GIU-$hash@G@std@@@NonBlockingCache@@V-$_Uhash_.c)
 *     ??R_lambda_de95b1adc520f54a8b36458ca0055cbe_@@QEBA@XZ @ 0x1802DC350 (--R_lambda_de95b1adc520f54a8b36458ca0055cbe_@@QEBA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall _lambda_cabce5c62f950e0af634f5d6b72bfafb_::operator()(RTL_SRWLOCK *a1)
{
  char v1; // di
  __int64 v2; // r10
  RTL_SRWLOCK *v3; // rbx
  PVOID Ptr; // rcx
  const unsigned __int8 *v5; // r14
  int v6; // esi
  _DWORD *v7; // rax
  const char *v8; // r9
  RTL_SRWLOCK *v9; // rbx
  RTL_SRWLOCK *v11; // rdi
  RTL_SRWLOCK *v12; // rbx
  RTL_SRWLOCK *v13; // [rsp+20h] [rbp-68h] BYREF
  RTL_SRWLOCK *v14; // [rsp+28h] [rbp-60h] BYREF
  char v15; // [rsp+30h] [rbp-58h]
  RTL_SRWLOCK *v16; // [rsp+38h] [rbp-50h] BYREF
  _DWORD *v17; // [rsp+40h] [rbp-48h] BYREF
  RTL_SRWLOCK *v18; // [rsp+48h] [rbp-40h] BYREF
  std::_Ref_count_base *v19; // [rsp+50h] [rbp-38h]
  RTL_SRWLOCK *v20; // [rsp+58h] [rbp-30h] BYREF
  std::_Ref_count_base *v21; // [rsp+60h] [rbp-28h]
  RTL_SRWLOCK *v22; // [rsp+68h] [rbp-20h] BYREF
  std::_Ref_count_base *v23; // [rsp+70h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v13 = a1;
  v14 = a1;
  v1 = 1;
  v15 = 1;
  std::weak_ptr<CompositionDevice>::lock((__int64)a1, &v18);
  v3 = v18;
  if ( !v18 )
  {
    if ( v19 )
      std::_Ref_count_base::_Decref(v19);
    v15 = 0;
    _lambda_de95b1adc520f54a8b36458ca0055cbe_::operator()(&v14);
    return;
  }
  try
  {
    Ptr = v18[7].Ptr;
    if ( !Ptr )
      std::_Xbad_function_call();
    v5 = (const unsigned __int8 *)(v2 + 16);
    v6 = (*(__int64 (__fastcall **)(PVOID, __int64))(*(_QWORD *)Ptr + 16LL))(Ptr, v2 + 16);
    wil::AcquireSRWLockExclusive(&v16, v3 + 9);
    std::_Hash<std::_Umap_traits<unsigned short,NonBlockingCache::Cache<unsigned short,unsigned int,std::hash<unsigned short>>::Entry,std::_Uhash_compare<unsigned short,std::hash<unsigned short>,std::equal_to<unsigned short>>,std::allocator<std::pair<unsigned short const,NonBlockingCache::Cache<unsigned short,unsigned int,std::hash<unsigned short>>::Entry>>,0>>::find<void>(
      &v3[10].Ptr,
      &v17,
      v5);
    v7 = v17;
    if ( v17 != v3[11].Ptr )
    {
      v17[5] = v6;
      v7[6] = 2;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v16);
    if ( v19 )
      std::_Ref_count_base::_Decref(v19);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x10C,
      (int)"onecoreuap\\internal\\shell\\inc\\SrcPkg\\NonBlockingCache\\inc\\NonBlockingCache.h",
      v8);
    v11 = v13;
    std::weak_ptr<CompositionDevice>::lock((__int64)v13, &v20);
    v12 = v20;
    if ( v20 )
    {
      wil::AcquireSRWLockExclusive(&v16, v20 + 9);
      std::_Hash<std::_Umap_traits<unsigned short,NonBlockingCache::Cache<unsigned short,unsigned int,std::hash<unsigned short>>::Entry,std::_Uhash_compare<unsigned short,std::hash<unsigned short>,std::equal_to<unsigned short>>,std::allocator<std::pair<unsigned short const,NonBlockingCache::Cache<unsigned short,unsigned int,std::hash<unsigned short>>::Entry>>,0>>::find<void>(
        &v12[10].Ptr,
        &v13,
        (const unsigned __int8 *)&v11[2]);
      if ( v13 != v12[11].Ptr )
        LODWORD(v13[3].Ptr) = 0;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v16);
      if ( v21 )
        std::_Ref_count_base::_Decref(v21);
      v1 = v15;
      goto LABEL_19;
    }
    if ( v21 )
      std::_Ref_count_base::_Decref(v21);
    if ( v15 )
    {
      v15 = 0;
      std::weak_ptr<CompositionDevice>::lock((__int64)v14, &v22);
      v9 = v22;
      if ( v22 )
      {
        wil::AcquireSRWLockExclusive(&v13, v22 + 9);
        if ( LODWORD(v9[18].Ptr)-- == 1 )
        {
          HIDWORD(v9[18].Ptr) = 1;
          WakeByAddressAll((char *)&v9[18].Ptr + 4);
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v13);
      }
      if ( v23 )
        std::_Ref_count_base::_Decref(v23);
    }
    return;
  }
LABEL_19:
  if ( v1 )
  {
    v15 = 0;
    _lambda_de95b1adc520f54a8b36458ca0055cbe_::operator()(&v14);
  }
}
