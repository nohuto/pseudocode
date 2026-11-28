/*
 * XREFs of IppGetNextSitePrefix @ 0x14012BE6C
 * Callers:
 *     IpGetAllSitePrefixParameters @ 0x1400DEBE0 (IpGetAllSitePrefixParameters.c)
 * Callees:
 *     IppFindSitePrefixEntryUnderSpinLock @ 0x14014030C (IppFindSitePrefixEntryUnderSpinLock.c)
 */

__int64 __fastcall IppGetNextSitePrefix(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  KSPIN_LOCK *v4; // r14
  KIRQL v9; // r15
  unsigned int v10; // ebx

  v4 = (KSPIN_LOCK *)(a1 + 736);
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 736));
  if ( IppFindSitePrefixEntryUnderSpinLock(a1, a2, a3, a4) )
    v10 = *(_QWORD *)(a3 + 8) == 0LL ? 0x8000001A : 0;
  else
    v10 = -1073741275;
  KeReleaseSpinLock(v4, v9);
  return v10;
}
