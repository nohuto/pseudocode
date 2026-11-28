/*
 * XREFs of ?CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z @ 0x1800A1C1C
 * Callers:
 *     AppXPreCreationExtension @ 0x180074260 (AppXPreCreationExtension.c)
 * Callees:
 *     ?PackageFamilyNameFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG@Z @ 0x18000B4D0 (-PackageFamilyNameFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG@Z.c)
 *     ??1?$AutoArray@G$1??$AutoArrayDeallocate@G@Common@@YAXPEAG@Z@Common@@QEAA@XZ @ 0x180043324 (--1-$AutoArray@G$1--$AutoArrayDeallocate@G@Common@@YAXPEAG@Z@Common@@QEAA@XZ.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180048E9C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180053CA0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetSystemMetadataPathForPackageFamily@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x1800A1690 (-GetSystemMetadataPathForPackageFamily@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     ?DirectoryExists@Common@@YAJPEBGPEA_N@Z @ 0x1800A1EAC (-DirectoryExists@Common@@YAJPEBGPEA_N@Z.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

int __fastcall CreateProcessExtensions::CreateSharedLocalFolder(const struct Common::COMMON_STRING *a1)
{
  const WCHAR *v2; // rcx
  LONG v3; // eax
  unsigned __int16 *v4; // r9
  signed int v5; // ebx
  int result; // eax
  int v7; // eax
  unsigned __int64 v8; // rsi
  SIZE_T v9; // rax
  unsigned __int16 *v10; // r9
  char *v11; // rdi
  signed int SystemMetadataPathForPackageFamily; // eax
  __int64 v13; // rcx
  unsigned __int64 v14; // rdx
  _WORD *v15; // rax
  const wchar_t *v16; // rax
  bool *v17; // r8
  bool *v18; // rcx
  int SharedLocalFolder; // eax
  __int64 v20; // rdx
  __int64 v21; // rdx
  unsigned __int64 v22; // r9
  unsigned __int16 v23[2]; // [rsp+20h] [rbp-89h] BYREF
  _BYTE v24[12]; // [rsp+24h] [rbp-85h] BYREF
  WCHAR packageFamilyName[72]; // [rsp+30h] [rbp-79h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  *(_DWORD *)&v24[4] = 65;
  v2 = (const WCHAR *)*((_QWORD *)a1 + 1);
  *(_DWORD *)v24 = 0;
  LOBYTE(v23[0]) = 0;
  v3 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageFamilyNameFromFullName(
         v2,
         (UINT32 *)&v24[4],
         packageFamilyName);
  v5 = v3;
  if ( v3 > 0 )
    v5 = (unsigned __int16)v3 | 0x80070000;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x234,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
      (const char *)(unsigned int)v5);
    return v5;
  }
  result = ARI::Internal::GetSystemMetadataPathForPackageFamily(
             (ARI::Internal *)packageFamilyName,
             (unsigned __int16 *)v24,
             0LL,
             v4);
  if ( result > 0 )
    result = (unsigned __int16)result | 0x80070000;
  if ( result != -2147024774 )
    return result;
  v7 = *(_DWORD *)v24;
  if ( !*(_DWORD *)v24 )
    return -2147024809;
  *(_DWORD *)&v24[8] = 0;
  *(_QWORD *)v24 = (unsigned int)(*(_DWORD *)v24 + 13);
  v8 = (unsigned int)(v7 + 13);
  v9 = 2 * v8;
  if ( !is_mul_ok(v8, 2uLL) )
    v9 = -1LL;
  Common::GlobalHeap::Alloc(v9, (void **)&v24[4]);
  v11 = *(char **)&v24[4];
  if ( !*(_QWORD *)&v24[4] )
  {
    v5 = -2147024882;
    v20 = 577LL;
    goto LABEL_31;
  }
  SystemMetadataPathForPackageFamily = ARI::Internal::GetSystemMetadataPathForPackageFamily(
                                         (ARI::Internal *)packageFamilyName,
                                         (unsigned __int16 *)v24,
                                         *(unsigned int **)&v24[4],
                                         v10);
  v5 = SystemMetadataPathForPackageFamily;
  if ( SystemMetadataPathForPackageFamily > 0 )
    v5 = (unsigned __int16)SystemMetadataPathForPackageFamily | 0x80070000;
  if ( v5 < 0 )
  {
    v20 = 579LL;
LABEL_31:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
      (const char *)(unsigned int)v5);
    Common::GlobalHeap::Free(v11);
    return v5;
  }
  v13 = 2147483646LL;
  if ( (unsigned int)(v8 - 1) > 0x7FFFFFFE )
  {
    v5 = -2147024809;
LABEL_40:
    v22 = (unsigned int)v5;
    v21 = 580LL;
LABEL_42:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v21,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
      (const char *)v22);
    Common::AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>::~AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>((PVOID *)&v24[4]);
    return v5;
  }
  v14 = v8;
  v15 = v11;
  do
  {
    if ( !*v15 )
      break;
    ++v15;
    --v14;
  }
  while ( v14 );
  v5 = v14 == 0 ? 0x80070057 : 0;
  if ( !v14 )
    goto LABEL_40;
  v16 = L"\\SharedLocal";
  v17 = (bool *)&v11[2 * ((v8 - v14) & -(__int64)(v14 != 0))];
  do
  {
    if ( !v13 )
      break;
    if ( !*v16 )
      break;
    *(_WORD *)v17 = *v16++;
    v17 += 2;
    --v13;
    --v14;
  }
  while ( v14 );
  v18 = v17 - 2;
  v5 = v14 == 0 ? 0x8007007A : 0;
  if ( v14 )
    v18 = v17;
  *(_WORD *)v18 = 0;
  if ( !v14 )
    goto LABEL_40;
  SharedLocalFolder = Common::DirectoryExists((Common *)v11, v23, v17);
  v5 = SharedLocalFolder;
  if ( SharedLocalFolder < 0 )
  {
    v21 = 583LL;
LABEL_41:
    v22 = (unsigned int)SharedLocalFolder;
    goto LABEL_42;
  }
  if ( !LOBYTE(v23[0]) )
  {
    SharedLocalFolder = AppxCreateSharedLocalFolder(*((_QWORD *)a1 + 1));
    v5 = SharedLocalFolder;
    if ( SharedLocalFolder < 0 )
    {
      v21 = 588LL;
      goto LABEL_41;
    }
  }
  Common::GlobalHeap::Free(v11);
  return -2147024774;
}
