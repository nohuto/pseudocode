/*
 * XREFs of VerifyPackageRelativeApplicationId @ 0x180156CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?FormatApplicationUserModelId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBG0PEAIPEAG@Z @ 0x1800B7AF0 (-FormatApplicationUserModelId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBG0PEAIPEAG@Z.c)
 */

LONG __stdcall VerifyPackageRelativeApplicationId(PCWSTR packageRelativeApplicationId)
{
  LONG result; // eax
  unsigned int v2; // [rsp+30h] [rbp+8h] BYREF

  if ( !packageRelativeApplicationId )
    return 87;
  v2 = 0;
  result = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::FormatApplicationUserModelId(
             (__int64)L"abc_1234567890abc",
             (unsigned __int16 *)packageRelativeApplicationId,
             &v2,
             0LL);
  if ( result == 122 )
    return 0;
  return result;
}
