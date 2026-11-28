/*
 * XREFs of ?subscribe_changes@registry_store@fc@@QEAAPEAU__FC_CHANGES_SUBSCRIPTION__@2@P6AXPEAXAEBV?$vector_nothrow@Uchange_sequence@fc@@@2@@Z0@Z @ 0x18017FE80
 * Callers:
 *     ?subscribe@?$config_api@Vregistry_store@fc@@@fc@@QEAAPEAU__FC_CONFIGCHANGE_SUBSCRIPTION__@@IIP6AXIIPEAX@Z0@Z @ 0x18017FDEC (-subscribe@-$config_api@Vregistry_store@fc@@@fc@@QEAAPEAU__FC_CONFIGCHANGE_SUBSCRIPTION__@@IIP6A.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800E33C4 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-RtlReleaseSRWLockExclusi.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x1800E7280 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?reserve@?$vector_nothrow@UAggregateReport@tip2@@@tip2@@QEAA_N_K@Z @ 0x18011FAE0 (-reserve@-$vector_nothrow@UAggregateReport@tip2@@@tip2@@QEAA_N_K@Z.c)
 *     ??R?$function@$$A6AX_K@Z@wistd@@QEBAX_K@Z @ 0x18017AD28 (--R-$function@$$A6AX_K@Z@wistd@@QEBAX_K@Z.c)
 */

__int64 __fastcall fc::registry_store::subscribe_changes(_RTL_SRWLOCK *a1, _RTL_SRWLOCK *a2, __int64 a3)
{
  __int64 v5; // rbp
  __int64 v6; // rsi
  __int64 v7; // r14
  PVOID Ptr; // rdx
  __int64 v9; // rdx
  __int64 v10; // rcx
  _QWORD *v11; // rax
  _RTL_SRWLOCK *v13; // [rsp+48h] [rbp+10h] BYREF

  v13 = a2;
  v5 = 0LL;
  v6 = 0LL;
  wil::AcquireSRWLockExclusive(&v13, a1 + 2);
  v7 = (__int64)a1[169].Ptr + 1;
  a1[169].Ptr = (PVOID)v7;
  Ptr = a1[171].Ptr;
  if ( a1[172].Ptr < Ptr
    || (!Ptr ? (v9 = 10LL) : (v9 = 2LL * (_QWORD)Ptr),
        tip2::vector_nothrow<tip2::AggregateReport>::reserve(&a1[170].Ptr, (char *)v9)) )
  {
    v6 = v7;
    v10 = 3 * (__int64)a1[172].Ptr;
    v11 = a1[170].Ptr;
    v11[v10] = fc::config_api<fc::registry_store>::static_change_callback;
    v11[v10 + 1] = a3;
    v11[v10 + 2] = v7;
    v5 = (__int64)++a1[172].Ptr;
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v13);
  if ( v6 && a1[138].Ptr )
    wistd::function<void (unsigned __int64)>::operator()((__int64)&a1[124], v5);
  return v6;
}
