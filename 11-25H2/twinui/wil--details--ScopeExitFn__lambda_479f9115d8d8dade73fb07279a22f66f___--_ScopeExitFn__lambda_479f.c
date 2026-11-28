/*
 * XREFs of wil::details::ScopeExitFn__lambda_479f9115d8d8dade73fb07279a22f66f___::_ScopeExitFn__lambda_479f9115d8d8dade73fb07279a22f66f___ @ 0x180150520
 * Callers:
 *     _lambda_b15c95413d7b5aaae1a7594b009b22a4_::operator() @ 0x180150D08 (_lambda_b15c95413d7b5aaae1a7594b009b22a4_--operator().c)
 *     __lambda_b15c95413d7b5aaae1a7594b009b22a4_::operator()_::_1_::dtor$8 @ 0x1803BA2CD (__lambda_b15c95413d7b5aaae1a7594b009b22a4_--operator()_--_1_--dtor$8.c)
 * Callees:
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18006FB38 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18006FDC4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?erase@?$vector@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@V?$allocator@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@@Z @ 0x180156E74 (-erase@-$vector@V-$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceMan.c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_479f9115d8d8dade73fb07279a22f66f___::_ScopeExitFn__lambda_479f9115d8d8dade73fb07279a22f66f___(
        __int64 a1)
{
  _QWORD *v2; // rdx
  _QWORD **v3; // rcx
  _QWORD *v4; // r8
  RTL_SRWLOCK *v6; // [rsp+30h] [rbp+8h] BYREF
  char v7; // [rsp+38h] [rbp+10h] BYREF

  if ( *(_BYTE *)(a1 + 32) )
  {
    *(_BYTE *)(a1 + 32) = 0;
    if ( *(_QWORD *)(a1 + 16) )
    {
      wil::AcquireSRWLockExclusive(&v6, (RTL_SRWLOCK *)(*(_QWORD *)a1 + 208LL));
      v2 = *(_QWORD **)(*(_QWORD *)a1 + 224LL);
      v3 = (_QWORD **)(*(_QWORD *)a1 + 216LL);
      v4 = *v3;
      if ( *v3 != v2 )
      {
        do
        {
          if ( *v4 == *(_QWORD *)(a1 + 16) )
            break;
          v4 += 2;
        }
        while ( v4 != v2 );
        if ( v4 != v2 )
          std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::erase(
            v3,
            &v7);
      }
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v6);
    }
  }
  return lambda_479f9115d8d8dade73fb07279a22f66f_::__lambda_479f9115d8d8dade73fb07279a22f66f_(a1);
}
