/*
 * XREFs of ReservedForLocalUse::PackageListEntry::CreatePackageEntry @ 0x18012343C
 * Callers:
 *     ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAI@Z @ 0x180029538 (-GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPE.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180031EA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18007DCD0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18009C64C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AF014 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1800BC750 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 */

__int64 __fastcall ReservedForLocalUse::PackageListEntry::CreatePackageEntry(unsigned __int16 *a1, void ***a2)
{
  void **v4; // rdi
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  char *v8; // rbx
  SIZE_T v9; // rax
  unsigned __int16 *v10; // rcx
  __int64 v11; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void *v14; // [rsp+48h] [rbp+10h] BYREF
  unsigned __int16 *v15; // [rsp+50h] [rbp+18h] BYREF

  *a2 = 0LL;
  v14 = 0LL;
  Common::GlobalHeap::Alloc(0x10uLL, &v14);
  v4 = (void **)v14;
  if ( !v14 )
  {
    v6 = -2147024882;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x136,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (const char *)0x8007000ELL);
    return v6;
  }
  *(_QWORD *)v14 = 0LL;
  v14 = 0LL;
  v4[1] = 0LL;
  v5 = StringCchLengthW(a1, 128LL, (unsigned __int64 *)&v14);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 311LL;
LABEL_10:
    v11 = (unsigned int)v5;
    goto LABEL_11;
  }
  v15 = 0LL;
  v8 = (char *)v14 + 1;
  v9 = 2LL * ((_QWORD)v14 + 1);
  if ( !is_mul_ok((unsigned __int64)v14 + 1, 2uLL) )
    v9 = -1LL;
  Common::GlobalHeap::Alloc(v9, (void **)&v15);
  v10 = v15;
  *v4 = v15;
  if ( v10 )
  {
    v5 = StringCchCopyW((char *)v10, (__int64)v8, (char *)a1);
    v6 = v5;
    if ( v5 >= 0 )
    {
      *a2 = v4;
      return v6;
    }
    v7 = 317LL;
    goto LABEL_10;
  }
  v6 = -2147024882;
  v7 = 316LL;
  v11 = 2147942414LL;
LABEL_11:
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v7,
    (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
    (const char *)v11);
  if ( *v4 )
    Common::GlobalHeap::Free(*v4);
  Common::GlobalHeap::Free(v4);
  return v6;
}
