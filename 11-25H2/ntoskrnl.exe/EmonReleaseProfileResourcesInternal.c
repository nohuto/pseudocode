/*
 * XREFs of EmonReleaseProfileResourcesInternal
 * Callers:
 *     EmonAllocateResources
 *     EmonReleaseProfileResources
 * Callees:
 *     __security_check_cookie
 *     HalpPmuReservedResourcesProcessorCallback
 *     KeAddProcessorAffinityEx
 *     KeIsEmptyAffinityEx
 *     KeQueryActiveProcessorCountEx
 *     memset_0
 */

__int64 __fastcall EmonReleaseProfileResourcesInternal(__int64 a1)
{
  unsigned int v2; // ebx
  ULONG ActiveProcessorCount; // r14d
  unsigned int v4; // edi
  _BYTE *v5; // rsi
  __int64 v7; // [rsp+20h] [rbp-138h] BYREF
  __int64 v8[33]; // [rsp+28h] [rbp-130h] BYREF

  memset_0(v8, 0, 0x100uLL);
  v2 = 0;
  v7 = 2097153LL;
  memset_0(v8, 0, 0x100uLL);
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  v4 = 0;
  if ( ActiveProcessorCount )
  {
    v5 = (_BYTE *)(a1 + 40);
    do
    {
      if ( *v5 )
      {
        KeAddProcessorAffinityEx((unsigned __int16 *)&v7, v4);
      }
      ++v4;
      v5 += 80;
    }
    while ( v4 < ActiveProcessorCount );
  }
  if ( !(unsigned int)KeIsEmptyAffinityEx((unsigned __int16 *)&v7) )
  {
    return (unsigned int)HalpPmuReservedResourcesProcessorCallback(
                           (__int64)&v7,
                           (__int64)EmonReleaseReservedCounters,
                           a1,
                           a1,
                           v7,
                           v8[0],
                           v8[1],
                           v8[2]);
  }
  return v2;
}
