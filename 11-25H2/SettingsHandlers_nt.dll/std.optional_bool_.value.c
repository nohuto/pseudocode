/*
 * XREFs of ?value@?$optional@_N@std@@QEGAAAEA_NXZ
 * Callers:
 *     ?IsVideoWallpaperSupported@Personalization@SystemSettings@@YA_NXZ
 * Callees:
 *     ?_Throw_bad_optional_access@std@@YAXXZ
 */

void *std::optional<bool>::value()
{
  if ( !byte_18042DA85 )
  {
    std::_Throw_bad_optional_access();
  }
  return &unk_18042DA84;
}
