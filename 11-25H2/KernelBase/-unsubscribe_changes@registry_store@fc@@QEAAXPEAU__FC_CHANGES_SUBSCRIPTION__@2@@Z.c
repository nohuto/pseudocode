/*
 * XREFs of ?unsubscribe_changes@registry_store@fc@@QEAAXPEAU__FC_CHANGES_SUBSCRIPTION__@2@@Z @ 0x180180320
 * Callers:
 *     ?clear_subscription@?$config_api@Vregistry_store@fc@@@fc@@AEAAXXZ @ 0x18011FF2C (-clear_subscription@-$config_api@Vregistry_store@fc@@@fc@@AEAAXXZ.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800E33C4 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-RtlReleaseSRWLockExclusi.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x1800E7280 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ??R?$function@$$A6AX_K@Z@wistd@@QEBAX_K@Z @ 0x18017AD28 (--R-$function@$$A6AX_K@Z@wistd@@QEBAX_K@Z.c)
 */

void __fastcall fc::registry_store::unsubscribe_changes(_RTL_SRWLOCK *this, struct fc::__FC_CHANGES_SUBSCRIPTION__ *a2)
{
  __int64 v4; // rdi
  char v5; // si
  struct fc::__FC_CHANGES_SUBSCRIPTION__ **Ptr; // rcx
  PVOID v7; // rdx
  struct fc::__FC_CHANGES_SUBSCRIPTION__ **i; // r8
  unsigned __int64 v9; // r8
  __int64 v10; // rcx
  char *v11; // rax
  _RTL_SRWLOCK *v12; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0LL;
  v5 = 0;
  wil::AcquireSRWLockExclusive(&v12, this + 2);
  Ptr = (struct fc::__FC_CHANGES_SUBSCRIPTION__ **)this[170].Ptr;
  v7 = this[172].Ptr;
  for ( i = Ptr; i != &Ptr[3 * (_QWORD)v7]; i += 3 )
  {
    if ( i[2] == a2 )
    {
      if ( i )
      {
        v5 = 1;
        v9 = 0xAAAAAAAAAAAAAAABuLL * (i - Ptr);
        if ( (char *)v9 < (char *)v7 - 1 )
        {
          v10 = 24 * v9;
          do
          {
            v11 = (char *)this[170].Ptr;
            ++v9;
            *(_OWORD *)&v11[v10] = *(_OWORD *)&v11[v10 + 24];
            *(_QWORD *)&v11[v10 + 16] = *(_QWORD *)&v11[v10 + 40];
            v10 += 24LL;
            v7 = this[172].Ptr;
          }
          while ( (char *)v9 < (char *)v7 - 1 );
        }
        this[172].Ptr = (char *)v7 - 1;
        v4 = (__int64)v7 - 1;
      }
      break;
    }
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v12);
  if ( v5 )
  {
    if ( this[138].Ptr )
      wistd::function<void (unsigned __int64)>::operator()((__int64)&this[124], v4);
  }
}
