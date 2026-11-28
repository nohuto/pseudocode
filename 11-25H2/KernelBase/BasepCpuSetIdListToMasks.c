/*
 * XREFs of BasepCpuSetIdListToMasks @ 0x18018FC04
 * Callers:
 *     SetThreadSelectedCpuSets @ 0x18018DB90 (SetThreadSelectedCpuSets.c)
 *     SetProcessDefaultCpuSets @ 0x180190F50 (SetProcessDefaultCpuSets.c)
 * Callees:
 *     memset_0 @ 0x180126E91 (memset_0.c)
 */

__int64 __fastcall BasepCpuSetIdListToMasks(__int64 a1, unsigned int a2, void *a3, unsigned int a4)
{
  __int64 i; // r10
  unsigned int v9; // r8d
  __int64 v10; // rax

  memset_0(a3, 0, 8LL * a4);
  for ( i = 0LL; (unsigned int)i < a2; i = (unsigned int)(i + 1) )
  {
    v9 = *(unsigned __int8 *)(a1 + 4 * i);
    v10 = (unsigned int)(*(_DWORD *)(a1 + 4 * i) - 256) >> 16;
    if ( (unsigned int)v10 >= a4 || v9 >= 0x40 )
    {
      RtlSetLastWin32Error(0x32Du);
      return 0LL;
    }
    *((_QWORD *)a3 + v10) |= 1LL << v9;
  }
  return 1LL;
}
