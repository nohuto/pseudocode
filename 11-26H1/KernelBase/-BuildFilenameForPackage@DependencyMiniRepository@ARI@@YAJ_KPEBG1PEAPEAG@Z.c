/*
 * XREFs of ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJ_KPEBG1PEAPEAG@Z @ 0x18000A798
 * Callers:
 *     ?Initialize@Globals@ARI@@SAJXZ @ 0x180004A88 (-Initialize@Globals@ARI@@SAJXZ.c)
 *     ?BuildFilenameForPackageForUserSid@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x180046E2C (-BuildFilenameForPackageForUserSid@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z.c)
 *     ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800482F8 (-LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@.c)
 *     OpenPackageInfoByFullNameForMachine @ 0x1801045D0 (OpenPackageInfoByFullNameForMachine.c)
 * Callees:
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x18000A2E8 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     ?GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x18000AE60 (-GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180072200 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800723F0 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18009F380 (-RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$Allocate@G@ARI@@YAPEAG_K@Z @ 0x1800A05FC (--$Allocate@G@ARI@@YAPEAG_K@Z.c)
 *     ?StartsWith@String@Common@@SAHPEBG_K01@Z @ 0x18012B070 (-StartsWith@String@Common@@SAHPEBG_K01@Z.c)
 */

__int64 __fastcall ARI::DependencyMiniRepository::BuildFilenameForPackage(
        ARI::DependencyMiniRepository *this,
        __int64 a2,
        ARI::Internal *a3,
        unsigned __int16 *a4)
{
  __int64 result; // rax
  __int64 v9; // rbp
  char *v10; // rsi
  unsigned int *v11; // rax
  unsigned __int16 *v12; // r9
  unsigned __int16 *v13; // rbx
  int SystemMetadataPathForPackage; // eax
  const unsigned __int16 *v15; // r8
  unsigned __int64 v16; // r9
  unsigned int v17; // edi
  __int64 v18; // r14
  unsigned __int16 *v19; // r10
  char *v20; // rbp
  unsigned __int16 *v21; // rax
  unsigned __int16 *v22; // rdi
  unsigned __int16 v23[2]; // [rsp+20h] [rbp-58h] BYREF

  *(_DWORD *)v23 = 0;
  result = ARI::Internal::GetSystemMetadataPathForPackage(a3, v23, 0LL, a4);
  if ( (_DWORD)result == 122 )
  {
    v9 = *(unsigned int *)v23;
    v10 = (char *)this + *(unsigned int *)v23 + 9;
    v11 = (unsigned int *)ARI::Allocate<unsigned short>(v10);
    v13 = (unsigned __int16 *)v11;
    if ( !v11 )
    {
      AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(0LL);
      return 2147942414LL;
    }
    *(_DWORD *)v23 = (_DWORD)v10;
    SystemMetadataPathForPackage = ARI::Internal::GetSystemMetadataPathForPackage(a3, v23, v11, v12);
    v17 = SystemMetadataPathForPackage;
    if ( SystemMetadataPathForPackage )
    {
      if ( SystemMetadataPathForPackage > 0 )
        v17 = (unsigned __int16)SystemMetadataPathForPackage | 0x80070000;
      goto LABEL_9;
    }
    v18 = (unsigned int)(*(_DWORD *)v23 - 1);
    v19 = &v13[v18];
    if ( (unsigned __int64)v10 <= 0x104 )
    {
LABEL_5:
      RtlStringCchPrintfW(v19, (unsigned __int64)&v10[-v18], L"\\%s.pckgdep", a2);
      *(_QWORD *)a4 = v13;
      AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(0LL);
      return 0LL;
    }
    if ( (unsigned int)Common::String::StartsWith(v13, (unsigned int)(*(_DWORD *)v23 - 1), v15, v16) )
    {
      if ( (unsigned __int64)v10 <= 0x8000 )
        goto LABEL_5;
    }
    else
    {
      v20 = (char *)this + v9 + 13;
      if ( (unsigned __int64)v20 <= 0x8000 )
      {
        v21 = (unsigned __int16 *)ARI::Allocate<unsigned short>(v20);
        v22 = v21;
        if ( v21 )
        {
          RtlStringCchCopyW(v21, (unsigned __int64)v20, L"\\\\?\\");
          RtlStringCchCatW(v22, (unsigned __int64)v20, v13);
          if ( v13 != v22 )
          {
            AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v13);
            v13 = v22;
          }
          v19 = &v13[v18 + 4];
          goto LABEL_5;
        }
        v17 = -2147024882;
LABEL_9:
        AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v13);
        return v17;
      }
    }
    v17 = -2147024690;
    goto LABEL_9;
  }
  if ( (int)result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
