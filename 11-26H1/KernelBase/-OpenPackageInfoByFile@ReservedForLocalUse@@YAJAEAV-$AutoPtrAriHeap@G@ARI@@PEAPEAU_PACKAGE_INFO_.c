/*
 * XREFs of ?OpenPackageInfoByFile@ReservedForLocalUse@@YAJAEAV?$AutoPtrAriHeap@G@ARI@@PEAPEAU_PACKAGE_INFO_REFERENCE@@@Z @ 0x18000A414
 * Callers:
 *     OpenPackageInfoByFullNameForUser @ 0x180047140 (OpenPackageInfoByFullNameForUser.c)
 *     OpenPackageInfoByFullNameForMachine @ 0x1801045D0 (OpenPackageInfoByFullNameForMachine.c)
 * Callees:
 *     ??0ProcessPackageGraphEntry@ARI@@QEAA@XZ @ 0x180005384 (--0ProcessPackageGraphEntry@ARI@@QEAA@XZ.c)
 *     ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z @ 0x1800080E0 (-Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z.c)
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x18000A2E8 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     ??$AutoPtrNtUmapViewOfSection@U_HEADER@DependencyMiniRepository@ARI@@@ARI@@YAXPEAU_HEADER@DependencyMiniRepository@0@@Z @ 0x18000A5EC (--$AutoPtrNtUmapViewOfSection@U_HEADER@DependencyMiniRepository@ARI@@@ARI@@YAXPEAU_HEADER@Depend.c)
 *     ??$Allocate@E@ARI@@YAPEAE_K@Z @ 0x18000A614 (--$Allocate@E@ARI@@YAPEAE_K@Z.c)
 *     ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z @ 0x1800488E8 (-Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z.c)
 *     CloseHandle @ 0x180050D70 (CloseHandle.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

__int64 __fastcall ReservedForLocalUse::OpenPackageInfoByFile(
        ARI::DependencyMiniRepository **a1,
        ARI::ProcessPackageGraphEntry **a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  unsigned int *v6; // rdi
  void *v7; // rax
  void *v8; // rbx
  ARI::ProcessPackageGraphEntry *v9; // rax
  ARI::ProcessPackageGraphEntry *v10; // rax
  ARI::ProcessPackageGraphEntry *v11; // rsi
  int v12; // eax
  unsigned int v13; // edi
  unsigned int *v15; // rcx
  void **savedregs; // [rsp+20h] [rbp+0h]
  HANDLE hObject; // [rsp+50h] [rbp+30h] BYREF
  void *Src; // [rsp+60h] [rbp+40h] BYREF
  unsigned __int16 v19; // [rsp+68h] [rbp+48h] BYREF

  Src = 0LL;
  hObject = (HANDLE)-1LL;
  v4 = ARI::DependencyMiniRepository::Open(*a1, &v19, (unsigned __int64 *)&Src, &hObject, savedregs);
  v5 = v4;
  if ( v4 < 0 )
  {
    if ( (v4 & 0x1FFF0000) == 0x70000 && (v5 = (unsigned __int16)v4, (unsigned int)(unsigned __int16)v4 - 2 <= 1) )
    {
      if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
        CloseHandle(hObject);
      return 1168LL;
    }
    else
    {
      if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
        CloseHandle(hObject);
      return v5;
    }
  }
  else
  {
    v6 = (unsigned int *)Src;
    v7 = (void *)ARI::Allocate<unsigned char>(*((unsigned int *)Src + 2));
    v8 = v7;
    if ( v7 )
    {
      memcpy_0(v7, v6, v6[2]);
      ARI::AutoPtrNtUmapViewOfSection<ARI::DependencyMiniRepository::_HEADER>(v6);
      v9 = (ARI::ProcessPackageGraphEntry *)ARI::Allocate<unsigned char>(208LL);
      if ( v9 )
      {
        v10 = ARI::ProcessPackageGraphEntry::ProcessPackageGraphEntry(v9);
        v11 = v10;
        if ( v10 )
        {
          v12 = ARI::ProcessPackageGraphEntry::Attach((__int64)v10, (unsigned __int64)v8, *a1, 1);
          v13 = v12;
          if ( v12 < 0 )
          {
            if ( (v12 & 0x1FFF0000) == 0x70000 )
              v13 = (unsigned __int16)v12;
            AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v11);
            AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v8);
            ARI::AutoPtrNtUmapViewOfSection<ARI::DependencyMiniRepository::_HEADER>(0LL);
            if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
              CloseHandle(hObject);
            return v13;
          }
          else
          {
            *a2 = v11;
            AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(0LL);
            AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(0LL);
            ARI::AutoPtrNtUmapViewOfSection<ARI::DependencyMiniRepository::_HEADER>(0LL);
            if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
              CloseHandle(hObject);
            return 0LL;
          }
        }
      }
      AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(0LL);
      AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v8);
      v15 = 0LL;
    }
    else
    {
      AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(0LL);
      v15 = v6;
    }
    ARI::AutoPtrNtUmapViewOfSection<ARI::DependencyMiniRepository::_HEADER>(v15);
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(hObject);
    return 8LL;
  }
}
