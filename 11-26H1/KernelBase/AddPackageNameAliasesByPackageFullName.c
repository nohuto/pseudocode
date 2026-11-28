/*
 * XREFs of AddPackageNameAliasesByPackageFullName @ 0x18009EEC0
 * Callers:
 *     <none>
 * Callees:
 *     CompareStringOrdinalNullTerminated @ 0x18000D610 (CompareStringOrdinalNullTerminated.c)
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     ?GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x18004A7F0 (-GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800662B8 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-RtlReleaseSRWLockShared@.c)
 *     ?AddPackageNameAliases@ProcessPackageGraphEntry@ARI@@QEAAJIPEAPEBG@Z @ 0x1800A0064 (-AddPackageNameAliases@ProcessPackageGraphEntry@ARI@@QEAAJIPEAPEBG@Z.c)
 */

__int64 __fastcall AddPackageNameAliasesByPackageFullName(char *a1, unsigned int a2, const unsigned __int16 **a3)
{
  struct ARI::ProcessPackageGraphEntry *v6; // rbx
  unsigned __int16 *FullName; // rax
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v11; // rdx
  _RTL_SRWLOCK *v12; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( !a1 )
  {
    v11 = 1853LL;
LABEL_15:
    v9 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)0x80070057LL);
    return v9;
  }
  if ( !*(_WORD *)a1 )
  {
    v11 = 1854LL;
    goto LABEL_15;
  }
  if ( !a2 )
  {
    v11 = 1855LL;
    goto LABEL_15;
  }
  if ( !a3 )
  {
    v11 = 1856LL;
    goto LABEL_15;
  }
  RtlAcquireSRWLockShared(&ARI::Globals::s_packageInfoLock);
  v6 = ARI::Globals::ppg;
  v12 = &ARI::Globals::s_packageInfoLock;
  while ( 1 )
  {
    if ( !v6 )
    {
      v9 = -2147023728;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x74E,
        (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
        (const char *)0x80070490LL,
        (__int64)"%ls",
        a1,
        v12);
      goto LABEL_11;
    }
    FullName = (unsigned __int16 *)ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetFullName(*((ARI::DependencyMiniRepository::_PACKAGE_IDENTITY **)v6
                                                                                                 + 12));
    if ( FullName )
      break;
    SetLastError_0(0x57u);
LABEL_20:
    v6 = (struct ARI::ProcessPackageGraphEntry *)*((_QWORD *)v6 + 1);
  }
  if ( (unsigned int)CompareStringOrdinalNullTerminated((unsigned __int16 *)a1, FullName, 1) != 2 )
    goto LABEL_20;
  v8 = ARI::ProcessPackageGraphEntry::AddPackageNameAliases(v6, a2, a3);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v9 = 0;
LABEL_11:
    RtlReleaseSRWLockShared(&ARI::Globals::s_packageInfoLock);
    return v9;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x747,
    (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
    (const char *)(unsigned int)v8);
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v12);
  return v9;
}
