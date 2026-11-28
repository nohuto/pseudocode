/*
 * XREFs of ?unsubscribe@?$config_api@Vregistry_store@fc@@@fc@@QEAAXPEAU__FC_CONFIGCHANGE_SUBSCRIPTION__@@@Z @ 0x180180268
 * Callers:
 *     __FC_Unsubscribe @ 0x180180ED0 (__FC_Unsubscribe.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800E33C4 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-RtlReleaseSRWLockExclusi.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x1800E7280 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?clear_subscription@?$config_api@Vregistry_store@fc@@@fc@@AEAAXXZ @ 0x18011FF2C (-clear_subscription@-$config_api@Vregistry_store@fc@@@fc@@AEAAXXZ.c)
 */

void __fastcall fc::config_api<fc::registry_store>::unsubscribe(_RTL_SRWLOCK *a1, __int64 a2)
{
  PVOID Ptr; // r9
  char *v5; // r8
  char *v6; // rax
  unsigned __int64 v7; // r8
  __int64 v8; // rcx
  char *v9; // rax
  __int128 v10; // xmm1
  _RTL_SRWLOCK *v11; // [rsp+30h] [rbp+8h] BYREF

  wil::AcquireSRWLockExclusive(&v11, a1 + 11);
  Ptr = a1[14].Ptr;
  v5 = (char *)a1[12].Ptr;
  v6 = &v5[32 * (_QWORD)Ptr];
  while ( v5 != v6 )
  {
    if ( *((_QWORD *)v5 + 3) == a2 )
    {
      v7 = (v5 - (char *)a1[12].Ptr) >> 5;
      if ( (char *)v7 < (char *)Ptr - 1 )
      {
        v8 = 32 * v7;
        do
        {
          v9 = (char *)a1[12].Ptr;
          ++v7;
          *(_OWORD *)&v9[v8] = *(_OWORD *)&v9[v8 + 32];
          v10 = *(_OWORD *)&v9[v8 + 48];
          v8 += 32LL;
          *(_OWORD *)&v9[v8 - 16] = v10;
          Ptr = a1[14].Ptr;
        }
        while ( (char *)v7 < (char *)Ptr - 1 );
      }
      a1[14].Ptr = (char *)Ptr - 1;
      if ( Ptr == (PVOID)1 )
        fc::config_api<fc::registry_store>::clear_subscription((__int64)a1);
      break;
    }
    v5 += 32;
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v11);
}
