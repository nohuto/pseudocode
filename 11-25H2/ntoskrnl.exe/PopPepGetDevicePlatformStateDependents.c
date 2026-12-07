/*
 * XREFs of PopPepGetDevicePlatformStateDependents
 * Callers:
 *     PopDiagTraceDeviceVerboseRundown
 * Callees:
 *     ExAcquireSpinLockShared
 *     ExReleaseSpinLockShared
 */

char __fastcall PopPepGetDevicePlatformStateDependents(LONG *a1, _DWORD *a2)
{
  KIRQL v4; // r10
  int *v6; // r8
  __int64 v7; // rdx
  int v8; // ecx
  unsigned int i; // r8d
  __int64 v10; // rcx
  __int64 v11; // r9
  __int64 v12; // rdx

  *a2 = 0;
  v4 = ExAcquireSpinLockShared(a1 + 16);
  if ( a1[43] == 2 )
  {
    v6 = a1 + 36;
    v7 = 3LL;
    do
    {
      v8 = *v6++;
      *a2 |= v8;
      --v7;
    }
    while ( v7 );
    for ( i = 0; i < a1[45]; ++i )
    {
      v10 = 0LL;
      v11 = 52LL * i;
      if ( a1[v11 + 95] )
      {
        do
        {
          v12 = 3 * v10;
          v10 = (unsigned int)(v10 + 1);
          *a2 |= *(_DWORD *)(*(_QWORD *)&a1[v11 + 98] + 8 * v12 + 16);
        }
        while ( (unsigned int)v10 < a1[v11 + 95] );
      }
    }
  }
  ExReleaseSpinLockShared(a1 + 16, v4);
  return 0;
}
