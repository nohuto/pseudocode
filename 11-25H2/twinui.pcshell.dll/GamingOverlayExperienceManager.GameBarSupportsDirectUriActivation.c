/*
 * XREFs of ?GameBarSupportsDirectUriActivation@GamingOverlayExperienceManager@@AEAA_NXZ
 * Callers:
 *     ?LaunchGameBar@GamingOverlayExperienceManager@@AEAAJPEBGW4_BCASTDVR_COMMAND@@@Z
 *     ?TriggerOnLastFocusedWindow@GamingOverlayExperienceManager@@UEAAJXZ
 * Callees:
 *     ?QueryGameBarMajorMinorVersion@GamingOverlayExperienceManager@@AEAA?AU?$pair@GG@std@@XZ
 */

char __fastcall GamingOverlayExperienceManager::GameBarSupportsDirectUriActivation(
        GamingOverlayExperienceManager *this)
{
  char v1; // bl
  unsigned __int16 v4; // [rsp+30h] [rbp+8h] BYREF
  unsigned __int16 v5; // [rsp+32h] [rbp+Ah]

  v1 = 0;
  if ( *((_BYTE *)this + 1032) )
  {
    return 1;
  }
  GamingOverlayExperienceManager::QueryGameBarMajorMinorVersion((__int64)this, &v4);
  if ( v4 > 5u || v4 == 5 && v5 >= 0x1F4u )
  {
    v1 = 1;
    *((_BYTE *)this + 1032) = 1;
  }
  return v1;
}
