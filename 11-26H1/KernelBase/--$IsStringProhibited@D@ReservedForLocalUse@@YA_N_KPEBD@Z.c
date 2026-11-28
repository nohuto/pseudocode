/*
 * XREFs of ??$IsStringProhibited@D@ReservedForLocalUse@@YA_N_KPEBD@Z @ 0x180158754
 * Callers:
 *     ??$FormatName@DPEBD@ReservedForLocalUse@@YA_NPEBDIAEAIPEAD@Z @ 0x180129E54 (--$FormatName@DPEBD@ReservedForLocalUse@@YA_NPEBDIAEAIPEAD@Z.c)
 *     ?PackageFamilyNameFromId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEAIPEAD@Z @ 0x18012BBE4 (-PackageFamilyNameFromId@-$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEA.c)
 *     VerifyPackageNameA @ 0x180156BE0 (VerifyPackageNameA.c)
 *     ??$FormatResourceId@DPEBD@ReservedForLocalUse@@YA_NPEBDIPEAIPEADPEA_N@Z @ 0x1801585F0 (--$FormatResourceId@DPEBD@ReservedForLocalUse@@YA_NPEBDIPEAIPEADPEA_N@Z.c)
 *     ?FormatApplicationUserModelId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBD0PEAIPEAD@Z @ 0x180158AC0 (-FormatApplicationUserModelId@-$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBD0PEAIPEAD@Z.c)
 *     ?PackageIdBasicFromFullName@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDIPEAIPEAE@Z @ 0x180158EB0 (-PackageIdBasicFromFullName@-$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDIPEAIPEAE@Z.c)
 *     ?PackageNameAndPublisherIdFromFamilyName@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDPEAIPEAD12@Z @ 0x1801591BC (-PackageNameAndPublisherIdFromFamilyName@-$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBD.c)
 *     ?ParseApplicationUserModelId@?$Convert@DPEADPEBDUPACKAGE_ID@@@Identity@ARI@@SAJPEBDPEAIPEAD12@Z @ 0x180159658 (-ParseApplicationUserModelId@-$Convert@DPEADPEBDUPACKAGE_ID@@@Identity@ARI@@SAJPEBDPEAIPEAD12@Z.c)
 *     ?ParseApplicationUserModelId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDPEAIPEAD12@Z @ 0x1801597DC (-ParseApplicationUserModelId@-$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDPEAIPEAD12@Z.c)
 * Callees:
 *     ?StringEqualsIgnoreCase@ReservedForLocalUse@@YA_NPEBD_K01@Z @ 0x180159B7C (-StringEqualsIgnoreCase@ReservedForLocalUse@@YA_NPEBD_K01@Z.c)
 */

char __fastcall ReservedForLocalUse::IsStringProhibited<char>(char *a1, ReservedForLocalUse *this)
{
  unsigned __int64 v2; // rsi
  char v5; // di
  unsigned __int64 i; // rsi
  size_t v7; // r8
  unsigned __int64 v8; // rsi
  char *v9; // rbx
  unsigned __int64 v11; // [rsp+20h] [rbp-28h]

  v2 = 0LL;
  v5 = 1;
  while ( v2 < 0x18 )
  {
    if ( ReservedForLocalUse::StringEqualsIgnoreCase(
           this,
           a1,
           (unsigned __int64)(&off_180285B68)[2 * v2],
           (const char *)(unsigned int)dword_180285B60[4 * v2],
           v11) )
    {
      return v5;
    }
    ++v2;
  }
  for ( i = 0LL; i < 0x17; ++i )
  {
    v7 = (unsigned int)dword_180285CE0[4 * i];
    if ( (unsigned __int64)a1 >= v7 && !_strnicmp((const char *)this, (&off_180285CE8)[2 * i], v7) )
      return v5;
  }
  if ( !a1 || *((_BYTE *)this + (_QWORD)a1 - 1) != 46 )
  {
    if ( (unsigned __int64)a1 >= 5 )
    {
      v8 = 0LL;
      v9 = a1 - 5;
      while ( v8 <= (unsigned __int64)v9 )
      {
        if ( !_strnicmp((const char *)this + v8, ".xn--", 5uLL) )
          return v5;
        ++v8;
      }
    }
    return 0;
  }
  return v5;
}
