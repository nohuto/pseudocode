/*
 * XREFs of ?PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z @ 0x180075CB8
 * Callers:
 *     PackageIdFromFullName @ 0x180024F10 (PackageIdFromFullName.c)
 *     GetPackageId @ 0x180074E60 (GetPackageId.c)
 * Callees:
 *     CloseHandle @ 0x18001EA80 (CloseHandle.c)
 *     ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z @ 0x1800224B0 (-Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z.c)
 *     ??0ProcessPackageGraphEntry@ARI@@QEAA@XZ @ 0x180022724 (--0ProcessPackageGraphEntry@ARI@@QEAA@XZ.c)
 *     ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z @ 0x1800228B0 (-Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z.c)
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x1800247D8 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     ??$AutoPtrNtUmapViewOfSection@U_HEADER@DependencyMiniRepository@ARI@@@ARI@@YAXPEAU_HEADER@DependencyMiniRepository@0@@Z @ 0x180073DB0 (--$AutoPtrNtUmapViewOfSection@U_HEADER@DependencyMiniRepository@ARI@@@ARI@@YAXPEAU_HEADER@Depend.c)
 *     ?ConvertToPackageId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_ID@@AEAIAEAPEAE@Z @ 0x180074CC4 (-ConvertToPackageId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_ID@@AEAIAEA.c)
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x180077314 (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z.c)
 *     ?LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x1800F3DD0 (-LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
 *     ??1ProcessPackageGraphEntry@ARI@@QEAA@XZ @ 0x1800FB8CC (--1ProcessPackageGraphEntry@ARI@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x1800FBF48 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?LogDMRSectionNotFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIPEBX@Z @ 0x180122AA4 (-LogDMRSectionNotFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIPEBX@Z.c)
 */

__int64 __fastcall ReservedForLocalUse::PackageIdFullFromFullNameInternal(
        ReservedForLocalUse *this,
        unsigned __int16 *a2,
        struct PACKAGE_ID *a3,
        unsigned __int16 **a4)
{
  int v6; // eax
  unsigned int v7; // edi
  signed int v8; // eax
  unsigned __int16 *v9; // rdi
  int v10; // eax
  const unsigned __int16 *v11; // rdx
  unsigned int v12; // esi
  unsigned int v13; // r15d
  unsigned __int16 *v15; // [rsp+28h] [rbp-D8h]
  PVOID P; // [rsp+30h] [rbp-D0h] BYREF
  PVOID BaseAddress; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v18[104]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v19; // [rsp+A8h] [rbp-58h]
  __int64 v20; // [rsp+140h] [rbp+40h] BYREF
  HANDLE hObject; // [rsp+158h] [rbp+58h] BYREF

  if ( !this || !a2 || *(_DWORD *)a2 && !a3 )
    return 87LL;
  P = 0LL;
  v6 = ARI::DependencyMiniRepository::BuildFilenameForPackage(0LL, this, (const unsigned __int16 *)&P, a4);
  v7 = v6;
  if ( v6 < 0 )
  {
    if ( (v6 & 0x1FFF0000) == 0x70000 )
      v7 = (unsigned __int16)v6;
    goto LABEL_19;
  }
  v20 = 0LL;
  BaseAddress = 0LL;
  hObject = (HANDLE)-1LL;
  v8 = ARI::DependencyMiniRepository::Open(
         (WCHAR *)P,
         (unsigned __int16 *)&v20,
         (unsigned __int16 **)&BaseAddress,
         &hObject);
  v7 = v8;
  if ( v8 < 0 )
  {
    if ( (unsigned int)(v8 + 2147024894) <= 1 )
    {
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hObject);
      v7 = 1168;
    }
    else
    {
      if ( (v8 & 0x1FFF0000) == 0x70000 )
        v7 = (unsigned __int16)v8;
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hObject);
    }
    goto LABEL_19;
  }
  ARI::ProcessPackageGraphEntry::ProcessPackageGraphEntry((ARI::ProcessPackageGraphEntry *)v18);
  v9 = (unsigned __int16 *)BaseAddress;
  v10 = ARI::ProcessPackageGraphEntry::Attach(
          (__int64)v18,
          (unsigned __int64)BaseAddress,
          (ARI::DependencyMiniRepository *)P,
          0);
  v12 = v10;
  if ( v10 < 0 )
    goto LABEL_14;
  if ( !v19 )
  {
    ARI::DependencyMiniRepository::LogDMRSectionNotFound(
      (ARI::DependencyMiniRepository *)P,
      v11,
      v20,
      0x47504544uLL,
      v9,
      v15);
    goto LABEL_26;
  }
  if ( v19 == -16 )
  {
    ARI::DependencyMiniRepository::LogDMRCorrupt(
      (ARI::DependencyMiniRepository *)P,
      (const unsigned __int16 *)0x3D55,
      v20,
      (unsigned int)(-16 - (_DWORD)v9),
      0x47504544u,
      v9,
      P);
LABEL_26:
    ARI::ProcessPackageGraphEntry::~ProcessPackageGraphEntry((ARI::ProcessPackageGraphEntry *)v18);
    ARI::AutoPtrNtUmapViewOfSection<ARI::DependencyMiniRepository::_HEADER>(v9);
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(hObject);
    v7 = 15701;
    goto LABEL_19;
  }
  v13 = *(unsigned __int16 *)(v19 + 44)
      + *(unsigned __int16 *)(v19 + 46)
      + *(unsigned __int16 *)(v19 + 52)
      + *(_DWORD *)(v19 + 48)
      + 48;
  if ( *(_DWORD *)a2 < v13 )
  {
    *(_DWORD *)a2 = v13;
    ARI::ProcessPackageGraphEntry::~ProcessPackageGraphEntry((ARI::ProcessPackageGraphEntry *)v18);
    ARI::AutoPtrNtUmapViewOfSection<ARI::DependencyMiniRepository::_HEADER>(v9);
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(hObject);
    v7 = 122;
LABEL_19:
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(P);
    return v7;
  }
  LODWORD(v20) = *(_DWORD *)a2 - 48;
  BaseAddress = &a3[1];
  v10 = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::ConvertToPackageId(
          (ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *)(v19 + 24),
          a3,
          (unsigned int *)&v20,
          (PWSTR *)&BaseAddress);
  v12 = v10;
  if ( v10 < 0 )
  {
LABEL_14:
    if ( (v10 & 0x1FFF0000) == 0x70000 )
      v12 = (unsigned __int16)v10;
    ARI::ProcessPackageGraphEntry::~ProcessPackageGraphEntry((ARI::ProcessPackageGraphEntry *)v18);
    ARI::AutoPtrNtUmapViewOfSection<ARI::DependencyMiniRepository::_HEADER>(v9);
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(hObject);
    v7 = v12;
    goto LABEL_19;
  }
  *(_DWORD *)a2 = v13;
  ARI::ProcessPackageGraphEntry::~ProcessPackageGraphEntry((ARI::ProcessPackageGraphEntry *)v18);
  ARI::AutoPtrNtUmapViewOfSection<ARI::DependencyMiniRepository::_HEADER>(v9);
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(P);
  return 0LL;
}
