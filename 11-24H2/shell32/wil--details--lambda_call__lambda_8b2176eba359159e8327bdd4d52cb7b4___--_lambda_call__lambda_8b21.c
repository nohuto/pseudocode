/*
 * XREFs of wil::details::lambda_call__lambda_8b2176eba359159e8327bdd4d52cb7b4___::_lambda_call__lambda_8b2176eba359159e8327bdd4d52cb7b4___ @ 0x1803E6990
 * Callers:
 *     __lambda_e41615026592dc0c7b84e1c09d13641f_::operator()_::_1_::dtor$0 @ 0x1805F0B50 (__lambda_e41615026592dc0c7b84e1c09d13641f_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18007A42C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x180132598 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 */

void __fastcall wil::details::lambda_call__lambda_8b2176eba359159e8327bdd4d52cb7b4___::_lambda_call__lambda_8b2176eba359159e8327bdd4d52cb7b4___(
        __int64 a1)
{
  RTL_SRWLOCK *v2; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    wil::AcquireSRWLockExclusive(&v2, (RTL_SRWLOCK *)(*(_QWORD *)a1 + 576LL));
    if ( *(_DWORD *)(*(_QWORD *)a1 + 1108LL) == *(_DWORD *)(a1 + 8) )
      *(_DWORD *)(*(_QWORD *)a1 + 584LL) = 3;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v2);
  }
}
