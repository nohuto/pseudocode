/*
 * XREFs of ?CheckOcclusionState@CHolographicInteropTarget@@UEAAJ_N@Z
 * Callers:
 *     ?CheckOcclusionState@CHolographicInteropTarget@@WEI@EAAJ_N@Z
 *     ?CheckOcclusionState@CHolographicInteropTarget@@WFA@EAAJ_N@Z
 * Callees:
 *     ?IsOccluded@CHolographicInteropTarget@@UEBA_NXZ
 */

__int64 __fastcall CHolographicInteropTarget::CheckOcclusionState(CHolographicInteropTarget *this)
{
  return CHolographicInteropTarget::IsOccluded((CHolographicInteropTarget *)((char *)this + 64)) != 0 ? 0x87A0001 : 0;
}
