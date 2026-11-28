/*
 * XREFs of IppCheckReassemblyQuota @ 0x140101044
 * Callers:
 *     IppGroupFragmentsForIpsnpi @ 0x1400EF240 (IppGroupFragmentsForIpsnpi.c)
 *     IppAddFragmentToGroup @ 0x1400EF460 (IppAddFragmentToGroup.c)
 *     Ipv4pReceiveFragment @ 0x1400FB738 (Ipv4pReceiveFragment.c)
 *     Ipv6pReceiveFragment @ 0x1401075C8 (Ipv6pReceiveFragment.c)
 * Callees:
 *     IppDeleteFromReassemblySet @ 0x1400F9184 (IppDeleteFromReassemblySet.c)
 *     IppFindBestDropCandidateInSet @ 0x14012A958 (IppFindBestDropCandidateInSet.c)
 */

void __fastcall IppCheckReassemblyQuota(PKSPIN_LOCK SpinLock, __int64 a2, KIRQL a3)
{
  unsigned int v4; // ebp
  bool v7; // si
  __int64 v8; // rdx
  int v9; // ett
  __int64 BestDropCandidateInSet; // rax

  v4 = *((_DWORD *)SpinLock + 27) >> 1;
  v7 = 0;
  KeAcquireSpinLockAtDpcLevel(SpinLock + 12);
  if ( *((_DWORD *)SpinLock + 26) > v4 )
  {
    do
    {
      v8 = (unsigned int)(1664525 * IppRandomValue + 1013904223);
      v9 = IppRandomValue;
    }
    while ( v9 != _InterlockedCompareExchange(&IppRandomValue, v8, IppRandomValue) );
    v7 = ((unsigned __int64)v4 * v8) >> 32 < *((_DWORD *)SpinLock + 26) - v4;
  }
  KeReleaseSpinLockFromDpcLevel(SpinLock + 12);
  if ( v7 )
  {
    BestDropCandidateInSet = IppFindBestDropCandidateInSet(SpinLock);
    if ( BestDropCandidateInSet )
      IppDeleteFromReassemblySet(SpinLock, BestDropCandidateInSet, a3);
  }
  else
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 48), a3);
  }
}
