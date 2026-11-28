/*
 * XREFs of GetCurrentPackageInfo_PackageNameAliases @ 0x180154B00
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPackageAliases@@YAJIPEAIPEAX0@Z @ 0x18004A604 (-GetPackageAliases@@YAJIPEAIPEAX0@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800662B8 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-RtlReleaseSRWLockShared@.c)
 *     ?AcquireSRWLockShared@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x1800CFB60 (-AcquireSRWLockShared@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRW.c)
 */

__int64 __fastcall GetCurrentPackageInfo_PackageNameAliases(int a1, unsigned int *a2, _QWORD *a3, unsigned int *a4)
{
  __int64 v8; // rdx
  unsigned int v9; // ebx
  int PackageAliases; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  _RTL_SRWLOCK *v13; // [rsp+58h] [rbp+10h] BYREF

  if ( !a2 )
  {
    v8 = 2104LL;
LABEL_3:
    v9 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)0x80070057LL);
    return v9;
  }
  if ( *a2 && !a3 )
  {
    v8 = 2105LL;
    goto LABEL_3;
  }
  if ( !a4 && a3 )
  {
    v8 = 2106LL;
    goto LABEL_3;
  }
  wil::AcquireSRWLockShared(&v13, &ARI::Globals::s_packageInfoLock);
  PackageAliases = GetPackageAliases(a1, a2, a3, a4);
  v9 = PackageAliases;
  if ( PackageAliases >= 0 )
    v9 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x83C,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)(unsigned int)PackageAliases);
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v13);
  return v9;
}
