/*
 * XREFs of ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800A7C60
 * Callers:
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJ_KPEBG1PEAPEAG@Z @ 0x180024964 (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJ_KPEBG1PEAPEAG@Z.c)
 *     ?AddRestrictedAppContainerPathIfNeccessary@StateSpace@@AEAAJPEAG_K@Z @ 0x1800A47D4 (-AddRestrictedAppContainerPathIfNeccessary@StateSpace@@AEAAJPEAG_K@Z.c)
 *     ?GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x1800A5050 (-GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z.c)
 *     ?GetPublisherCacheFolder@StateSpace@@QEAAJPEBGPEAGPEAI@Z @ 0x1800A5F34 (-GetPublisherCacheFolder@StateSpace@@QEAAJPEBGPEAGPEAI@Z.c)
 *     ?GetStateFolder@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z @ 0x1800A69B4 (-GetStateFolder@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z.c)
 *     ?GetSubfolderPath@StateSpace@@AEAAJPEBUBucketRootPath@1@PEBGIPEAGPEAI@Z @ 0x1800A7D28 (-GetSubfolderPath@StateSpace@@AEAAJPEBUBucketRootPath@1@PEBGIPEAGPEAI@Z.c)
 *     ?UpdateStatus@Internal@ARI@@YAJPEBGII@Z @ 0x1800A8304 (-UpdateStatus@Internal@ARI@@YAJPEBGII@Z.c)
 *     _lambda_3b46470e118fe2a59f60358384c1f122_::operator() @ 0x1801413D0 (_lambda_3b46470e118fe2a59f60358384c1f122_--operator().c)
 *     _lambda_4a9c5ad31b9871a9b261c13f52c48ee4_::operator() @ 0x180141564 (_lambda_4a9c5ad31b9871a9b261c13f52c48ee4_--operator().c)
 *     _lambda_a0d95cdc497f414dbf37f6ca1289f5cf_::operator() @ 0x18014165C (_lambda_a0d95cdc497f414dbf37f6ca1289f5cf_--operator().c)
 *     _lambda_f8ea6686f021c3d6896bb9c6d40305e8_::operator() @ 0x180141918 (_lambda_f8ea6686f021c3d6896bb9c6d40305e8_--operator().c)
 *     ?CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z @ 0x180141F3C (-CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z.c)
 *     ?FormatPackageId@ReservedForLocalUse@@YAJPEBU_GUID@@_KPEAIPEAE@Z @ 0x180144994 (-FormatPackageId@ReservedForLocalUse@@YAJPEBU_GUID@@_KPEAIPEAE@Z.c)
 *     ?AppendNameToDirPath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z @ 0x180153B64 (-AppendNameToDirPath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z.c)
 *     ?GetFirstFindHandle@DirectoryTreeWalker@Common@@AEAAJPEAPEAXPEAPEAU_WIN32_FIND_DATAW@@@Z @ 0x180153D0C (-GetFirstFindHandle@DirectoryTreeWalker@Common@@AEAAJPEAPEAXPEAPEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?InitializePath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z @ 0x180153DF8 (-InitializePath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlStringCchCatW(unsigned __int16 *a1, __int64 a2, char *a3)
{
  __int64 v5; // r9
  unsigned __int16 *v6; // rax
  unsigned int v7; // ecx
  __int64 v8; // rax
  unsigned __int16 *v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rax
  char *v12; // r10
  unsigned __int16 v13; // dx
  unsigned __int16 *v14; // rax
  __int64 result; // rax

  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    return 3221225485LL;
  v5 = a2;
  v6 = a1;
  do
  {
    if ( !*v6 )
      break;
    ++v6;
    --v5;
  }
  while ( v5 );
  v7 = -1073741811;
  if ( v5 )
    v7 = 0;
  v8 = a2 - v5;
  if ( !v5 )
    return v7;
  v9 = &a1[v8];
  v10 = v5;
  if ( a2 != v8 )
  {
    v11 = 2147483646LL;
    v12 = (char *)(a3 - (char *)v9);
    do
    {
      if ( !v11 )
        break;
      v13 = *(unsigned __int16 *)((char *)v9 + (_QWORD)v12);
      if ( !v13 )
        break;
      *v9 = v13;
      --v11;
      ++v9;
      --v10;
    }
    while ( v10 );
  }
  v14 = v9 - 1;
  if ( v10 )
    v14 = v9;
  *v14 = 0;
  result = 2147483653LL;
  if ( v10 )
    return 0LL;
  return result;
}
