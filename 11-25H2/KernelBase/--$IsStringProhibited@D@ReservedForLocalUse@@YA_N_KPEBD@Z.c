/*
 * XREFs of ??$IsStringProhibited@D@ReservedForLocalUse@@YA_N_KPEBD@Z @ 0x1801508F4
 * Callers:
 *     VerifyPackageNameA @ 0x18014EB10 (VerifyPackageNameA.c)
 *     ??$FormatName@DPEBD@ReservedForLocalUse@@YA_NPEBDIAEAIPEAD@Z @ 0x18015070C (--$FormatName@DPEBD@ReservedForLocalUse@@YA_NPEBDIAEAIPEAD@Z.c)
 *     ??$FormatResourceId@DPEBD@ReservedForLocalUse@@YA_NPEBDIPEAIPEADPEA_N@Z @ 0x180150798 (--$FormatResourceId@DPEBD@ReservedForLocalUse@@YA_NPEBDIPEAIPEADPEA_N@Z.c)
 *     ?FormatApplicationUserModelId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBD0PEAIPEAD@Z @ 0x180150B90 (-FormatApplicationUserModelId@-$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBD0PEAIPEAD@Z.c)
 *     ?PackageIdBasicFromFullName@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDIPEAIPEAE@Z @ 0x18015108C (-PackageIdBasicFromFullName@-$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDIPEAIPEAE@Z.c)
 *     ?PackageNameAndPublisherIdFromFamilyName@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDPEAIPEAD12@Z @ 0x180151374 (-PackageNameAndPublisherIdFromFamilyName@-$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBD.c)
 *     ?ParseApplicationUserModelId@?$Convert@DPEADPEBDUPACKAGE_ID@@@Identity@ARI@@SAJPEBDPEAIPEAD12@Z @ 0x18015182C (-ParseApplicationUserModelId@-$Convert@DPEADPEBDUPACKAGE_ID@@@Identity@ARI@@SAJPEBDPEAIPEAD12@Z.c)
 *     ?ParseApplicationUserModelId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDPEAIPEAD12@Z @ 0x1801519CC (-ParseApplicationUserModelId@-$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDPEAIPEAD12@Z.c)
 * Callees:
 *     ?StringEqualsIgnoreCase@ReservedForLocalUse@@YA_NPEBD_K01@Z @ 0x180151D60 (-StringEqualsIgnoreCase@ReservedForLocalUse@@YA_NPEBD_K01@Z.c)
 */

char __fastcall ReservedForLocalUse::IsStringProhibited<char>(char *a1, ReservedForLocalUse *this)
{
  unsigned __int64 i; // rdi
  char v5; // si
  unsigned __int64 j; // rdi
  size_t v7; // r8
  unsigned __int64 v8; // rdi
  char *v9; // rbx
  unsigned __int64 v11; // [rsp+20h] [rbp-8h]

  for ( i = 0LL; ; i += 2LL )
  {
    v5 = 1;
    if ( i >= 48 )
      break;
    if ( ReservedForLocalUse::StringEqualsIgnoreCase(
           this,
           a1,
           (unsigned __int64)(&off_1802873B8)[i],
           (const char *)*(unsigned int *)((char *)&unk_1802873B0 + i * 8),
           v11) )
    {
      return v5;
    }
  }
  for ( j = 0LL; j < 46; j += 2LL )
  {
    v7 = *(unsigned int *)((char *)&unk_180287530 + j * 8);
    if ( (unsigned __int64)a1 >= v7 && !_strnicmp((const char *)this, (&off_180287538)[j], v7) )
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
