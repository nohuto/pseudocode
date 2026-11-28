/*
 * XREFs of ?CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z @ 0x18009C198
 * Callers:
 *     AppXPreCreationExtension @ 0x180004A90 (AppXPreCreationExtension.c)
 * Callees:
 *     ?PackageFamilyNameFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG@Z @ 0x1800257B0 (-PackageFamilyNameFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG@Z.c)
 *     ?GetSystemMetadataPathForPackageFamily@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x1800289B0 (-GetSystemMetadataPathForPackageFamily@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18007DCD0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DirectoryExists@Common@@YAJPEBGPEA_N@Z @ 0x18009C134 (-DirectoryExists@Common@@YAJPEBGPEA_N@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18009C64C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ??1?$AutoArray@G$1??$AutoArrayDeallocate@G@Common@@YAXPEAG@Z@Common@@QEAA@XZ @ 0x1800B3B0C (--1-$AutoArray@G$1--$AutoArrayDeallocate@G@Common@@YAXPEAG@Z@Common@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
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
  unsigned __int64 v13; // rcx
  _WORD *v14; // rax
  bool *v15; // r8
  char *v16; // rdx
  unsigned __int64 v17; // rcx
  __int64 v18; // r9
  __int16 v19; // ax
  char *v20; // rax
  int SharedLocalFolder; // eax
  __int64 v22; // rdx
  __int64 v23; // rdx
  unsigned __int64 v24; // r9
  unsigned __int16 v25[2]; // [rsp+28h] [rbp-69h] BYREF
  _BYTE v26[12]; // [rsp+2Ch] [rbp-65h] BYREF
  WCHAR packageFamilyName[72]; // [rsp+38h] [rbp-59h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  *(_DWORD *)&v26[4] = 65;
  v2 = (const WCHAR *)*((_QWORD *)a1 + 1);
  *(_DWORD *)v26 = 0;
  LOBYTE(v25[0]) = 0;
  v3 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageFamilyNameFromFullName(
         v2,
         (UINT32 *)&v26[4],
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
             (unsigned __int16 *)v26,
             0LL,
             v4);
  if ( result > 0 )
    result = (unsigned __int16)result | 0x80070000;
  if ( result != -2147024774 )
    return result;
  v7 = *(_DWORD *)v26;
  if ( !*(_DWORD *)v26 )
    return -2147024809;
  *(_DWORD *)&v26[8] = 0;
  *(_QWORD *)v26 = (unsigned int)(*(_DWORD *)v26 + 13);
  v8 = (unsigned int)(v7 + 13);
  v9 = 2 * v8;
  if ( !is_mul_ok(v8, 2uLL) )
    v9 = -1LL;
  Common::GlobalHeap::Alloc(v9, (void **)&v26[4]);
  v11 = *(char **)&v26[4];
  if ( !*(_QWORD *)&v26[4] )
  {
    v5 = -2147024882;
    v22 = 577LL;
    goto LABEL_36;
  }
  SystemMetadataPathForPackageFamily = ARI::Internal::GetSystemMetadataPathForPackageFamily(
                                         (ARI::Internal *)packageFamilyName,
                                         (unsigned __int16 *)v26,
                                         *(unsigned int **)&v26[4],
                                         v10);
  v5 = SystemMetadataPathForPackageFamily;
  if ( SystemMetadataPathForPackageFamily > 0 )
    v5 = (unsigned __int16)SystemMetadataPathForPackageFamily | 0x80070000;
  if ( v5 < 0 )
  {
    v22 = 579LL;
LABEL_36:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v22,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
      (const char *)(unsigned int)v5);
    Common::GlobalHeap::Free(v11);
    return v5;
  }
  if ( v8 - 1 > 0x7FFFFFFE )
  {
    v5 = -2147024809;
LABEL_45:
    v24 = (unsigned int)v5;
    v23 = 580LL;
LABEL_47:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v23,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
      (const char *)v24);
    Common::AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>::~AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>(&v26[4]);
    return v5;
  }
  v13 = v8;
  v14 = v11;
  do
  {
    if ( !*v14 )
      break;
    ++v14;
    --v13;
  }
  while ( v13 );
  v5 = v13 == 0 ? 0x80070057 : 0;
  if ( v13 )
    v15 = (bool *)(v8 - v13);
  else
    v15 = 0LL;
  if ( v13 )
  {
    v16 = &v11[2 * (_QWORD)v15];
    v17 = v8 - (_QWORD)v15;
    if ( (bool *)v8 != v15 )
    {
      v18 = 2147483646LL;
      v15 = (bool *)((char *)L"\\SharedLocal" - v16);
      do
      {
        if ( !v18 )
          break;
        v19 = *(_WORD *)&v16[(_QWORD)v15];
        if ( !v19 )
          break;
        *(_WORD *)v16 = v19;
        --v18;
        v16 += 2;
        --v17;
      }
      while ( v17 );
    }
    v20 = v16 - 2;
    if ( v17 )
      v20 = v16;
    v5 = v17 == 0 ? 0x8007007A : 0;
    *(_WORD *)v20 = 0;
  }
  if ( v5 < 0 )
    goto LABEL_45;
  SharedLocalFolder = Common::DirectoryExists((const WCHAR *)v11, v25, v15);
  v5 = SharedLocalFolder;
  if ( SharedLocalFolder < 0 )
  {
    v23 = 583LL;
LABEL_46:
    v24 = (unsigned int)SharedLocalFolder;
    goto LABEL_47;
  }
  if ( !LOBYTE(v25[0]) )
  {
    SharedLocalFolder = AppxCreateSharedLocalFolder(*((_QWORD *)a1 + 1));
    v5 = SharedLocalFolder;
    if ( SharedLocalFolder < 0 )
    {
      v23 = 588LL;
      goto LABEL_46;
    }
  }
  Common::GlobalHeap::Free(v11);
  return -2147024774;
}
