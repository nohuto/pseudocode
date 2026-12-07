/*
 * XREFs of ?Clear@?$CSimplePerfCounterAggregateValues@W4SpatialObjectCountTypes@@I$01@@UEAAXXZ
 * Callers:
 *     ??0CSpatialCrossProcessEndpointTraceLogger@@QEAA@XZ
 * Callees:
 *     memset_0
 */

__int64 __fastcall CSimplePerfCounterAggregateValues<enum SpatialObjectCountTypes,unsigned int,2>::Clear(_DWORD *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 result; // rax

  memset_0(a1 + 4, 0, 0x40uLL);
  v2 = 0LL;
  do
  {
    v3 = 8 * v2++;
    a1[v3 + 8] = a1[2];
    result = (unsigned int)a1[3];
    a1[v3 + 9] = result;
  }
  while ( v2 != 2 );
  return result;
}
