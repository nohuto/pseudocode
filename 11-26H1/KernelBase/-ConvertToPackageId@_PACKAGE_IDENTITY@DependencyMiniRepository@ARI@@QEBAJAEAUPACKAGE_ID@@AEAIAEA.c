/*
 * XREFs of ?ConvertToPackageId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_ID@@AEAIAEAPEAE@Z @ 0x180004644
 * Callers:
 *     ?AllocateAndCopyPackageId@ProcessPackageGraphEntry@ARI@@QEBAJPEAIPEAPEAUPACKAGE_ID@@@Z @ 0x180004580 (-AllocateAndCopyPackageId@ProcessPackageGraphEntry@ARI@@QEBAJPEAIPEAPEAUPACKAGE_ID@@@Z.c)
 *     ?PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z @ 0x18000A920 (-PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z.c)
 * Callees:
 *     ?GetResourceId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x180003998 (-GetResourceId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     ?GetPublisher@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x180003D40 (-GetPublisher@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     ?GetPublisherId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x180004470 (-GetPublisherId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800093D8 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

__int64 __fastcall ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::ConvertToPackageId(
        ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *this,
        struct PACKAGE_ID *a2,
        unsigned int *a3,
        PWSTR *a4)
{
  int v6; // ebp
  PWSTR v9; // r14
  __int64 v10; // r13
  bool v11; // zf
  const unsigned __int16 *PublisherId; // rax
  size_t v13; // r8
  void *v14; // r9
  __int64 v15; // rax
  unsigned int v16; // esi
  unsigned __int8 *v17; // r9
  const unsigned __int16 *Publisher; // rax
  size_t v19; // r8
  void *v20; // r9
  __int64 v21; // rcx
  unsigned __int8 *v22; // r9
  __int64 v24; // rdx
  const unsigned __int16 *ResourceId; // rax
  size_t v26; // r8
  void *v27; // r9
  __int64 v28; // rcx
  unsigned int v29; // [rsp+20h] [rbp-48h]
  __int64 v30; // [rsp+20h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v32; // [rsp+70h] [rbp+8h]
  __int64 v33; // [rsp+80h] [rbp+18h]

  v6 = *a3;
  if ( *((_DWORD *)this + 6)
     + *((unsigned __int16 *)this + 10)
     + *((unsigned __int16 *)this + 11)
     + (unsigned int)*((unsigned __int16 *)this + 14) > *a3 )
    return 2147942522LL;
  a2->reserved = 0;
  a2->processorArchitecture = *((_DWORD *)this + 4);
  a2->version.Version = *((_QWORD *)this + 1);
  if ( !*((_WORD *)this + 10) )
  {
    v24 = 637LL;
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)v24,
             (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl",
             (const char *)0x3D55,
             v29);
  }
  v9 = *a4;
  a2->name = *a4;
  memcpy_0(
    v9,
    (const void *)(((unsigned __int64)this + 32) & -(__int64)(*((_WORD *)this + 10) != 0)),
    *((unsigned __int16 *)this + 10));
  v10 = *((unsigned __int16 *)this + 10);
  v11 = *((_WORD *)this + 11) == 28;
  *a3 = v6 - v10;
  *a4 = (PWSTR)((char *)v9 + v10);
  if ( !v11 )
  {
    v24 = 650LL;
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)v24,
             (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl",
             (const char *)0x3D55,
             v29);
  }
  a2->publisherId = (PWSTR)((char *)v9 + v10);
  PublisherId = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetPublisherId(this);
  memcpy_0(v14, PublisherId, v13);
  v15 = *((unsigned __int16 *)this + 11);
  v16 = v6 - v10 - v15;
  v33 = v15;
  v11 = *((_DWORD *)this + 6) == 0;
  *a3 = v16;
  v17 = (unsigned __int8 *)v9 + v15 + v10;
  v32 = v15 + v10;
  *a4 = (PWSTR)v17;
  if ( v11 )
  {
    v24 = 663LL;
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)v24,
             (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl",
             (const char *)0x3D55,
             v29);
  }
  a2->publisher = (PWSTR)v17;
  Publisher = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetPublisher(this);
  memcpy_0(v20, Publisher, v19);
  v21 = *((unsigned int *)this + 6);
  v30 = v21;
  v22 = (unsigned __int8 *)v9 + v21 + v32;
  *a3 = v16 - v21;
  *a4 = (PWSTR)v22;
  if ( *((_WORD *)this + 14) )
  {
    a2->resourceId = (PWSTR)v22;
    ResourceId = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetResourceId(this);
    memcpy_0(v27, ResourceId, v26);
    v28 = *((unsigned __int16 *)this + 14);
    *a4 = (PWSTR)((char *)v9 + v30 + v33 + v28 + v10);
    *a3 = v6 - v28 - v10 - v33 - v30;
  }
  else
  {
    a2->resourceId = 0LL;
  }
  return 0LL;
}
