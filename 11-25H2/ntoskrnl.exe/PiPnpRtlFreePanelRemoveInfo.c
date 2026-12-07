/*
 * XREFs of PiPnpRtlFreePanelRemoveInfo
 * Callers:
 *     PiPnpRtlCmActionCallback
 *     PiPnpRtlGatherContainerRemoveInfo
 *     PiPnpRtlGatherPanelRemoveInfo
 * Callees:
 *     ExFreePoolWithTag
 *     PiDmObjectRelease
 */

void __fastcall PiPnpRtlFreePanelRemoveInfo(char **P)
{
  char *v2; // rcx
  char *v3; // rcx

  if ( P )
  {
    v2 = *P;
    if ( v2 )
    {
      PiDmObjectRelease(v2);
    }
    v3 = P[1];
    if ( v3 )
    {
      PiDmObjectRelease(v3);
    }
    ExFreePoolWithTag(P, 'GpnP');
  }
}
