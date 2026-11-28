/*
 * XREFs of ?ConvertToPackageInfo@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_INFO@@AEAIAEAPEAE@Z @ 0x180057BD0
 * Callers:
 *     ?ConvertToPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIIIIPEBU_PACKAGE_MUTABLE_PATHS@23@W4PackagePathType@@IPEAEAEAI@Z @ 0x180057620 (-ConvertToPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIIIIPEBU_PACKAGE_MUTA.c)
 * Callees:
 *     ?GetResourceId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x180003998 (-GetResourceId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800093D8 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

__int64 __fastcall ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::ConvertToPackageInfo(
        ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *this,
        struct PACKAGE_INFO *a2,
        unsigned int *a3,
        PWSTR *a4)
{
  unsigned __int64 v8; // r14
  PWSTR v9; // rdi
  size_t v10; // rax
  char *v11; // rdx
  __int64 v12; // r12
  unsigned int v13; // r14d
  bool v14; // zf
  WCHAR *v15; // rcx
  char *v16; // rax
  __int64 v17; // rax
  __int64 v18; // r12
  unsigned int v19; // r14d
  char *v20; // rdx
  __int64 v21; // r13
  __int64 v22; // r12
  int v23; // ebp
  WCHAR *v24; // rdi
  size_t v25; // r8
  char *v26; // rdx
  __int64 v27; // rcx
  PWSTR name; // rdx
  char *v29; // rdi
  __int64 v30; // rcx
  const unsigned __int16 *ResourceId; // rax
  size_t v33; // r8
  void *v34; // r9
  __int64 v35; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v8 = *a3;
  if ( *((unsigned __int16 *)this + 10)
     + *((unsigned __int16 *)this + 11)
     + (unsigned __int64)(*((unsigned __int16 *)this + 10)
                        + *((unsigned __int16 *)this + 11)
                        + *((_DWORD *)this + 6)
                        + *((unsigned __int16 *)this + 15)
                        + (unsigned int)*((unsigned __int16 *)this + 14)) > v8 )
    return 2147942522LL;
  a2->reserved = 0;
  a2->flags = *((_DWORD *)this + 1) & 0x2F003F;
  a2->packageId.reserved = 0;
  a2->packageId.processorArchitecture = *((_DWORD *)this + 4);
  a2->packageId.version.Version = *((_QWORD *)this + 1);
  if ( !*((_WORD *)this + 10) )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x2D7,
             (int)"onecore\\base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl",
             (const char *)0x3D55);
  v9 = *a4;
  a2->packageId.name = *a4;
  v10 = *((unsigned __int16 *)this + 10);
  if ( (_WORD)v10 )
    v11 = (char *)this + 32;
  else
    v11 = 0LL;
  memcpy_0(v9, v11, v10);
  v12 = *((unsigned __int16 *)this + 10);
  v13 = v8 - v12;
  v14 = *((_WORD *)this + 11) == 28;
  *a3 = v13;
  v15 = (PWSTR)((char *)v9 + v12);
  *a4 = (PWSTR)((char *)v9 + v12);
  if ( !v14 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x2E4,
             (int)"onecore\\base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl",
             (const char *)0x3D55);
  a2->packageId.publisherId = v15;
  if ( *((_WORD *)this + 11) )
    v16 = (char *)this + *((unsigned __int16 *)this + 10) + 32;
  else
    v16 = 0LL;
  memcpy_0(v15, v16, *((unsigned __int16 *)this + 11));
  v17 = *((unsigned __int16 *)this + 11);
  v18 = v17 + v12;
  v19 = v13 - v17;
  *a3 = v19;
  *a4 = (PWSTR)((char *)v9 + v18);
  if ( !*((_DWORD *)this + 6) )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x2F1,
             (int)"onecore\\base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl",
             (const char *)0x3D55);
  a2->packageId.publisher = (PWSTR)((char *)v9 + v18);
  if ( *((_DWORD *)this + 6) )
    v20 = (char *)this + *((unsigned __int16 *)this + 11) + *((unsigned __int16 *)this + 10) + 32;
  else
    v20 = 0LL;
  memcpy_0((char *)v9 + v18, v20, *((unsigned int *)this + 6));
  v21 = *((unsigned int *)this + 6);
  v22 = v21 + v18;
  v23 = v19 - v21;
  v14 = *((_WORD *)this + 14) == 0;
  *a3 = v19 - v21;
  *a4 = (PWSTR)((char *)v9 + v22);
  if ( v14 )
  {
    a2->packageId.resourceId = 0LL;
  }
  else
  {
    a2->packageId.resourceId = (PWSTR)((char *)v9 + v22);
    ResourceId = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetResourceId(this);
    memcpy_0(v34, ResourceId, v33);
    v35 = *((unsigned __int16 *)this + 14);
    v23 = v19 - v35 - v21;
    v22 += v35;
  }
  v24 = (PWSTR)((char *)v9 + v22);
  if ( *((_WORD *)this + 15) )
  {
    a2->packageFullName = v24;
    v25 = *((unsigned __int16 *)this + 15);
    if ( (_WORD)v25 )
      v26 = (char *)this
          + *((unsigned __int16 *)this + 11)
          + *((unsigned int *)this + 6)
          + (unsigned __int64)*((unsigned __int16 *)this + 14)
          + *((unsigned __int16 *)this + 10)
          + 32;
    else
      v26 = 0LL;
    memcpy_0(v24, v26, v25);
    v27 = *((unsigned __int16 *)this + 15);
    v24 = (WCHAR *)((char *)v24 + v27);
    v23 -= v27;
  }
  else
  {
    a2->packageFullName = 0LL;
  }
  name = a2->packageId.name;
  a2->packageFamilyName = v24;
  memcpy_0(v24, name, *((unsigned __int16 *)this + 10) - 2LL);
  v29 = (char *)v24 + *((unsigned __int16 *)this + 10);
  *((_WORD *)v29 - 1) = 95;
  memcpy_0(v29, a2->packageId.publisherId, *((unsigned __int16 *)this + 11));
  v30 = *((unsigned __int16 *)this + 11);
  *a4 = (PWSTR)&v29[v30];
  *a3 = v23 - *((unsigned __int16 *)this + 10) - v30;
  return 0LL;
}
