/*
 * XREFs of GetPackageNameAliasesByPackageFullName @ 0x180154D70
 * Callers:
 *     <none>
 * Callees:
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180048E9C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x18004A7F0 (-GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800662B8 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-RtlReleaseSRWLockShared@.c)
 *     CompareStringOrdinal @ 0x18008FD40 (CompareStringOrdinal.c)
 *     ?AcquireSRWLockShared@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x1800CFB60 (-AcquireSRWLockShared@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRW.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

__int64 __fastcall GetPackageNameAliasesByPackageFullName(LPCWCH lpString2, _QWORD *a2, _DWORD *a3)
{
  __int64 v6; // rdx
  unsigned int v7; // ebx
  struct ARI::ProcessPackageGraphEntry *i; // rbx
  const WCHAR *FullName; // rax
  int v10; // ecx
  unsigned __int64 v11; // r14
  SIZE_T v12; // rax
  void *v13; // rbp
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  void *v16; // [rsp+60h] [rbp+8h] BYREF
  _RTL_SRWLOCK *v17; // [rsp+78h] [rbp+20h] BYREF

  if ( !lpString2 )
  {
    v6 = 2121LL;
LABEL_3:
    v7 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)0x80070057LL);
    return v7;
  }
  if ( !a2 )
  {
    v6 = 2122LL;
    goto LABEL_3;
  }
  *a2 = 0LL;
  if ( a3 )
    *a3 = 0;
  wil::AcquireSRWLockShared(&v17, &ARI::Globals::s_packageInfoLock);
  for ( i = ARI::Globals::ppg; ; i = (struct ARI::ProcessPackageGraphEntry *)*((_QWORD *)i + 1) )
  {
    if ( !i )
      goto LABEL_18;
    FullName = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetFullName(*((ARI::DependencyMiniRepository::_PACKAGE_IDENTITY **)i
                                                                             + 12));
    if ( CompareStringOrdinal(FullName, -1, lpString2, -1, 1) == 2 )
      break;
  }
  v10 = *((_DWORD *)i + 47);
  if ( !v10 )
  {
LABEL_18:
    v7 = 0;
    goto LABEL_19;
  }
  v11 = (unsigned int)(v10 + 1);
  v16 = 0LL;
  v12 = 2 * v11;
  if ( !is_mul_ok(v11, 2uLL) )
    v12 = -1LL;
  Common::GlobalHeap::Alloc(v12, &v16);
  v13 = v16;
  if ( v16 )
  {
    memcpy_0(v16, *((const void **)i + 24), 2 * v11);
    *a2 = v13;
    if ( a3 )
      *a3 = *((_DWORD *)i + 46);
    goto LABEL_18;
  }
  v7 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x85B,
    (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
    (const char *)0x8007000ELL);
LABEL_19:
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v17);
  return v7;
}
