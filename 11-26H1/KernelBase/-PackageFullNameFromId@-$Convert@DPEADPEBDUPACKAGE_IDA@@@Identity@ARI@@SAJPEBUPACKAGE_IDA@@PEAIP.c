/*
 * XREFs of ?PackageFullNameFromId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEAIPEAD@Z @ 0x180158C94
 * Callers:
 *     PackageFullNameFromIdA @ 0x180156900 (PackageFullNameFromIdA.c)
 *     VerifyPackageIdA @ 0x180156B60 (VerifyPackageIdA.c)
 * Callees:
 *     ??$FormatName@DPEBD@ReservedForLocalUse@@YA_NPEBDIAEAIPEAD@Z @ 0x180129E54 (--$FormatName@DPEBD@ReservedForLocalUse@@YA_NPEBDIAEAIPEAD@Z.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     ??$FormatArchitecture@DPEBD@ReservedForLocalUse@@YA_NIIPEAIPEAD@Z @ 0x180158548 (--$FormatArchitecture@DPEBD@ReservedForLocalUse@@YA_NIIPEAIPEAD@Z.c)
 *     ??$FormatResourceId@DPEBD@ReservedForLocalUse@@YA_NPEBDIPEAIPEADPEA_N@Z @ 0x1801585F0 (--$FormatResourceId@DPEBD@ReservedForLocalUse@@YA_NPEBDIPEAIPEADPEA_N@Z.c)
 *     ??$IsPublisherIdValid@DPEBD@ReservedForLocalUse@@YA_NPEBDAEAI@Z @ 0x1801586D4 (--$IsPublisherIdValid@DPEBD@ReservedForLocalUse@@YA_NPEBDAEAI@Z.c)
 *     ??$IsPublisherValid@DPEBD@ReservedForLocalUse@@YA_NPEBDAEAI@Z @ 0x180158720 (--$IsPublisherValid@DPEBD@ReservedForLocalUse@@YA_NPEBDAEAI@Z.c)
 *     ?RtlStringCchPrintfA@@YAJPEAD_KPEBDZZ @ 0x180159AF4 (-RtlStringCchPrintfA@@YAJPEAD_KPEBDZZ.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall ARI::Identity::Convert<char,char *,char const *,PACKAGE_IDA>::PackageFullNameFromId(
        __int64 a1,
        _DWORD *a2,
        void *a3)
{
  ReservedForLocalUse *v6; // rcx
  __int64 v7; // rdx
  int v8; // r8d
  int v9; // r9d
  unsigned int v10; // r12d
  __int64 v11; // rax
  int v12; // esi
  int v13; // r11d
  __int64 v14; // rcx
  int v15; // esi
  _BYTE *v16; // r9
  __int64 v17; // r14
  const void *v19; // r9
  int v20; // esi
  __int64 result; // rax
  char v22; // [rsp+40h] [rbp-79h] BYREF
  unsigned int v23[3]; // [rsp+44h] [rbp-75h] BYREF
  char Src[128]; // [rsp+50h] [rbp-69h] BYREF

  if ( !a1 || !a2 || *a2 && !a3 )
    return 87LL;
  memset_0(Src, 0, 0x7FuLL);
  v6 = *(ReservedForLocalUse **)(a1 + 16);
  v23[0] = 0;
  if ( !ReservedForLocalUse::FormatName<char,char const *>(v6, v7, v23) )
    return 87LL;
  v8 = *(unsigned __int16 *)(a1 + 12);
  v9 = *(unsigned __int16 *)(a1 + 14);
  v10 = v23[0] + 1;
  Src[v23[0]] = 95;
  if ( (int)RtlStringCchPrintfA(
              &Src[v10],
              127 - v10,
              "%hu.%hu.%hu.%hu",
              v9,
              v8,
              *(unsigned __int16 *)(a1 + 10),
              *(unsigned __int16 *)(a1 + 8)) < 0 )
    return 87LL;
  v11 = -1LL;
  do
    ++v11;
  while ( Src[v10 + v11] );
  v23[0] = v11;
  v12 = v10 + v11 + 1;
  Src[v10 + (unsigned int)v11] = 95;
  if ( !ReservedForLocalUse::FormatArchitecture<char,char const *>(
          *(_DWORD *)(a1 + 4),
          126 - (v10 + v11),
          v23,
          &Src[v12]) )
    return 87LL;
  v14 = v12 + v23[0];
  v22 = 0;
  v15 = v14 + 1;
  Src[v14] = 95;
  if ( !ReservedForLocalUse::FormatResourceId<char,char const *>(
          *(ReservedForLocalUse **)(a1 + 32),
          v13 - v14,
          v23,
          &Src[(unsigned int)(v14 + 1)],
          &v22)
    || v22 && *(_DWORD *)(a1 + 4) != 11 )
  {
    return 87LL;
  }
  v16 = *(_BYTE **)(a1 + 40);
  v17 = v15 + v23[0];
  v23[0] = 0;
  Src[v17] = 95;
  if ( !(v16
       ? ReservedForLocalUse::IsPublisherIdValid<char,char const *>(v16, v23)
       : ReservedForLocalUse::IsPublisherValid<char,char const *>(*(_BYTE **)(a1 + 24), v23)) )
    return 87LL;
  v20 = v17 + 15;
  if ( *a2 >= (unsigned int)(v17 + 15) )
  {
    if ( v19 )
    {
      memcpy_0(&Src[(unsigned int)(v17 + 1)], v19, v23[0]);
      memcpy_0(a3, Src, (unsigned int)(v17 + 14));
      *((_BYTE *)a3 + (unsigned int)(v17 + 14)) = 0;
      result = 0LL;
      *a2 = v20;
    }
    else
    {
      return 50LL;
    }
  }
  else
  {
    *a2 = v20;
    return 122LL;
  }
  return result;
}
