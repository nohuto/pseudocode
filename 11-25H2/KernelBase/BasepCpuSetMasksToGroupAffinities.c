/*
 * XREFs of BasepCpuSetMasksToGroupAffinities @ 0x18018FCA4
 * Callers:
 *     GetThreadSelectedCpuSetMasks @ 0x18018D8F0 (GetThreadSelectedCpuSetMasks.c)
 *     GetProcessDefaultCpuSetMasks @ 0x180190860 (GetProcessDefaultCpuSetMasks.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall BasepCpuSetMasksToGroupAffinities(
        __int64 *a1,
        unsigned __int16 a2,
        __int64 a3,
        unsigned __int16 a4,
        unsigned __int16 *a5)
{
  unsigned __int16 v6; // r10
  unsigned __int16 i; // r11
  __int64 v8; // rdx
  __int64 v9; // rax

  v6 = 0;
  for ( i = 0; i < a2; ++a1 )
  {
    v8 = *a1;
    if ( *a1 )
    {
      if ( v6 < a4 )
      {
        v9 = 2LL * v6;
        *(_OWORD *)(a3 + 8 * v9) = 0LL;
        *(_WORD *)(a3 + 8 * v9 + 8) = i;
        *(_QWORD *)(a3 + 8 * v9) = v8;
      }
      ++v6;
    }
    ++i;
  }
  *a5 = v6;
  if ( v6 <= a4 )
    return 1LL;
  RtlSetLastWin32Error(0x7Au);
  return 0LL;
}
