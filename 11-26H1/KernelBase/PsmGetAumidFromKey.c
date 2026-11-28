/*
 * XREFs of PsmGetAumidFromKey @ 0x1800B7810
 * Callers:
 *     <none>
 * Callees:
 *     ?PackageFamilyNameFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG@Z @ 0x18000B4D0 (-PackageFamilyNameFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG@Z.c)
 *     PsmGetPackageFullNameFromKey @ 0x1800B7900 (PsmGetPackageFullNameFromKey.c)
 *     PsmGetApplicationNameFromKey @ 0x1800B79E0 (PsmGetApplicationNameFromKey.c)
 *     ?FormatApplicationUserModelId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBG0PEAIPEAG@Z @ 0x1800B7AF0 (-FormatApplicationUserModelId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBG0PEAIPEAG@Z.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall PsmGetAumidFromKey(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  int v7; // [rsp+20h] [rbp-E0h] BYREF
  UINT32 packageFamilyNameLength[3]; // [rsp+24h] [rbp-DCh] BYREF
  _BYTE v9[144]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR packageFamilyName[72]; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR packageFullName[128]; // [rsp+150h] [rbp+50h] BYREF

  packageFamilyNameLength[0] = 0;
  v7 = 256;
  result = PsmGetPackageFullNameFromKey(a1, packageFullName, &v7);
  if ( (int)result >= 0 )
  {
    packageFamilyNameLength[0] = 65;
    if ( PackageFamilyNameFromFullName(packageFullName, packageFamilyNameLength, packageFamilyName) )
    {
      return 3221225485LL;
    }
    else
    {
      v7 = 130;
      result = PsmGetApplicationNameFromKey(a1, v9, &v7);
      if ( (int)result >= 0 )
        return (unsigned int)ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::FormatApplicationUserModelId(
                               packageFamilyName,
                               v9,
                               a2,
                               a3) != 0
             ? 0xC0000023
             : 0;
    }
  }
  return result;
}
