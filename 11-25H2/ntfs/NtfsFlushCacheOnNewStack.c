/*
 * XREFs of NtfsFlushCacheOnNewStack @ 0x1401C8EA0
 * Callers:
 *     NtfsQueryAllocatedRanges @ 0x1401C98AC (NtfsQueryAllocatedRanges.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 */

char __fastcall NtfsFlushCacheOnNewStack(__int64 a1, __int64 a2, int a3, unsigned int *a4)
{
  NTSTATUS v5; // eax
  unsigned int v6; // ebx
  _QWORD v8[2]; // [rsp+30h] [rbp-38h] BYREF
  int v9; // [rsp+40h] [rbp-28h]
  int v10; // [rsp+44h] [rbp-24h]
  unsigned int *v11; // [rsp+48h] [rbp-20h]
  __int64 v12; // [rsp+50h] [rbp-18h]

  v10 = 0;
  v12 = 0LL;
  v8[0] = a1;
  v8[1] = a2;
  v9 = a3;
  v11 = a4;
  v5 = KeExpandKernelStackAndCalloutEx(NtfsFlushCacheCallout, v8, 0x6000uLL, 0, 0LL);
  v6 = v5;
  if ( v5 < 0 )
  {
    if ( v5 == -1073741801 )
    {
      v6 = -1073741670;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x515FEu);
    }
    LOBYTE(v5) = NtfsStatusDebugFlags;
    if ( NtfsStatusDebugFlags )
    {
      if ( v6 < 0xFFFFFFED && v6 != -1073741802 && v6 != -1073741807 )
      {
        LOBYTE(v5) = v6 - 5;
        if ( v6 + 2147483643 > 1 && v6 != -1073741608 )
          LOBYTE(v5) = NtfsStatusTraceAndDebugInternal(0LL, v6, 0x51601u);
      }
    }
    if ( a4 )
      *a4 = v6;
  }
  return v5;
}
