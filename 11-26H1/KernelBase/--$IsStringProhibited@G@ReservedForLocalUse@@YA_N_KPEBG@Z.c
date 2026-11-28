/*
 * XREFs of ??$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z @ 0x18000CA50
 * Callers:
 *     ?ParseApplicationUserModelId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z @ 0x18009B350 (-ParseApplicationUserModelId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z.c)
 *     ??$FormatResourceId@GPEBG@ReservedForLocalUse@@YA_NPEBGIPEAIPEAGPEA_N@Z @ 0x18009F4C0 (--$FormatResourceId@GPEBG@ReservedForLocalUse@@YA_NPEBGIPEAIPEAGPEA_N@Z.c)
 *     VerifyPackageName @ 0x18009FF00 (VerifyPackageName.c)
 *     ?PackageIdBasicFromFamilyName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x18009FFC0 (-PackageIdBasicFromFamilyName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     ?AddPackageNameAliases@ProcessPackageGraphEntry@ARI@@QEAAJIPEAPEBG@Z @ 0x1800A0064 (-AddPackageNameAliases@ProcessPackageGraphEntry@ARI@@QEAAJIPEAPEBG@Z.c)
 *     ?FormatApplicationUserModelId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBG0PEAIPEAG@Z @ 0x1800B7AF0 (-FormatApplicationUserModelId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBG0PEAIPEAG@Z.c)
 * Callees:
 *     CompareStringOrdinalCounted @ 0x18000CBF0 (CompareStringOrdinalCounted.c)
 *     CompareStringOrdinalNullTerminated @ 0x18000D610 (CompareStringOrdinalNullTerminated.c)
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 */

char __fastcall ReservedForLocalUse::IsStringProhibited<unsigned short>(unsigned __int64 a1, __int64 a2)
{
  unsigned __int64 i; // rbx
  __int64 v5; // r9
  int v6; // eax
  unsigned __int64 j; // rbx
  unsigned __int64 v8; // rdx
  int v9; // eax
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // rdi
  __int64 v12; // rcx

  for ( i = 0LL; i < 0x18; ++i )
  {
    v5 = (unsigned int)dword_1801A9FA0[4 * i];
    if ( a1 != v5 )
      continue;
    if ( !a2 || !(&off_1801A9FA8)[2 * i] )
    {
LABEL_14:
      SetLastError_0(0x57u);
      continue;
    }
    if ( (a1 & 0x80000000) == 0LL || (int)v5 >= 0 )
    {
      v6 = CompareStringOrdinalCounted(a2, a1, (unsigned int)(&off_1801A9FA8)[2 * i], v5, 1);
    }
    else
    {
      if ( (_DWORD)v5 != -1 || (_DWORD)a1 != -1 )
        goto LABEL_14;
      v6 = CompareStringOrdinalNullTerminated(a2, (&off_1801A9FA8)[2 * i], 1LL);
    }
    if ( v6 == 2 )
      return 1;
  }
  for ( j = 0LL; j < 0x17; ++j )
  {
    v8 = (unsigned int)dword_1801A9E20[4 * j];
    if ( a1 < v8 )
      continue;
    if ( !a2 || !(&off_1801A9E28)[2 * j] )
    {
LABEL_35:
      SetLastError_0(0x57u);
      continue;
    }
    if ( (v8 & 0x80000000) == 0LL )
    {
      v9 = CompareStringOrdinalCounted(a2, v8, (unsigned int)(&off_1801A9E28)[2 * j], v8, 1);
    }
    else
    {
      if ( (_DWORD)v8 != -1 )
        goto LABEL_35;
      v9 = CompareStringOrdinalNullTerminated(a2, (&off_1801A9E28)[2 * j], 1LL);
    }
    if ( v9 == 2 )
      return 1;
  }
  if ( a1 && *(_WORD *)(a2 + 2 * a1 - 2) == 46 )
    return 1;
  if ( a1 >= 5 )
  {
    v10 = 0LL;
    v11 = a1 - 5;
    while ( v10 <= v11 )
    {
      v12 = a2 + 2 * v10;
      if ( v12 )
      {
        if ( (unsigned int)CompareStringOrdinalCounted(v12, 5, (unsigned int)L".xn--", 5, 1) == 2 )
          return 1;
      }
      else
      {
        SetLastError_0(0x57u);
      }
      ++v10;
    }
  }
  return 0;
}
