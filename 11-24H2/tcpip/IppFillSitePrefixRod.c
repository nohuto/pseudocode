/*
 * XREFs of IppFillSitePrefixRod @ 0x1400E00F4
 * Callers:
 *     IppGetFirstCompartmentSitePrefix @ 0x1400E0040 (IppGetFirstCompartmentSitePrefix.c)
 *     IppFindSitePrefixEntryUnderSpinLock @ 0x14014030C (IppFindSitePrefixEntryUnderSpinLock.c)
 *     IppFindSitePrefix @ 0x1401798FC (IppFindSitePrefix.c)
 * Callees:
 *     IppTicksToSeconds @ 0x140095AB0 (IppTicksToSeconds.c)
 */

void __fastcall IppFillSitePrefixRod(__int64 a1, __int64 a2)
{
  int v2; // eax
  _DWORD *v3; // r8
  __int64 v4; // r9
  int v5; // eax
  __int64 v6; // r8

  if ( a1 )
  {
    if ( a2 )
    {
      v2 = IppTicksToSeconds(*(_DWORD *)(a1 + 28));
      *v3 = v2;
      v5 = IppTicksToSeconds(*(_DWORD *)(v4 + 32));
      *(_DWORD *)(v6 + 4) = v5;
    }
  }
}
