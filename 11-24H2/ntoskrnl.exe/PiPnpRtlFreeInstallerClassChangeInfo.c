/*
 * XREFs of PiPnpRtlFreeInstallerClassChangeInfo
 * Callers:
 *     PiPnpRtlCmActionCallback
 *     PiPnpRtlGatherInstallerClassChangeInfo
 * Callees:
 *     ExFreePoolWithTag
 *     PiDmObjectRelease
 *     PiDmRemoveCacheReferenceForObject
 */

void __fastcall PiPnpRtlFreeInstallerClassChangeInfo(char **P, __int64 a2, char *a3)
{
  char *v4; // rcx
  char *v5; // rcx
  char *v6; // rcx

  if ( P )
  {
    v4 = *P;
    if ( v4 )
    {
      PiDmObjectRelease(v4);
    }
    v5 = P[1];
    if ( v5 )
    {
      PiDmObjectRelease(v5);
    }
    v6 = P[2];
    if ( v6 )
    {
      PiDmRemoveCacheReferenceForObject(*((_DWORD *)v6 + 7), *((_WORD **)v6 + 2), a3);
      PiDmObjectRelease(P[2]);
    }
    ExFreePoolWithTag(P, 'GpnP');
  }
}
