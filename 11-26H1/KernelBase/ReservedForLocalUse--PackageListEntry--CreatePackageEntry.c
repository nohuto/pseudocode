/*
 * XREFs of ReservedForLocalUse::PackageListEntry::CreatePackageEntry @ 0x180126E3C
 * Callers:
 *     ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAI@Z @ 0x180049A98 (-GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPE.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180013FC0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180048E9C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180053CA0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800561D4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1800BDCD0 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 */

__int64 __fastcall ReservedForLocalUse::PackageListEntry::CreatePackageEntry(unsigned __int16 *a1, void ***a2)
{
  void **v4; // rdi
  int v5; // ebx
  __int64 v6; // rdx
  char *v7; // rbx
  SIZE_T v8; // rax
  unsigned __int16 *v9; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void *v12; // [rsp+48h] [rbp+10h] BYREF
  unsigned __int16 *v13; // [rsp+50h] [rbp+18h] BYREF

  *a2 = 0LL;
  v12 = 0LL;
  Common::GlobalHeap::Alloc(0x10uLL, &v12);
  v4 = (void **)v12;
  if ( !v12 )
  {
    v5 = -2147024882;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x136,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (const char *)0x8007000ELL);
    return (unsigned int)v5;
  }
  *(_QWORD *)v12 = 0LL;
  v4[1] = 0LL;
  v12 = 0LL;
  v5 = StringCchLengthW(a1, 128LL, (unsigned __int64 *)&v12);
  if ( v5 >= 0 )
  {
    v7 = (char *)v12 + 1;
    v13 = 0LL;
    v8 = 2LL * ((_QWORD)v12 + 1);
    if ( !is_mul_ok((unsigned __int64)v12 + 1, 2uLL) )
      v8 = -1LL;
    Common::GlobalHeap::Alloc(v8, (void **)&v13);
    v9 = v13;
    *v4 = v13;
    if ( v9 )
    {
      v5 = StringCchCopyW(v9, (unsigned __int64)v7, a1);
      if ( v5 >= 0 )
      {
        *a2 = v4;
        return (unsigned int)v5;
      }
      v6 = 317LL;
    }
    else
    {
      v5 = -2147024882;
      v6 = 316LL;
    }
  }
  else
  {
    v6 = 311LL;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v6,
    (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
    (const char *)(unsigned int)v5);
  if ( *v4 )
    Common::GlobalHeap::Free(*v4);
  Common::GlobalHeap::Free(v4);
  return (unsigned int)v5;
}
