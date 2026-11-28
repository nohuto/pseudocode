/*
 * XREFs of ?AddPackageNameAliases@ProcessPackageGraphEntry@ARI@@QEAAJIPEAPEBG@Z @ 0x1800A0064
 * Callers:
 *     AddPackageNameAliasesByPackageFullName @ 0x18009EEC0 (AddPackageNameAliasesByPackageFullName.c)
 *     ?AddPackageNameAlias@ProcessPackageGraphEntry@ARI@@QEAAJPEBG@Z @ 0x18009FF60 (-AddPackageNameAlias@ProcessPackageGraphEntry@ARI@@QEAAJPEBG@Z.c)
 *     AddPackageNameAliasesByPackageDependency @ 0x180154820 (AddPackageNameAliasesByPackageDependency.c)
 * Callees:
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x18000A2E8 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     ??$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z @ 0x18000CA50 (--$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180013FC0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$IsCharacterValid@G@ReservedForLocalUse@@YA_NG@Z @ 0x1800A0270 (--$IsCharacterValid@G@ReservedForLocalUse@@YA_NG@Z.c)
 *     ??$Allocate@G@ARI@@YAPEAG_K@Z @ 0x1800A05FC (--$Allocate@G@ARI@@YAPEAG_K@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180122B38 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

__int64 __fastcall ARI::ProcessPackageGraphEntry::AddPackageNameAliases(
        ARI::ProcessPackageGraphEntry *this,
        unsigned int a2,
        const unsigned __int16 **a3)
{
  int v6; // r12d
  unsigned __int64 v7; // rbp
  unsigned int i; // ebx
  const unsigned __int16 *v9; // r8
  __int64 v10; // rsi
  const unsigned __int16 *v11; // r9
  unsigned int v12; // edx
  __int64 v13; // rcx
  int v14; // edx
  __int64 v15; // r9
  unsigned __int64 v16; // r13
  char *v17; // rbx
  unsigned int v18; // eax
  unsigned int v19; // r11d
  unsigned __int16 *j; // rsi
  const unsigned __int16 *v21; // r10
  int v22; // eax
  __int64 v23; // r10
  __int64 v24; // rax
  __int64 v25; // rax
  char *v26; // rcx
  void *v28; // rcx
  int v29; // [rsp+20h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( !a2 || !a3 )
  {
    *((_QWORD *)this + 23) = 0LL;
    v28 = (void *)*((_QWORD *)this + 24);
    if ( v28 )
    {
      AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v28);
      *((_QWORD *)this + 24) = 0LL;
    }
    return 0LL;
  }
  v6 = 0;
  v7 = 0LL;
  for ( i = 0; i < a2; ++i )
  {
    v9 = a3[i];
    if ( v9 && *v9 )
    {
      v10 = -1LL;
      do
        ++v10;
      while ( v9[v10] );
      v11 = a3[i];
      v12 = 0;
      while ( 1 )
      {
        v13 = *v11;
        if ( !(_WORD)v13 )
          break;
        if ( v12 >= 0x32 || (unsigned __int8)ReservedForLocalUse::IsCharacterValid<unsigned short>(v13) )
          goto LABEL_13;
        v12 = v14 + 1;
        v11 = (const unsigned __int16 *)(v15 + 2);
      }
      if ( v12 >= 3 )
        ReservedForLocalUse::IsStringProhibited<unsigned short>(v12, (__int64)v9);
LABEL_13:
      v7 += v10 + 1;
      ++v6;
    }
  }
  v16 = v7 + *((unsigned int *)this + 47);
  v17 = (char *)ARI::Allocate<unsigned short>(v16 + 1);
  if ( v17 )
  {
    v18 = *((_DWORD *)this + 47);
    if ( v18 )
      memcpy_0(v17, *((const void **)this + 24), 2LL * v18);
    v19 = 0;
    for ( j = (unsigned __int16 *)&v17[2 * *((unsigned int *)this + 47)]; v19 < a2; ++v19 )
    {
      v21 = a3[v19];
      if ( v21 && *v21 )
      {
        v22 = StringCchCopyW(j, v7, (unsigned __int16 *)a3[v19]);
        if ( v22 < 0 )
          wil::details::in1diag3::FailFast_Hr(
            retaddr,
            (void *)0x2D8,
            (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\ProcessPackageGraphEntry.hpp",
            (const char *)(unsigned int)v22,
            v29);
        v24 = -1LL;
        do
          ++v24;
        while ( *(_WORD *)(v23 + 2 * v24) );
        v25 = v24 + 1;
        v7 -= v25;
        j += v25;
      }
    }
    if ( v7 )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0x2DE,
        (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\ProcessPackageGraphEntry.hpp",
        (const char *)0x8000FFFFLL,
        v29);
    *j = 0;
    *((_DWORD *)this + 46) += v6;
    *((_DWORD *)this + 47) = v16;
    v26 = (char *)*((_QWORD *)this + 24);
    if ( v26 != v17 )
    {
      AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v26);
      *((_QWORD *)this + 24) = v17;
    }
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(0LL);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2CA,
    (int)"onecore\\base\\AppModel\\Runtime\\Src\\ProcessPackageGraphEntry.hpp",
    (const char *)0x8007000ELL);
  AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(0LL);
  return 2147942414LL;
}
