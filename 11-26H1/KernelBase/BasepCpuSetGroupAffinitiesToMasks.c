/*
 * XREFs of BasepCpuSetGroupAffinitiesToMasks @ 0x18018E96C
 * Callers:
 *     SetThreadSelectedCpuSetMasks @ 0x18018CBD0 (SetThreadSelectedCpuSetMasks.c)
 *     SetProcessDefaultCpuSetMasks @ 0x18018FA80 (SetProcessDefaultCpuSetMasks.c)
 * Callees:
 *     memset_0 @ 0x180130ADB (memset_0.c)
 */

__int64 __fastcall BasepCpuSetGroupAffinitiesToMasks(__int64 a1, unsigned __int16 a2, void *a3, unsigned __int16 a4)
{
  unsigned __int16 i; // r10
  __int64 v9; // rcx
  __int64 v10; // rax

  memset_0(a3, 0, 8LL * a4);
  for ( i = 0; i < a2; ++i )
  {
    if ( *(_WORD *)(a1 + 16LL * i + 8) >= a4 || (v9 = *(unsigned __int16 *)(a1 + 16LL * i + 8), *((_QWORD *)a3 + v9)) )
    {
      RtlSetLastWin32Error(0x32Du);
      return 0LL;
    }
    v10 = *(_QWORD *)(a1 + 16LL * i);
    *((_QWORD *)a3 + v9) = v10;
  }
  return 1LL;
}
