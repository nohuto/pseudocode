/*
 * XREFs of ?ConvertToPackageInfo@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_INFO@@AEAIAEAPEAE@Z @ 0x18007EC70
 * Callers:
 *     ?ConvertToPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIIIIPEBU_PACKAGE_MUTABLE_PATHS@23@W4PackagePathType@@IPEAEAEAI@Z @ 0x18007E720 (-ConvertToPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIIIIPEBU_PACKAGE_MUTA.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180022000 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?GetResourceId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x180080300 (-GetResourceId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     memcpy_0 @ 0x1801993D7 (memcpy_0.c)
 */

__int64 __fastcall ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::ConvertToPackageInfo(
        ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *this,
        struct PACKAGE_INFO *a2,
        unsigned int *a3,
        PWSTR *a4)
{
  unsigned __int64 v5; // rbp
  char *v9; // r14
  PWSTR v10; // rdi
  char *v11; // rdx
  __int64 v12; // rax
  unsigned __int8 *v13; // rdi
  unsigned int v14; // ebp
  bool v15; // zf
  char *v16; // rdx
  __int64 v17; // rax
  unsigned __int8 *v18; // rdi
  unsigned int v19; // ebp
  char *v20; // rax
  __int64 v21; // rax
  unsigned __int8 *v22; // rdi
  unsigned int v23; // ebp
  size_t v24; // r8
  __int64 v25; // rcx
  PWSTR name; // rdx
  unsigned __int8 *v27; // rdi
  __int64 v28; // rcx
  const unsigned __int16 *ResourceId; // rax
  size_t v31; // r8
  __int64 v32; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v5 = *a3;
  if ( *((unsigned __int16 *)this + 11)
     + *((unsigned __int16 *)this + 10)
     + (unsigned __int64)(*((_DWORD *)this + 6)
                        + *((unsigned __int16 *)this + 15)
                        + *((unsigned __int16 *)this + 11)
                        + *((unsigned __int16 *)this + 10)
                        + (unsigned int)*((unsigned __int16 *)this + 14)) > v5 )
    return 2147942522LL;
  v9 = 0LL;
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
  v10 = *a4;
  a2->packageId.name = *a4;
  if ( *((_WORD *)this + 10) )
    v11 = (char *)this + 32;
  else
    v11 = 0LL;
  memcpy_0(v10, v11, *((unsigned __int16 *)this + 10));
  v12 = *((unsigned __int16 *)this + 10);
  v13 = (unsigned __int8 *)v10 + v12;
  v14 = v5 - v12;
  v15 = *((_WORD *)this + 11) == 28;
  *a4 = (PWSTR)v13;
  *a3 = v14;
  if ( !v15 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x2E4,
             (int)"onecore\\base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl",
             (const char *)0x3D55);
  a2->packageId.publisherId = (PWSTR)v13;
  if ( *((_WORD *)this + 11) )
    v16 = (char *)this + *((unsigned __int16 *)this + 10) + 32;
  else
    v16 = 0LL;
  memcpy_0(v13, v16, *((unsigned __int16 *)this + 11));
  v17 = *((unsigned __int16 *)this + 11);
  v18 = &v13[v17];
  v19 = v14 - v17;
  *a4 = (PWSTR)v18;
  *a3 = v19;
  if ( !*((_DWORD *)this + 6) )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x2F1,
             (int)"onecore\\base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl",
             (const char *)0x3D55);
  a2->packageId.publisher = (PWSTR)v18;
  if ( *((_DWORD *)this + 6) )
    v20 = (char *)this + *((unsigned __int16 *)this + 10) + *((unsigned __int16 *)this + 11) + 32;
  else
    v20 = 0LL;
  memcpy_0(v18, v20, *((unsigned int *)this + 6));
  v21 = *((unsigned int *)this + 6);
  v22 = &v18[v21];
  v23 = v19 - v21;
  *a4 = (PWSTR)v22;
  *a3 = v23;
  if ( *((_WORD *)this + 14) )
  {
    a2->packageId.resourceId = (PWSTR)v22;
    ResourceId = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetResourceId(this);
    memcpy_0(v22, ResourceId, v31);
    v32 = *((unsigned __int16 *)this + 14);
    v22 += v32;
    v23 -= v32;
  }
  else
  {
    a2->packageId.resourceId = 0LL;
  }
  if ( *((_WORD *)this + 15) )
  {
    a2->packageFullName = (PWSTR)v22;
    v24 = *((unsigned __int16 *)this + 15);
    if ( (_WORD)v24 )
      v9 = (char *)this
         + *((unsigned __int16 *)this + 14)
         + *((unsigned __int16 *)this + 11)
         + (unsigned __int64)*((unsigned __int16 *)this + 10)
         + *((unsigned int *)this + 6)
         + 32;
    memcpy_0(v22, v9, v24);
    v25 = *((unsigned __int16 *)this + 15);
    v22 += v25;
    v23 -= v25;
  }
  else
  {
    a2->packageFullName = 0LL;
  }
  name = a2->packageId.name;
  a2->packageFamilyName = (PWSTR)v22;
  memcpy_0(v22, name, *((unsigned __int16 *)this + 10) - 2LL);
  v27 = &v22[*((unsigned __int16 *)this + 10)];
  *((_WORD *)v27 - 1) = 95;
  memcpy_0(v27, a2->packageId.publisherId, *((unsigned __int16 *)this + 11));
  v28 = *((unsigned __int16 *)this + 11);
  *a4 = (PWSTR)&v27[v28];
  *a3 = v23 - v28 - *((unsigned __int16 *)this + 10);
  return 0LL;
}
