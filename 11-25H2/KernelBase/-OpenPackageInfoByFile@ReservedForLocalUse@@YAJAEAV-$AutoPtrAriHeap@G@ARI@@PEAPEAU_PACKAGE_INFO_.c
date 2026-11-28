/*
 * XREFs of ?OpenPackageInfoByFile@ReservedForLocalUse@@YAJAEAV?$AutoPtrAriHeap@G@ARI@@PEAPEAU_PACKAGE_INFO_REFERENCE@@@Z @ 0x1800222DC
 * Callers:
 *     OpenPackageInfoByFullNameForUser @ 0x180077AB0 (OpenPackageInfoByFullNameForUser.c)
 *     OpenPackageInfoByFullNameForMachine @ 0x180100CB0 (OpenPackageInfoByFullNameForMachine.c)
 * Callees:
 *     CloseHandle @ 0x18001EA80 (CloseHandle.c)
 *     ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z @ 0x1800224B0 (-Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z.c)
 *     ??$Allocate@E@ARI@@YAPEAE_K@Z @ 0x1800226EC (--$Allocate@E@ARI@@YAPEAE_K@Z.c)
 *     ??0ProcessPackageGraphEntry@ARI@@QEAA@XZ @ 0x180022724 (--0ProcessPackageGraphEntry@ARI@@QEAA@XZ.c)
 *     ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z @ 0x1800228B0 (-Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z.c)
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x1800247D8 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     ??$AutoPtrNtUmapViewOfSection@U_HEADER@DependencyMiniRepository@ARI@@@ARI@@YAXPEAU_HEADER@DependencyMiniRepository@0@@Z @ 0x180073DB0 (--$AutoPtrNtUmapViewOfSection@U_HEADER@DependencyMiniRepository@ARI@@@ARI@@YAXPEAU_HEADER@Depend.c)
 *     memcpy_0 @ 0x1801993D7 (memcpy_0.c)
 */

__int64 __fastcall ReservedForLocalUse::OpenPackageInfoByFile(ARI::DependencyMiniRepository **a1, _QWORD *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  unsigned int *v6; // rdi
  void *v7; // rbx
  ARI::ProcessPackageGraphEntry *v8; // rax
  __int64 v9; // rax
  void *v10; // rsi
  int v11; // eax
  unsigned int v12; // edi
  unsigned int *v14; // rcx
  void **savedregs; // [rsp+20h] [rbp+0h]
  HANDLE hObject; // [rsp+50h] [rbp+30h] BYREF
  void *Src; // [rsp+60h] [rbp+40h] BYREF
  unsigned __int16 v18; // [rsp+68h] [rbp+48h] BYREF

  Src = 0LL;
  hObject = (HANDLE)-1LL;
  v4 = ARI::DependencyMiniRepository::Open(*a1, &v18, (unsigned __int64 *)&Src, &hObject, savedregs);
  v5 = v4;
  if ( v4 < 0 )
  {
    if ( (v4 & 0x1FFF0000) == 0x70000
      && ((v5 = (unsigned __int16)v4, (unsigned __int16)v4 == 2) || (unsigned __int16)v4 == 3) )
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
    if ( v7 )
    {
      memcpy_0(v7, v6, v6[2]);
      ARI::AutoPtrNtUmapViewOfSection<ARI::DependencyMiniRepository::_HEADER>(v6);
      v8 = (ARI::ProcessPackageGraphEntry *)ARI::Allocate<unsigned char>(208LL);
      if ( v8 )
      {
        v9 = ARI::ProcessPackageGraphEntry::ProcessPackageGraphEntry(v8);
        v10 = (void *)v9;
        if ( v9 )
        {
          v11 = ARI::ProcessPackageGraphEntry::Attach(v9, v7, *a1, 1LL);
          v12 = v11;
          if ( v11 < 0 )
          {
            if ( (v11 & 0x1FFF0000) == 0x70000 )
              v12 = (unsigned __int16)v11;
            AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v10);
            AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v7);
            ARI::AutoPtrNtUmapViewOfSection<ARI::DependencyMiniRepository::_HEADER>(0LL);
            if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
              CloseHandle(hObject);
            return v12;
          }
          else
          {
            *a2 = v10;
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
      AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v7);
      v14 = 0LL;
    }
    else
    {
      AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(0LL);
      v14 = v6;
    }
    ARI::AutoPtrNtUmapViewOfSection<ARI::DependencyMiniRepository::_HEADER>(v14);
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(hObject);
    return 8LL;
  }
}
