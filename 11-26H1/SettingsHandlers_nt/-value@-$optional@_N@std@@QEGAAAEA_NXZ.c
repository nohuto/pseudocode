/*
 * XREFs of ?value@?$optional@_N@std@@QEGAAAEA_NXZ @ 0x180199EA0
 * Callers:
 *     ?IsVideoWallpaperSupported@Personalization@SystemSettings@@YA_NXZ @ 0x180198DA8 (-IsVideoWallpaperSupported@Personalization@SystemSettings@@YA_NXZ.c)
 * Callees:
 *     ?_Throw_bad_optional_access@std@@YAXXZ @ 0x1800476E8 (-_Throw_bad_optional_access@std@@YAXXZ.c)
 */

__int64 __fastcall std::optional<bool>::value(__int64 a1)
{
  if ( !*(_BYTE *)(a1 + 1) )
    std::_Throw_bad_optional_access();
  return a1;
}
