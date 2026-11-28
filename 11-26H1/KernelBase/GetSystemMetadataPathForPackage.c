/*
 * XREFs of GetSystemMetadataPathForPackage @ 0x18000AC40
 * Callers:
 *     <none>
 * Callees:
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x18000C0F0 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     ?GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z @ 0x180058FC0 (-GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

signed int __fastcall GetSystemMetadataPathForPackage(_WORD *Src, unsigned int *a2, unsigned int *a3)
{
  __int64 v6; // rdx
  unsigned __int16 *v7; // r8
  _WORD *v8; // rax
  __int64 v9; // rcx
  signed int result; // eax
  __int64 v11; // rbp
  unsigned int v12; // ebx
  __int64 v13; // rcx
  _DWORD v14[4]; // [rsp+20h] [rbp-138h] BYREF
  _BYTE v15[240]; // [rsp+30h] [rbp-128h] BYREF

  if ( !Src )
    return 87;
  memset_0(v15, 0, sizeof(v15));
  v14[0] = 240;
  if ( (unsigned int)ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
                       Src,
                       v6,
                       v14,
                       v15)
    || !a2
    || *a2 && !a3 )
  {
    return 87;
  }
  v8 = Src;
  v9 = 128LL;
  while ( *v8 )
  {
    ++v8;
    if ( !--v9 )
    {
      result = RtlNtStatusToDosErrorNoTeb(-1073741811);
      if ( result > 0 )
        return (unsigned __int16)result | 0x80070000;
      return result;
    }
  }
  v11 = 128 - v9;
  v14[0] = *a2;
  result = ARI::Internal::GetSystemMetadataPath((ARI::Internal *)v14, a3, v7);
  if ( result )
  {
    if ( result == 122 )
      *a2 = v11 + v14[0] + 10;
  }
  else
  {
    v12 = v11 + v14[0] + 10;
    if ( *a2 < v12 )
    {
      *a2 = v12;
      return 122;
    }
    else
    {
      v13 = v14[0];
      *(_OWORD *)((char *)a3 + 2 * v14[0] - 2) = *(_OWORD *)L"\\Packages\\";
      *(unsigned int *)((char *)a3 + 2 * v13 + 14) = *(_DWORD *)L"s\\";
      memcpy_0((char *)a3 + 2 * v13 + 18, Src, 2 * v11 + 2);
      *a2 = v12;
      return 0;
    }
  }
  return result;
}
