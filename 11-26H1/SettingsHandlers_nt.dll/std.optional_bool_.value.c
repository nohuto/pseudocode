/*
 * XREFs of ?value@?$optional@_N@std@@QEGAAAEA_NXZ
 * Callers:
 *     ?IsVideoWallpaperSupported@Personalization@SystemSettings@@YA_NXZ
 * Callees:
 *     ?_Throw_bad_optional_access@std@@YAXXZ
 */

__int64 __fastcall std::optional<bool>::value(__int64 a1)
{
  if ( !*(_BYTE *)(a1 + 1) )
  {
    std::_Throw_bad_optional_access();
  }
  return a1;
}
