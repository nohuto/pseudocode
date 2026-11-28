/*
 * XREFs of _lambda_357424f518318ef31004e033afaefdb2_::operator() @ 0x180065D4C
 * Callers:
 *     GetCurrentPackagePath2 @ 0x180065B40 (GetCurrentPackagePath2.c)
 * Callees:
 *     ?GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x18004A7F0 (-GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800662B8 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-RtlReleaseSRWLockShared@.c)
 *     GetStagedPackagePathByFullName2 @ 0x180066400 (GetStagedPackagePathByFullName2.c)
 */

__int64 __fastcall lambda_357424f518318ef31004e033afaefdb2_::operator()(_QWORD **a1)
{
  _DWORD *v2; // rcx
  const unsigned __int16 *FullName; // rax
  _QWORD *v4; // r10
  unsigned int *v5; // r11
  _QWORD *v6; // r9
  unsigned int StagedPackagePathByFullName2; // ebx
  _RTL_SRWLOCK *v9; // [rsp+20h] [rbp-18h] BYREF

  v2 = (_DWORD *)**a1;
  if ( !v2 || *v2 && !*a1[1] )
    return 87LL;
  RtlAcquireSRWLockShared(&ARI::Globals::s_packageInfoLock);
  v9 = &ARI::Globals::s_packageInfoLock;
  if ( ARI::Globals::packageId )
  {
    FullName = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetFullName((ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *)(*((_QWORD *)ARI::Globals::ppgStatic + 13) + 24LL));
    StagedPackagePathByFullName2 = GetStagedPackagePathByFullName2(FullName, *v5, *v4, *v6, v9);
    RtlReleaseSRWLockShared(&ARI::Globals::s_packageInfoLock);
    return StagedPackagePathByFullName2;
  }
  else
  {
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v9);
    return 15700LL;
  }
}
