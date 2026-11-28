/*
 * XREFs of ?change_callback@?$config_api@Vregistry_store@fc@@@fc@@AEAAXAEBV?$vector_nothrow@Uchange_sequence@fc@@@2@@Z @ 0x18017DAD0
 * Callers:
 *     ?static_change_callback@?$config_api@Vregistry_store@fc@@@fc@@CAXPEAXAEBV?$vector_nothrow@Uchange_sequence@fc@@@2@@Z @ 0x180180130 (-static_change_callback@-$config_api@Vregistry_store@fc@@@fc@@CAXPEAXAEBV-$vector_nothrow@Uchang.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800E5F10 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-RtlReleaseSRWLockExclusi.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x1800EB0EC (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ??$find_in_list@Uchange_sequence@fc@@I@fc@@YAPEAUchange_sequence@0@AEBV?$vector_nothrow@Uchange_sequence@fc@@@0@I@Z @ 0x18017996C (--$find_in_list@Uchange_sequence@fc@@I@fc@@YAPEAUchange_sequence@0@AEBV-$vector_nothrow@Uchange_.c)
 *     ?push_back@?$vector_nothrow@Usubscription@?$config_api@Vregistry_store@fc@@@fc@@@fc@@QEAA_NAEBUsubscription@?$config_api@Vregistry_store@fc@@@2@@Z @ 0x18017ED24 (-push_back@-$vector_nothrow@Usubscription@-$config_api@Vregistry_store@fc@@@fc@@@fc@@QEAA_NAEBUs.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall fc::config_api<fc::registry_store>::change_callback(_RTL_SRWLOCK *a1, __int64 a2)
{
  char *v4; // rsi
  __int64 v5; // r14
  char *Ptr; // rdi
  __int64 v7; // rax
  char *v8; // rbx
  _DWORD *v9; // rax
  int v10; // eax
  __int64 v11; // r14
  char *v12; // rbx
  _QWORD v13[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v14; // [rsp+30h] [rbp-28h]
  _RTL_SRWLOCK *v15; // [rsp+60h] [rbp+8h] BYREF

  v4 = 0LL;
  v5 = 0LL;
  v13[0] = 0LL;
  v13[1] = 0LL;
  v14 = 0LL;
  wil::AcquireSRWLockExclusive(&v15, a1 + 11);
  Ptr = (char *)a1[12].Ptr;
  v7 = 32 * (__int64)a1[14].Ptr;
  v8 = &Ptr[v7];
  if ( v7 )
  {
    do
    {
      v9 = fc::find_in_list<fc::change_sequence,unsigned int>(a2, *((_DWORD *)Ptr + 4));
      if ( v9 )
      {
        v10 = v9[1];
        if ( *((_DWORD *)Ptr + 5) != v10 )
        {
          *((_DWORD *)Ptr + 5) = v10;
          fc::vector_nothrow<fc::config_api<fc::registry_store>::subscription>::push_back(v13, Ptr);
        }
      }
      Ptr += 32;
    }
    while ( Ptr != v8 );
    v5 = v14;
    v4 = (char *)v13[0];
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v15);
  v11 = 32 * v5;
  v12 = v4;
  if ( v11 )
  {
    do
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))v12)(
        *((unsigned int *)v12 + 4),
        *((unsigned int *)v12 + 5),
        *((_QWORD *)v12 + 1));
      v12 += 32;
    }
    while ( v12 != &v4[v11] );
  }
  if ( v4 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
}
