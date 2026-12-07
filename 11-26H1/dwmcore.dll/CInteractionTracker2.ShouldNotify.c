/*
 * XREFs of ?ShouldNotify@CInteractionTracker2@@AEAA_NUDCOMPOSITION_PROPERTY_ID@@@Z
 * Callers:
 *     ?NotifyRequestIgnored@CInteractionTracker2@@AEAAXH@Z
 *     ?SendPendingCallbacks@CInteractionTracker2@@AEAAXXZ
 *     ?SendValuesChangedCallbackIfNecessary@CInteractionTracker2@@AEAA_NAEBUD2DVector3@@M_N@Z
 * Callees:
 *     ?ShouldNotify@CNotificationResource@@IEBA_NXZ
 */

char __fastcall CInteractionTracker2::ShouldNotify(CNotificationResource *a1)
{
  int v1; // edx
  __int64 v2; // rcx
  char v3; // r8
  unsigned __int64 v4; // rdx
  __int64 v5; // rcx

  if ( !CNotificationResource::ShouldNotify(a1) )
  {
    return 0;
  }
  v3 = 1;
  if ( *(_DWORD *)(v2 + 900) != 1 )
  {
    return 0;
  }
  v4 = (unsigned int)(v1 - 23);
  if ( (unsigned int)v4 > 0x32 )
  {
    return 0;
  }
  v5 = 0x4080000000001LL;
  if ( !_bittest64(&v5, v4) )
  {
    return 0;
  }
  return v3;
}
