/*
 * XREFs of GetPackageFamilyNameFromFilePath @ 0x180112980
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPackageFamilyNameFromPath@PackageLocationInformation@ARI@@SAJPEBGIPEAG_N@Z @ 0x18001FE70 (-GetPackageFamilyNameFromPath@PackageLocationInformation@ARI@@SAJPEBGIPEAG_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall GetPackageFamilyNameFromFilePath(const unsigned __int16 *a1, unsigned int a2, unsigned __int16 *a3)
{
  int PackageFamilyNameFromPath; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  PackageFamilyNameFromPath = ARI::PackageLocationInformation::GetPackageFamilyNameFromPath(a1, a2, a3, 0LL);
  v4 = PackageFamilyNameFromPath;
  if ( PackageFamilyNameFromPath >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xB7,
    (int)"onecore\\base\\appmodel\\runtime\\src\\packagelocation.cpp",
    (const char *)(unsigned int)PackageFamilyNameFromPath);
  return v4;
}
