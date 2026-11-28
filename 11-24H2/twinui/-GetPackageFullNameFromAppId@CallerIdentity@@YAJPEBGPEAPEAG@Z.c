/*
 * XREFs of ?GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x180109184
 * Callers:
 *     ?RuntimeClassInitialize@JumpListBrokered@StartScreen@UI@Internal@Windows@@QEAAJXZ @ 0x1800765E8 (-RuntimeClassInitialize@JumpListBrokered@StartScreen@UI@Internal@Windows@@QEAAJXZ.c)
 *     ImmersiveIcons::GetPackageFullNameForAppsFolderItem @ 0x1800D85E4 (ImmersiveIcons--GetPackageFullNameForAppsFolderItem.c)
 *     ?IsLegacyApp@@YAJPEBGPEA_N@Z @ 0x18014DBAC (-IsLegacyApp@@YAJPEBGPEA_N@Z.c)
 *     ?GeneratePackageFullNameFromAppId@CSharePlatformHost@@UEAAJPEBGPEAPEAG@Z @ 0x1802EE240 (-GeneratePackageFullNameFromAppId@CSharePlatformHost@@UEAAJPEBGPEAPEAG@Z.c)
 *     ?_LaunchHostApp@CXHHostAppManagerBase@@AEAAJ_N@Z @ 0x18039D394 (-_LaunchHostApp@CXHHostAppManagerBase@@AEAAJ_N@Z.c)
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800760C0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAG_K12@Z @ 0x180078880 (-ParseAppUserModelId@@YAJPEBGPEAG_K12@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 */

int __fastcall CallerIdentity::GetPackageFullNameFromAppId(
        CallerIdentity *this,
        unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  int result; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  bool v7; // sf
  UINT32 count; // [rsp+40h] [rbp-1B8h] BYREF
  UINT32 bufferLength; // [rsp+44h] [rbp-1B4h] BYREF
  PWSTR packageFullNames; // [rsp+48h] [rbp-1B0h] BYREF
  WCHAR packageFamilyName[72]; // [rsp+50h] [rbp-1A8h] BYREF
  WCHAR buffer[128]; // [rsp+E0h] [rbp-118h] BYREF

  *(_QWORD *)a2 = 0LL;
  packageFullNames = 0LL;
  bufferLength = 128;
  count = 1;
  result = ParseAppUserModelId((char *)this, (unsigned __int16 *)packageFamilyName, (__int64)a3, 0LL, 0LL);
  if ( result >= 0 )
  {
    result = FindPackagesByPackageFamily(
               packageFamilyName,
               0x10u,
               &count,
               &packageFullNames,
               &bufferLength,
               buffer,
               0LL);
    v7 = result < 0;
    if ( result > 0 )
    {
      result = (unsigned __int16)result | 0x80070000;
      v7 = result < 0;
    }
    if ( !v7 )
    {
      if ( count == 1 )
        return _AllocString<CTCoAllocPolicy>(v6, v5, buffer, a2);
      else
        return -2147221165;
    }
  }
  return result;
}
