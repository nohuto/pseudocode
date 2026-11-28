/*
 * XREFs of ?UpdateLoaderAlternatePath@Globals@ARI@@SAJXZ @ 0x1800A02B0
 * Callers:
 *     AddPackageDependency2 @ 0x180116450 (AddPackageDependency2.c)
 *     AddDependencyToProcessPackageGraph @ 0x18011DE30 (AddDependencyToProcessPackageGraph.c)
 *     RemovePackageDependency @ 0x18011EBF0 (RemovePackageDependency.c)
 *     RefreshPackageInfo @ 0x180155040 (RefreshPackageInfo.c)
 * Callees:
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x18000A2E8 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Allocate@G@ARI@@YAPEAG_K@Z @ 0x1800A05FC (--$Allocate@G@ARI@@YAPEAG_K@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800A1388 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 ARI::Globals::UpdateLoaderAlternatePath(void)
{
  struct ARI::ProcessPackageGraphEntry *v0; // rdx
  __int64 i; // r9
  char v2; // r8
  __int64 v3; // rcx
  __int64 v4; // rax
  unsigned __int64 v5; // rdi
  WCHAR *v6; // rbx
  struct ARI::ProcessPackageGraphEntry *j; // r10
  WCHAR *v8; // r9
  unsigned __int64 v9; // rcx
  WCHAR *v10; // rax
  unsigned __int64 v11; // rax
  unsigned int v12; // r8d
  unsigned __int64 v13; // rdx
  WCHAR *v14; // r8
  __int64 v15; // rcx
  WCHAR *v16; // rcx
  char v17; // dl
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rcx
  unsigned __int64 v21; // rdx
  WCHAR *v22; // rax
  __int64 v23; // r9
  __int64 v24; // r8
  const wchar_t *v25; // r9
  WCHAR *v26; // rax
  WCHAR *v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rcx
  NTSTATUS updated; // eax
  unsigned int v32; // edi
  int v33; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v0 = ARI::Globals::ppg;
  for ( i = 0LL; v0; v0 = (struct ARI::ProcessPackageGraphEntry *)*((_QWORD *)v0 + 1) )
  {
    v2 = *((_BYTE *)v0 + 72);
    if ( v2 )
      v3 = *((_QWORD *)v0 + 8) + 16LL;
    else
      v3 = *((_QWORD *)v0 + 7) + 8LL;
    v4 = -1LL;
    do
      ++v4;
    while ( *(_WORD *)(v3 + 2 * v4) );
    i += v4;
    if ( v4 )
    {
      v29 = v2 ? *((_QWORD *)v0 + 8) + 14LL : *((_QWORD *)v0 + 7) + 6LL;
      if ( *(_WORD *)(v29 + 2 * v4) != 59 )
        ++i;
    }
  }
  v5 = i + 1;
  v6 = (WCHAR *)ARI::Allocate<unsigned short>(i + 1);
  if ( v6 )
  {
    *v6 = 0;
    for ( j = ARI::Globals::ppg; j; j = (struct ARI::ProcessPackageGraphEntry *)*((_QWORD *)j + 1) )
    {
      if ( *((_BYTE *)j + 72) )
        v8 = (WCHAR *)(*((_QWORD *)j + 8) + 16LL);
      else
        v8 = (WCHAR *)(*((_QWORD *)j + 7) + 8LL);
      if ( !v5 || v5 > 0x7FFFFFFF )
      {
        v12 = -1073741811;
LABEL_60:
        v23 = v12;
        v28 = 262LL;
        goto LABEL_61;
      }
      v9 = v5;
      v10 = v6;
      do
      {
        if ( !*v10 )
          break;
        ++v10;
        --v9;
      }
      while ( v9 );
      v11 = 0LL;
      v12 = -1073741811;
      if ( v9 )
      {
        v12 = 0;
        v13 = v9;
        v11 = v5 - v9;
      }
      else
      {
        v13 = v5;
      }
      if ( !v9 )
        goto LABEL_60;
      v14 = &v6[v11];
      v15 = 2147483646LL;
      do
      {
        if ( !v15 )
          break;
        if ( !*v8 )
          break;
        *v14++ = *v8++;
        --v15;
        --v13;
      }
      while ( v13 );
      v16 = v14 - 1;
      if ( v13 )
        v16 = v14;
      v12 = -2147483643;
      if ( v13 )
        v12 = 0;
      *v16 = 0;
      if ( !v13 )
        goto LABEL_60;
      v17 = *((_BYTE *)j + 72);
      if ( v17 )
        v18 = *((_QWORD *)j + 8) + 16LL;
      else
        v18 = *((_QWORD *)j + 7) + 8LL;
      v19 = -1LL;
      do
        ++v19;
      while ( *(_WORD *)(v18 + 2 * v19) );
      if ( v19 )
      {
        v20 = v17 ? *((_QWORD *)j + 8) + 14LL : *((_QWORD *)j + 7) + 6LL;
        if ( *(_WORD *)(v20 + 2 * v19) != 59 )
        {
          v21 = v5;
          v22 = v6;
          do
          {
            if ( !*v22 )
              break;
            ++v22;
            --v21;
          }
          while ( v21 );
          v23 = 3221225485LL;
          if ( !v21 )
            goto LABEL_50;
          v24 = 2147483646LL;
          v25 = L";";
          v26 = &v6[v5 - v21];
          do
          {
            if ( !v24 )
              break;
            if ( !*v25 )
              break;
            *v26++ = *v25++;
            --v24;
            --v21;
          }
          while ( v21 );
          v27 = v26 - 1;
          v23 = 2147483653LL;
          if ( v21 )
          {
            v27 = v26;
            v23 = 0LL;
          }
          *v27 = 0;
          if ( !v21 )
          {
LABEL_50:
            v28 = 269LL;
            goto LABEL_61;
          }
        }
      }
    }
    updated = LdrUpdatePackageSearchPath(v6);
    if ( updated >= 0 )
    {
      AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v6);
      return 0LL;
    }
    v23 = (unsigned int)updated;
    v28 = 277LL;
LABEL_61:
    v32 = wil::details::in1diag3::Return_NtStatus(
            retaddr,
            (void *)v28,
            (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\globals.cpp",
            (const char *)v23,
            v33);
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v6);
    return v32;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x100,
      (int)"onecore\\base\\appmodel\\runtime\\src\\globals.cpp",
      (const char *)0x8007000ELL);
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(0LL);
    return 2147942414LL;
  }
}
