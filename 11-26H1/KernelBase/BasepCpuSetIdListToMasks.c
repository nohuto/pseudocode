/*
 * XREFs of BasepCpuSetIdListToMasks @ 0x18018E9F0
 * Callers:
 *     SetThreadSelectedCpuSets @ 0x18018CCB0 (SetThreadSelectedCpuSets.c)
 *     SetProcessDefaultCpuSets @ 0x18018FB60 (SetProcessDefaultCpuSets.c)
 * Callees:
 *     memset_0 @ 0x180130ADB (memset_0.c)
 */

__int64 __fastcall BasepCpuSetIdListToMasks(__int64 a1, unsigned int a2, void *a3, unsigned int a4)
{
  __int64 i; // r10
  unsigned int v9; // ecx

  memset_0(a3, 0, 8LL * a4);
  for ( i = 0LL; (unsigned int)i < a2; i = (unsigned int)(i + 1) )
  {
    v9 = *(_DWORD *)(a1 + 4 * i) - 256;
    if ( HIWORD(v9) >= a4 || (v9 & 0xC0) != 0 )
    {
      RtlSetLastWin32Error(0x32Du);
      return 0LL;
    }
    *((_QWORD *)a3 + HIWORD(v9)) |= 1LL << v9;
  }
  return 1LL;
}
