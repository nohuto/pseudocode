/*
 * XREFs of ?value@?$optional@_N@std@@QEGAAAEA_NXZ @ 0x1801F4468
 * Callers:
 *     ?IsVideoWallpaperSupported@Personalization@SystemSettings@@YA_NXZ @ 0x1801F347C (-IsVideoWallpaperSupported@Personalization@SystemSettings@@YA_NXZ.c)
 * Callees:
 *     ?_Throw_bad_optional_access@std@@YAXXZ @ 0x180091FC8 (-_Throw_bad_optional_access@std@@YAXXZ.c)
 */

void *std::optional<bool>::value()
{
  if ( !byte_18042DA85 )
    std::_Throw_bad_optional_access();
  return &unk_18042DA84;
}
