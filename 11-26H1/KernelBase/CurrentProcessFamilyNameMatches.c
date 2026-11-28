/*
 * XREFs of CurrentProcessFamilyNameMatches @ 0x18018ED28
 * Callers:
 *     CreateProcessInternalW @ 0x1800AB2D0 (CreateProcessInternalW.c)
 * Callees:
 *     GetCurrentPackageFamilyName @ 0x180004350 (GetCurrentPackageFamilyName.c)
 *     CompareStringOrdinal @ 0x18008FD40 (CompareStringOrdinal.c)
 *     ?ParseApplicationUserModelId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z @ 0x18009B350 (-ParseApplicationUserModelId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall CurrentProcessFamilyNameMatches(char *Src, _DWORD *a2)
{
  signed int v4; // ebx
  LONG CurrentPackageFamilyName; // eax
  int v7; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v8; // [rsp+34h] [rbp-CCh] BYREF
  UINT32 packageFamilyNameLength; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR String2[72]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v11[144]; // [rsp+D0h] [rbp-30h] BYREF
  WCHAR packageFamilyName[72]; // [rsp+160h] [rbp+60h] BYREF

  *a2 = 0;
  v7 = 66;
  v4 = 0;
  v8 = 65;
  packageFamilyNameLength = 65;
  CurrentPackageFamilyName = GetCurrentPackageFamilyName(&packageFamilyNameLength, packageFamilyName);
  if ( CurrentPackageFamilyName != 15700 )
  {
    v4 = CurrentPackageFamilyName > 0
       ? (unsigned __int16)CurrentPackageFamilyName | 0xC0070000
       : CurrentPackageFamilyName;
    if ( v4 >= 0 )
    {
      if ( (int)ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::ParseApplicationUserModelId(
                  Src,
                  &v8,
                  (char *)String2,
                  &v7,
                  v11) > 0 )
        v4 = (unsigned __int16)ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::ParseApplicationUserModelId(
                                 Src,
                                 &v8,
                                 (char *)String2,
                                 &v7,
                                 v11) | 0xC0070000;
      else
        v4 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::ParseApplicationUserModelId(
               Src,
               &v8,
               (char *)String2,
               &v7,
               v11);
      if ( v4 >= 0 && CompareStringOrdinal(packageFamilyName, -1, String2, -1, 1) == 2 )
        *a2 = 1;
    }
  }
  return (unsigned int)v4;
}
