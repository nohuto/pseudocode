/*
 * XREFs of ?_GetEffectiveUserPresence@CQuietHoursManager@@AEAA_NXZ @ 0x1800BC4FC
 * Callers:
 *     ?OnMessage@CQuietHoursManager@@UEAAJI_K_J@Z @ 0x180089720 (-OnMessage@CQuietHoursManager@@UEAAJI_K_J@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CQuietHoursManager::_GetEffectiveUserPresence(CQuietHoursManager *this)
{
  char result; // al

  result = 0;
  if ( *((_BYTE *)this + 175) || *((_BYTE *)this + 176) )
    return 1;
  return result;
}
