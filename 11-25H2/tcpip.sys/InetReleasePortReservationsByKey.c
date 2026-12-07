/*
 * XREFs of InetReleasePortReservationsByKey
 * Callers:
 *     InetSetAllPortReservationGrantingParameters
 * Callees:
 *     __security_check_cookie
 *     DeleteExclusionsByKey
 *     PtClientReleasePortRange
 */

void __fastcall InetReleasePortReservationsByKey(PERESOURCE Resource, __int64 a2)
{
  unsigned int v2; // esi
  int v5; // eax
  int v6; // edi
  __int64 *v7; // r14
  __int64 v8; // r15
  unsigned int v9; // [rsp+30h] [rbp-58h] BYREF
  _OWORD v10[2]; // [rsp+38h] [rbp-50h] BYREF
  __int64 v11; // [rsp+58h] [rbp-30h]

  v2 = 5;
  v11 = 0LL;
  memset(v10, 0, sizeof(v10));
  v9 = 5;
  do
  {
    KeEnterCriticalRegion();
    ExAcquireResourceExclusiveLite(Resource, 1u);
    if ( PortTrackerEnabled )
    {
      v5 = DeleteExclusionsByKey((RTL_BITMAP *)Resource, a2, (__int64)v10, 5u, &v9);
      v2 = v9;
    }
    else
    {
      v5 = DeleteExclusionsByKey((RTL_BITMAP *)Resource, a2, 0LL, 0, 0LL);
    }
    v6 = v5;
    ExReleaseResourceLite(Resource);
    KeLeaveCriticalRegion();
    if ( PortTrackerEnabled && v2 )
    {
      v7 = (__int64 *)v10;
      v8 = v2;
      do
      {
        PtClientReleasePortRange(*v7);
        *v7++ = 0LL;
        --v8;
      }
      while ( v8 );
    }
  }
  while ( v6 == 261 );
}
