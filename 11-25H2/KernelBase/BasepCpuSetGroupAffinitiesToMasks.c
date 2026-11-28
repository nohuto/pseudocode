/*
 * XREFs of BasepCpuSetGroupAffinitiesToMasks @ 0x18018FB60
 * Callers:
 *     SetThreadSelectedCpuSetMasks @ 0x18018DAB0 (SetThreadSelectedCpuSetMasks.c)
 *     SetProcessDefaultCpuSetMasks @ 0x180190E70 (SetProcessDefaultCpuSetMasks.c)
 * Callees:
 *     memset_0 @ 0x180126E91 (memset_0.c)
 */

__int64 __fastcall BasepCpuSetGroupAffinitiesToMasks(__int64 a1, unsigned __int16 a2, void *a3, unsigned __int16 a4)
{
  unsigned __int16 i; // r10
  __m128i v9; // xmm0
  unsigned __int16 epi16; // ax

  memset_0(a3, 0, 8LL * a4);
  for ( i = 0; i < a2; ++i )
  {
    v9 = *(__m128i *)(a1 + 16LL * i);
    epi16 = _mm_extract_epi16(v9, 4);
    if ( epi16 >= a4 || *((_QWORD *)a3 + epi16) )
    {
      RtlSetLastWin32Error(0x32Du);
      return 0LL;
    }
    *((_QWORD *)a3 + epi16) = v9.m128i_i64[0];
  }
  return 1LL;
}
