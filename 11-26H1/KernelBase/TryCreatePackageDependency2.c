/*
 * XREFs of TryCreatePackageDependency2 @ 0x1800E59A0
 * Callers:
 *     TryCreatePackageDependency @ 0x1800E5920 (TryCreatePackageDependency.c)
 * Callees:
 *     FreeEnvironmentStringsW @ 0x18003D880 (FreeEnvironmentStringsW.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800561D4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsurePackageDependencyTransientContextListIsReady@@YAJXZ @ 0x1800E5B98 (-EnsurePackageDependencyTransientContextListIsReady@@YAJXZ.c)
 *     ?Add@TransientContextList@PackageDependency@ARI@@QEAAJPEBGPEAUSTATEREPOSITORY_PACKAGEDEPENDENCY_TRANSIENT_CONTEXT__@@@Z @ 0x1800E5C2C (-Add@TransientContextList@PackageDependency@ARI@@QEAAJPEBGPEAUSTATEREPOSITORY_PACKAGEDEPENDENCY_.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800E5F10 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-RtlReleaseSRWLockExclusi.c)
 */

__int64 __fastcall TryCreatePackageDependency2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        int a7,
        __int64 a8,
        LPWCH *a9)
{
  int PackageDependency2; // ebx
  WCHAR *v10; // rcx
  ARI::PackageDependency::TransientContextList *v11; // rcx
  int v12; // eax
  int v13; // eax
  __int64 v14; // rdx
  WCHAR *v15; // rcx
  LPWCH penv; // [rsp+50h] [rbp-21h] BYREF
  struct STATEREPOSITORY_PACKAGEDEPENDENCY_TRANSIENT_CONTEXT__ *v18; // [rsp+58h] [rbp-19h]
  _RTL_SRWLOCK *v19; // [rsp+60h] [rbp-11h] BYREF
  LPWCH *p_penv; // [rsp+68h] [rbp-9h]
  WCHAR *v21; // [rsp+70h] [rbp-1h]
  char v22; // [rsp+78h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+37h]

  if ( !a9 )
  {
    PackageDependency2 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x244,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)0x80070057LL);
    return (unsigned int)PackageDependency2;
  }
  *a9 = 0LL;
  p_penv = &penv;
  v18 = 0LL;
  penv = 0LL;
  v21 = 0LL;
  v22 = 1;
  PackageDependency2 = SRTryCreatePackageDependency2(a1, a2, a3, a4, a5, a6);
  if ( v22 )
  {
    v10 = *p_penv;
    *p_penv = v21;
    if ( v10 )
      FreeEnvironmentStringsW(v10);
  }
  if ( PackageDependency2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x24D,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)(unsigned int)PackageDependency2);
LABEL_14:
    v15 = penv;
    penv = 0LL;
    if ( v15 )
      FreeEnvironmentStringsW(v15);
    return (unsigned int)PackageDependency2;
  }
  if ( v18 )
  {
    RtlAcquireSRWLockExclusive(&stru_1803B04D0);
    v19 = &stru_1803B04D0;
    PackageDependency2 = EnsurePackageDependencyTransientContextListIsReady();
    if ( PackageDependency2 < 0 )
    {
      v14 = 595LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
        (const char *)(unsigned int)PackageDependency2);
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v19);
      goto LABEL_14;
    }
    v12 = ARI::PackageDependency::TransientContextList::Add(v11, penv, v18);
    PackageDependency2 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x254,
        (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
        (const char *)(unsigned int)v12);
      v13 = SRDeletePackageDependency(v18, penv);
      if ( v13 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x257,
          (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
          (const char *)(unsigned int)v13);
      v14 = 600LL;
      goto LABEL_12;
    }
    RtlReleaseSRWLockExclusive(&stru_1803B04D0);
  }
  *a9 = penv;
  return 0LL;
}
