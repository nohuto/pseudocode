/*
 * XREFs of ?HasAppDefaultsCapability@@YA_NW4AppDefaultsCapability@ApplicationDefaults@Internal@Windows@@@Z @ 0x1801833AC
 * Callers:
 *     QueryUserAssocAndVerifyHash @ 0x1805DD244 (QueryUserAssocAndVerifyHash.c)
 *     TryToResetToRecommendedApp @ 0x1805DE6DC (TryToResetToRecommendedApp.c)
 * Callees:
 *     IsSHELL32_SHIsVirtualDevicePresent @ 0x180245A64 (IsSHELL32_SHIsVirtualDevicePresent.c)
 *     ?HasAppDefaultsRegVal@@YA_NXZ @ 0x1805D809C (-HasAppDefaultsRegVal@@YA_NXZ.c)
 */

bool __fastcall HasAppDefaultsCapability(int a1)
{
  char v1; // bl
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx

  v1 = 0;
  if ( a1 )
  {
    v2 = a1 - 1;
    if ( !v2 )
      return (unsigned __int8)IsSHELL32_SHIsVirtualDevicePresent() != 0;
    v3 = v2 - 1;
    if ( !v3 )
      return HasAppDefaultsRegVal();
    v4 = v3 - 1;
    if ( !v4 )
      return (unsigned __int8)IsSHELL32_SHIsVirtualDevicePresent() != 0;
    v5 = v4 - 1;
    if ( !v5 )
      return (unsigned __int8)IsSHELL32_SHIsVirtualDevicePresent() != 0;
    v6 = v5 - 1;
    if ( !v6 )
      return (unsigned __int8)IsSHELL32_SHIsVirtualDevicePresent() != 0;
    v7 = v6 - 1;
    if ( !v7 )
      return (unsigned __int8)IsSHELL32_SHIsVirtualDevicePresent() != 0;
    v8 = v7 - 1;
    if ( v8 )
    {
      if ( v8 == 1 )
        return (unsigned __int8)IsSHELL32_SHIsVirtualDevicePresent() != 0;
      return 0;
    }
    else
    {
      return HasAppDefaultsRegVal();
    }
  }
  else
  {
    if ( !(unsigned __int8)IsSHELL32_SHIsVirtualDevicePresent() )
      return !HasAppDefaultsRegVal();
    return v1;
  }
}
