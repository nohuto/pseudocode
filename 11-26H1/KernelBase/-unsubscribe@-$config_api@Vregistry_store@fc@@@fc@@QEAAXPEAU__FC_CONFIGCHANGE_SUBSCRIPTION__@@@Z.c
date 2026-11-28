/*
 * XREFs of ?unsubscribe@?$config_api@Vregistry_store@fc@@@fc@@QEAAXPEAU__FC_CONFIGCHANGE_SUBSCRIPTION__@@@Z @ 0x1801804CC
 * Callers:
 *     __FC_Unsubscribe @ 0x180180E80 (__FC_Unsubscribe.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800E5F10 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-RtlReleaseSRWLockExclusi.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x1800EB0EC (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?clear_subscription@?$config_api@Vregistry_store@fc@@@fc@@AEAAXXZ @ 0x18017DBCC (-clear_subscription@-$config_api@Vregistry_store@fc@@@fc@@AEAAXXZ.c)
 */

void __fastcall fc::config_api<fc::registry_store>::unsubscribe(_RTL_SRWLOCK *a1, __int64 a2)
{
  char *Ptr; // r8
  char *v5; // rax
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // r8
  char *v8; // rax
  __int64 v9; // rcx
  _RTL_SRWLOCK *v11; // [rsp+30h] [rbp+8h] BYREF

  wil::AcquireSRWLockExclusive(&v11, a1 + 11);
  Ptr = (char *)a1[12].Ptr;
  v5 = &Ptr[32 * (__int64)a1[14].Ptr];
  while ( Ptr != v5 )
  {
    if ( *((_QWORD *)Ptr + 3) == a2 )
    {
      v6 = (unsigned __int64)a1[14].Ptr - 1;
      v7 = (Ptr - (char *)a1[12].Ptr) >> 5;
      while ( v7 < v6 )
      {
        v8 = (char *)a1[12].Ptr;
        v9 = 32 * v7++;
        *(_OWORD *)&v8[v9] = *(_OWORD *)&v8[v9 + 32];
        *(_OWORD *)&v8[v9 + 16] = *(_OWORD *)&v8[v9 + 48];
        v6 = (unsigned __int64)a1[14].Ptr - 1;
      }
      if ( a1[14].Ptr-- == (PVOID)1 )
        fc::config_api<fc::registry_store>::clear_subscription((__int64)a1);
      break;
    }
    Ptr += 32;
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v11);
}
