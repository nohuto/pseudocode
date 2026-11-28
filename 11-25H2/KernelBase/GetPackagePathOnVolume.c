/*
 * XREFs of GetPackagePathOnVolume @ 0x180150170
 * Callers:
 *     <none>
 * Callees:
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x180025ED0 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     GetPackageVolumeSisPath @ 0x18002C060 (GetPackageVolumeSisPath.c)
 *     ?RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1800BA9F0 (-RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     memcpy_0 @ 0x1801993D7 (memcpy_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

signed int __fastcall GetPackagePathOnVolume(unsigned int a1, unsigned __int16 *a2, unsigned int *a3, BYTE *a4)
{
  __int64 v8; // rdx
  NTSTATUS v9; // eax
  unsigned int v10; // r10d
  signed int result; // eax
  unsigned int v12; // edi
  BYTE *v13; // rcx
  size_t v14; // r8
  unsigned int v15; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v16; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v17[240]; // [rsp+30h] [rbp-D0h] BYREF

  if ( !a2 )
    return 87;
  memset_0(v17, 0, sizeof(v17));
  v15 = 240;
  if ( (unsigned int)ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
                       a2,
                       v8,
                       &v15,
                       (__int64)v17)
    || !a3
    || *a3 && !a4 )
  {
    return 87;
  }
  v16 = 0LL;
  v9 = RtlStringCchLengthW(a2, 128LL, &v16);
  if ( v9 >= 0 )
  {
    v15 = v10;
    result = GetPackageVolumeSisPath(a1, &v15, a4);
    if ( result )
    {
      if ( result == 122 )
        *a3 = v15 + v16 + 1;
    }
    else
    {
      v12 = v16 + v15 + 1;
      if ( *a3 >= v12 )
      {
        v13 = &a4[2 * v15];
        v14 = 2 * v16 + 2;
        *((_WORD *)v13 - 1) = StringValue[0];
        memcpy_0(v13, a2, v14);
        result = 0;
        *a3 = v12;
      }
      else
      {
        *a3 = v12;
        return 122;
      }
    }
  }
  else
  {
    result = RtlNtStatusToDosErrorNoTeb(v9);
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
