/*
 * XREFs of BasepCpuSetMasksToIdList @ 0x180126CC4
 * Callers:
 *     GetThreadSelectedCpuSets @ 0x180126BF0 (GetThreadSelectedCpuSets.c)
 *     GetProcessDefaultCpuSets @ 0x18018F5C0 (GetProcessDefaultCpuSets.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall BasepCpuSetMasksToIdList(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4, _DWORD *a5)
{
  __int64 v5; // r10
  __int64 i; // r11
  unsigned __int64 j; // rdx
  __int64 v9; // rbx

  v5 = 0LL;
  for ( i = 0LL; (unsigned int)i < a2; i = (unsigned int)(i + 1) )
  {
    for ( j = *(_QWORD *)(a1 + 8 * i); j; v5 = (unsigned int)(v5 + 1) )
    {
      _BitScanForward64((unsigned __int64 *)&v9, j);
      j &= ~(1LL << v9);
      if ( (unsigned int)v5 < a4 )
        *(_DWORD *)(a3 + 4 * v5) = v9 | ((_DWORD)i << 16) | 0x100;
    }
  }
  *a5 = v5;
  if ( (unsigned int)v5 <= a4 )
    return 1LL;
  RtlSetLastWin32Error(0x7Au);
  return 0LL;
}
