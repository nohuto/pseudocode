/*
 * XREFs of ?PackageFullNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x18009F04C
 * Callers:
 *     GetPackagePath @ 0x18009E610 (GetPackagePath.c)
 *     PackageFullNameFromId @ 0x18009F040 (PackageFullNameFromId.c)
 *     VerifyPackageId @ 0x180156AE0 (VerifyPackageId.c)
 * Callees:
 *     ??$FormatName@GPEBG@ReservedForLocalUse@@YA_NPEBGIAEAIPEAG@Z @ 0x18000B960 (--$FormatName@GPEBG@ReservedForLocalUse@@YA_NPEBGIAEAIPEAG@Z.c)
 *     ??$FormatVersion@G@ReservedForLocalUse@@YA_NAEBUPACKAGE_VERSION@@IPEAIPEAG@Z @ 0x18009F310 (--$FormatVersion@G@ReservedForLocalUse@@YA_NAEBUPACKAGE_VERSION@@IPEAIPEAG@Z.c)
 *     ??$FormatArchitecture@GPEBG@ReservedForLocalUse@@YA_NIIPEAIPEAG@Z @ 0x18009F414 (--$FormatArchitecture@GPEBG@ReservedForLocalUse@@YA_NIIPEAIPEAG@Z.c)
 *     ??$FormatResourceId@GPEBG@ReservedForLocalUse@@YA_NPEBGIPEAIPEAGPEA_N@Z @ 0x18009F4C0 (--$FormatResourceId@GPEBG@ReservedForLocalUse@@YA_NPEBGIPEAIPEAGPEA_N@Z.c)
 *     ??$HashThePublisher@GPEBG@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z @ 0x1800A09FC (--$HashThePublisher@GPEBG@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageFullNameFromId(
        __int64 a1,
        _DWORD *a2,
        void *a3)
{
  unsigned __int16 *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // r15
  __int64 v11; // rcx
  __int64 v12; // r15
  _WORD *v13; // rdx
  __int64 v14; // rcx
  _WORD *v15; // r9
  unsigned int v16; // r10d
  const char *i; // r8
  unsigned int v19; // edi
  _WORD *v20; // rax
  int v21; // eax
  unsigned int v22; // ecx
  _BYTE v23[4]; // [rsp+30h] [rbp-D0h] BYREF
  int v24; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v25; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 Src[128]; // [rsp+40h] [rbp-C0h] BYREF

  if ( !a1 || !a2 || *a2 && !a3 )
    return 87LL;
  memset_0(Src, 0, 0xFEuLL);
  v6 = *(unsigned __int16 **)(a1 + 16);
  v25 = 0;
  v24 = 0;
  if ( !ReservedForLocalUse::FormatName<unsigned short,unsigned short const *>(v6, v7, &v25, Src) )
    return 87LL;
  v8 = v25 + 1;
  Src[v25] = 95;
  if ( !(unsigned __int8)ReservedForLocalUse::FormatVersion<unsigned short>(
                           a1 + 8,
                           (unsigned int)(127 - v8),
                           &v24,
                           &Src[v8]) )
    return 87LL;
  v9 = (unsigned int)(v8 + v24);
  v10 = (unsigned int)(v9 + 1);
  Src[v9] = 95;
  if ( !(unsigned __int8)ReservedForLocalUse::FormatArchitecture<unsigned short,unsigned short const *>(
                           *(unsigned int *)(a1 + 4),
                           (unsigned int)(126 - v9),
                           &v24,
                           &Src[v10]) )
    return 87LL;
  v11 = (unsigned int)(v10 + v24);
  v23[0] = 0;
  v12 = (unsigned int)(v11 + 1);
  Src[v11] = 95;
  if ( !(unsigned __int8)ReservedForLocalUse::FormatResourceId<unsigned short,unsigned short const *>(
                           *(_QWORD *)(a1 + 32),
                           126 - (int)v11,
                           (unsigned int)&v24,
                           (unsigned int)&Src[v12],
                           (__int64)v23)
    || v23[0] && *(_DWORD *)(a1 + 4) != 11 )
  {
    return 87LL;
  }
  v13 = *(_WORD **)(a1 + 40);
  v14 = (unsigned int)(v12 + v24);
  Src[v14] = 95;
  v25 = v14 + 1;
  if ( v13 )
  {
    v15 = v13;
    v16 = 0;
LABEL_12:
    if ( *v15 )
    {
      if ( v16 < 0xD )
      {
        for ( i = "1234567890abcdefghjkmnpqrstvwxyzABCDEFGHJKMNPQRSTVWXYZ"; *i; ++i )
        {
          if ( (unsigned __int16)*v15 == *i )
          {
            ++v16;
            ++v15;
            goto LABEL_12;
          }
        }
      }
      return 87LL;
    }
    if ( v16 != 13 )
      return 87LL;
  }
  else
  {
    v20 = *(_WORD **)(a1 + 24);
    if ( !v20 )
      return 87LL;
    v16 = 0;
    while ( *v20 )
    {
      if ( v16 >= 0x2000 )
        return 87LL;
      ++v16;
      ++v20;
    }
    if ( v16 < 3 )
      return 87LL;
  }
  v19 = v14 + 14;
  if ( *a2 < (unsigned int)(v14 + 15) )
  {
    *a2 = v14 + 15;
    return 122LL;
  }
  else
  {
    if ( v13 )
    {
      memcpy_0(&Src[(unsigned int)(v14 + 1)], v13, 2LL * v16);
LABEL_24:
      memcpy_0(a3, Src, 2LL * v19);
      *((_WORD *)a3 + v19) = 0;
      *a2 = v19 + 1;
      return 0LL;
    }
    v21 = ReservedForLocalUse::HashThePublisher<unsigned short,unsigned short const *>(
            v16,
            *(_QWORD *)(a1 + 24),
            127,
            (unsigned int)&v25,
            (__int64)Src);
    v22 = v21;
    if ( v21 >= 0 )
    {
      v19 = v25;
      goto LABEL_24;
    }
    if ( (v21 & 0x1FFF0000) == 0x70000 )
      return (unsigned __int16)v21;
    return v22;
  }
}
