/*
 * XREFs of ??$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z @ 0x180026F40
 * Callers:
 *     ?ParseApplicationUserModelId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z @ 0x180044CD0 (-ParseApplicationUserModelId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z.c)
 *     ??$FormatResourceId@GPEBG@ReservedForLocalUse@@YA_NPEBGIPEAIPEAGPEA_N@Z @ 0x1800A5A50 (--$FormatResourceId@GPEBG@ReservedForLocalUse@@YA_NPEBGIPEAIPEAGPEA_N@Z.c)
 *     VerifyPackageName @ 0x1800A5B30 (VerifyPackageName.c)
 *     ?PackageIdBasicFromFamilyName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x1800A5BF4 (-PackageIdBasicFromFamilyName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     ?AddPackageNameAliases@ProcessPackageGraphEntry@ARI@@QEAAJIPEAPEBG@Z @ 0x1800A5CB0 (-AddPackageNameAliases@ProcessPackageGraphEntry@ARI@@QEAAJIPEAPEBG@Z.c)
 *     ?FormatApplicationUserModelId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBG0PEAIPEAG@Z @ 0x1800B7860 (-FormatApplicationUserModelId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBG0PEAIPEAG@Z.c)
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     CompareStringOrdinalNullTerminated @ 0x180027110 (CompareStringOrdinalNullTerminated.c)
 *     CompareStringOrdinalCounted @ 0x180027960 (CompareStringOrdinalCounted.c)
 */

char __fastcall ReservedForLocalUse::IsStringProhibited<unsigned short>(unsigned __int64 a1, __int64 a2)
{
  unsigned __int64 v2; // rbp
  unsigned __int64 i; // rbx
  __int64 v6; // r9
  int v7; // eax
  unsigned __int64 j; // rbx
  unsigned __int64 v10; // rdx
  wchar_t *v11; // rax
  int v12; // eax
  unsigned __int64 v13; // rdi

  v2 = 0LL;
  for ( i = 0LL; i < 48; i += 2LL )
  {
    v6 = *(unsigned int *)((char *)&unk_1801AC620 + i * 8);
    if ( a1 != v6 )
      continue;
    if ( !a2 || !(&off_1801AC628)[i] )
    {
LABEL_14:
      SetLastError_0(0x57u);
      continue;
    }
    if ( (a1 & 0x80000000) == 0LL || (int)v6 >= 0 )
    {
      v7 = CompareStringOrdinalCounted(a2, a1, (unsigned int)(&off_1801AC628)[i], v6, 1);
    }
    else
    {
      if ( (_DWORD)v6 != -1 || (_DWORD)a1 != -1 )
        goto LABEL_14;
      v7 = CompareStringOrdinalNullTerminated(a2, (&off_1801AC628)[i], 1LL);
    }
    if ( v7 == 2 )
      return 1;
  }
  for ( j = 0LL; j < 46; j += 2LL )
  {
    v10 = *(unsigned int *)((char *)&unk_1801AC4B0 + j * 8);
    v11 = (&off_1801AC4B8)[j];
    if ( a1 < v10 )
      continue;
    if ( !a2 || !v11 )
    {
LABEL_35:
      SetLastError_0(0x57u);
      continue;
    }
    if ( (v10 & 0x80000000) == 0LL )
    {
      v12 = CompareStringOrdinalCounted(a2, v10, (_DWORD)v11, v10, 1);
    }
    else
    {
      if ( (_DWORD)v10 != -1 )
        goto LABEL_35;
      v12 = CompareStringOrdinalNullTerminated(a2, (&off_1801AC4B8)[j], 1LL);
    }
    if ( v12 == 2 )
      return 1;
  }
  if ( a1 && *(_WORD *)(a2 + 2 * a1 - 2) == 46 )
    return 1;
  if ( a1 >= 5 )
  {
    v13 = a1 - 5;
    while ( v2 <= v13 )
    {
      if ( a2 )
      {
        if ( (unsigned int)CompareStringOrdinalCounted(a2, 5, (unsigned int)L".xn--", 5, 1) == 2 )
          return 1;
      }
      else
      {
        SetLastError_0(0x57u);
      }
      ++v2;
      a2 += 2LL;
    }
  }
  return 0;
}
