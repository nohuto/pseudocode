/*
 * XREFs of BasepCpuSetMasksToGroupAffinities @ 0x18018EA78
 * Callers:
 *     GetThreadSelectedCpuSetMasks @ 0x18018CB00 (GetThreadSelectedCpuSetMasks.c)
 *     GetProcessDefaultCpuSetMasks @ 0x18018F4F0 (GetProcessDefaultCpuSetMasks.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall BasepCpuSetMasksToGroupAffinities(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        unsigned __int16 a4,
        unsigned __int16 *a5)
{
  unsigned __int16 v5; // r10
  unsigned __int16 i; // r11
  __int64 v8; // rcx
  __int64 v9; // rax

  v5 = 0;
  for ( i = 0; i < a2; ++i )
  {
    v8 = *(_QWORD *)(a1 + 8LL * i);
    if ( v8 )
    {
      if ( v5 < a4 )
      {
        v9 = 2LL * v5;
        *(_OWORD *)(a3 + 8 * v9) = 0LL;
        *(_WORD *)(a3 + 8 * v9 + 8) = i;
        *(_QWORD *)(a3 + 8 * v9) = v8;
      }
      ++v5;
    }
  }
  *a5 = v5;
  if ( v5 <= a4 )
    return 1LL;
  RtlSetLastWin32Error(0x7Au);
  return 0LL;
}
