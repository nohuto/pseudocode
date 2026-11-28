/*
 * XREFs of FlIfDeleteCompartment @ 0x14019D078
 * Callers:
 *     FlpProcessIsolationConfiguration @ 0x1400FEC3C (FlpProcessIsolationConfiguration.c)
 *     FlpDeleteStaleIsolationConfiguration @ 0x140123FD8 (FlpDeleteStaleIsolationConfiguration.c)
 *     FlpDisableVirtualInterfaceConfiguration @ 0x14019EC1C (FlpDisableVirtualInterfaceConfiguration.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FlIfDeleteCompartment(unsigned int a1)
{
  PVOID *i; // rax
  unsigned int v2; // ebx

  if ( a1 < 2 )
    return 3221225485LL;
  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite(&Resource, 1u);
  for ( i = (PVOID *)qword_14022EF68; i != &qword_14022EF68; i = (PVOID *)*i )
  {
    if ( *((_DWORD *)i + 17) == a1 && (i[79] || i[78]) )
    {
      v2 = -1073740024;
      goto LABEL_10;
    }
  }
  v2 = NsiSetAllParameters(1LL, 3LL, &NPI_MS_NDIS_MODULEID);
LABEL_10:
  ExReleaseResourceLite(&Resource);
  KeLeaveCriticalRegion();
  return v2;
}
