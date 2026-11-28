/*
 * XREFs of DeletePackageDependency @ 0x180154920
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     CompareStringOrdinal @ 0x18008FD40 (CompareStringOrdinal.c)
 *     ?EnsurePackageDependencyTransientContextListIsReady@@YAJXZ @ 0x1800E5B98 (-EnsurePackageDependencyTransientContextListIsReady@@YAJXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800E5F10 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-RtlReleaseSRWLockExclusi.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x1800EB0EC (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     memmove_0 @ 0x1801981E5 (memmove_0.c)
 */

__int64 __fastcall DeletePackageDependency(LPCWCH lpString1)
{
  unsigned int v2; // ebx
  __int64 v3; // rdx
  int IsReady; // eax
  ARI::PackageDependency::TransientContextList *v6; // rsi
  unsigned __int64 i; // rbx
  unsigned __int64 v8; // r8
  __int64 *v9; // rcx
  __int64 v10; // rdi
  __int64 v11; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  _RTL_SRWLOCK *v13; // [rsp+60h] [rbp+8h] BYREF

  if ( !lpString1 )
  {
    v2 = -2147024809;
    v3 = 614LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)v2);
    return v2;
  }
  wil::AcquireSRWLockExclusive(&v13, &stru_1803B04D0);
  IsReady = EnsurePackageDependencyTransientContextListIsReady();
  v2 = IsReady;
  if ( IsReady < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x26B,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)(unsigned int)IsReady);
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v13);
    return v2;
  }
  v6 = qword_1803AFA30;
  for ( i = 0LL; i < *((_QWORD *)v6 + 2); ++i )
  {
    if ( CompareStringOrdinal(lpString1, -1, **(LPCWCH **)(*(_QWORD *)v6 + 8 * i), -1, 1) == 2 )
    {
      if ( i != 0x40000000 )
      {
        v8 = *((_QWORD *)v6 + 2);
        if ( i < v8 )
        {
          _mm_lfence();
          v9 = (__int64 *)(*(_QWORD *)v6 + 8 * i);
          v10 = *v9;
          memmove_0(v9, v9 + 1, 8 * (v8 - i) - 8);
          --*((_QWORD *)v6 + 2);
          goto LABEL_15;
        }
      }
      break;
    }
  }
  v10 = 0LL;
LABEL_15:
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v13);
  if ( v10 )
    v11 = *(_QWORD *)(v10 + 8);
  else
    v11 = 0LL;
  v2 = SRDeletePackageDependency(v11, lpString1);
  if ( (v2 & 0x80000000) != 0 )
  {
    v3 = 623LL;
    goto LABEL_3;
  }
  return 0LL;
}
