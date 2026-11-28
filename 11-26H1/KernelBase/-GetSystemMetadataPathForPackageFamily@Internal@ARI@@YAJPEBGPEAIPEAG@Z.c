/*
 * XREFs of ?GetSystemMetadataPathForPackageFamily@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x1800A1690
 * Callers:
 *     GetSystemMetadataPathForPackageFamily @ 0x1800A1C10 (GetSystemMetadataPathForPackageFamily.c)
 *     ?CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z @ 0x1800A1C1C (-CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z.c)
 *     _lambda_b6af1df63acadbc23d9c7b489b6bd855_::operator() @ 0x18014A3BC (_lambda_b6af1df63acadbc23d9c7b489b6bd855_--operator().c)
 * Callees:
 *     ?GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z @ 0x180058FC0 (-GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z.c)
 *     ?PackageNameAndPublisherIdFromFamilyName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z @ 0x1800A1800 (-PackageNameAndPublisherIdFromFamilyName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGP.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

signed int __fastcall ARI::Internal::GetSystemMetadataPathForPackageFamily(
        ARI::Internal *this,
        unsigned __int16 *a2,
        unsigned int *a3,
        unsigned __int16 *a4)
{
  int v7; // eax
  unsigned __int16 *v8; // r8
  ARI::Internal *v9; // rax
  __int64 v10; // rcx
  signed int result; // eax
  __int64 v12; // rsi
  unsigned int v13; // ebx
  __int64 v14; // rcx
  unsigned int v15; // [rsp+50h] [rbp+8h] BYREF
  int v16; // [rsp+68h] [rbp+20h]

  if ( !this )
    return 87;
  v16 = 0;
  v15 = 0;
  v7 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageNameAndPublisherIdFromFamilyName(
         this,
         0LL);
  if ( v7 != 122 )
  {
    if ( v7 )
      return 87;
  }
  if ( !a2 || *(_DWORD *)a2 && !a3 )
    return 87;
  v9 = this;
  v10 = 65LL;
  while ( *(_WORD *)v9 )
  {
    v9 = (ARI::Internal *)((char *)v9 + 2);
    if ( !--v10 )
    {
      result = RtlNtStatusToDosErrorNoTeb(-1073741811);
      if ( result > 0 )
        return (unsigned __int16)result | 0x80070000;
      return result;
    }
  }
  v12 = 65 - v10;
  v15 = *(_DWORD *)a2;
  result = ARI::Internal::GetSystemMetadataPath((ARI::Internal *)&v15, a3, v8);
  if ( result )
  {
    if ( result == 122 )
      *(_DWORD *)a2 = v12 + v15 + 10;
  }
  else
  {
    v13 = v12 + v15 + 10;
    if ( *(_DWORD *)a2 < v13 )
    {
      *(_DWORD *)a2 = v13;
      return 122;
    }
    else
    {
      v14 = v15;
      *(_OWORD *)((char *)a3 + 2 * v15 - 2) = *(_OWORD *)L"\\Families\\";
      *(unsigned int *)((char *)a3 + 2 * v14 + 14) = *(_DWORD *)L"s\\";
      memcpy_0((char *)a3 + 2 * v14 + 18, this, 2 * v12 + 2);
      result = 0;
      *(_DWORD *)a2 = v13;
    }
  }
  return result;
}
