/*
 * XREFs of FlIfDeleteCompartment
 * Callers:
 *     FlpDeleteStaleIsolationConfiguration
 *     FlpDisableVirtualInterfaceConfiguration
 *     FlpProcessIsolationConfiguration
 * Callees:
 *     <none>
 */

__int64 __fastcall FlIfDeleteCompartment(unsigned int a1)
{
  PVOID *i; // rax
  unsigned int v2; // ebx
  __int64 v4; // [rsp+28h] [rbp-20h]
  __int64 v5; // [rsp+38h] [rbp-10h]
  unsigned int v6; // [rsp+50h] [rbp+8h] BYREF

  v6 = a1;
  if ( a1 < 2 )
  {
    return 3221225485LL;
  }
  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite(&Resource, 1u);
  for ( i = (PVOID *)qword_14022EF68; i != &qword_14022EF68; i = (PVOID *)*i )
  {
    if ( *((_DWORD *)i + 17) == v6 && (i[79] || i[78]) )
    {
      v2 = -1073740024;
      goto LABEL_10;
    }
  }
  LODWORD(v5) = 0;
  LODWORD(v4) = 4;
  v2 = NsiSetAllParameters(1LL, 3LL, (__int64)&NPI_MS_NDIS_MODULEID, 7LL, (__int64)&v6, v4, 0LL, v5);
LABEL_10:
  ExReleaseResourceLite(&Resource);
  KeLeaveCriticalRegion();
  return v2;
}
