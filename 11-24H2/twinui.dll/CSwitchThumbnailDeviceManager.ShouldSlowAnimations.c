/*
 * XREFs of ?ShouldSlowAnimations@CSwitchThumbnailDeviceManager@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall CSwitchThumbnailDeviceManager::ShouldSlowAnimations(CSwitchThumbnailDeviceManager *this)
{
  char v1; // bl

  if ( !*((_BYTE *)this + 169) )
  {
    return 0;
  }
  v1 = 1;
  if ( GetKeyState(16) >= 0 && (GetKeyState(145) & 1) == 0 )
  {
    return 0;
  }
  return v1;
}
