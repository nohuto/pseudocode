/*
 * XREFs of ?_LoadPVLInfo@CSwitchThumbnailDeviceManager@@AEAAJXZ
 * Callers:
 *     ?_EnsureDevice@CSwitchThumbnailDeviceManager@@AEAAJXZ
 * Callees:
 *     ?_LoadPVLInfoForTarget@CSwitchThumbnailDeviceManager@@AEAAJW4DCompThumbnailAnimation@@HH@Z
 *     __security_check_cookie
 */

__int64 __fastcall CSwitchThumbnailDeviceManager::_LoadPVLInfo(CSwitchThumbnailDeviceManager *this)
{
  __int64 result; // rax
  unsigned int *v3; // rbx
  unsigned int v4; // esi
  _OWORD v5[27]; // [rsp+28h] [rbp-E0h] BYREF

  result = 0LL;
  if ( !*((_QWORD *)this + 21) )
  {
    v3 = (unsigned int *)v5 + 1;
    v4 = 0;
    v5[0] = _mm_load_si128((const __m128i *)&_xmm);
    v5[2] = _mm_load_si128((const __m128i *)&_xmm);
    v5[1] = _mm_load_si128((const __m128i *)&_xmm);
    v5[4] = _mm_load_si128((const __m128i *)&_xmm);
    v5[3] = _mm_load_si128((const __m128i *)&_xmm);
    v5[6] = _mm_load_si128((const __m128i *)&_xmm);
    v5[5] = _mm_load_si128((const __m128i *)&_xmm);
    v5[8] = _mm_load_si128((const __m128i *)&_xmm);
    v5[7] = _mm_load_si128((const __m128i *)&_xmm);
    v5[10] = _mm_load_si128((const __m128i *)&_xmm);
    v5[9] = _mm_load_si128((const __m128i *)&_xmm);
    v5[12] = _mm_load_si128((const __m128i *)&_xmm);
    v5[11] = _mm_load_si128((const __m128i *)&_xmm);
    v5[14] = _mm_load_si128((const __m128i *)&_xmm);
    v5[13] = _mm_load_si128((const __m128i *)&_xmm);
    v5[16] = _mm_load_si128((const __m128i *)&_xmm);
    v5[15] = _mm_load_si128((const __m128i *)&_xmm);
    v5[18] = _mm_load_si128((const __m128i *)&_xmm);
    v5[17] = _mm_load_si128((const __m128i *)&_xmm);
    v5[20] = _mm_load_si128((const __m128i *)&_xmm);
    v5[19] = _mm_load_si128((const __m128i *)&_xmm);
    v5[22] = _mm_load_si128((const __m128i *)&_xmm);
    v5[21] = _mm_load_si128((const __m128i *)&_xmm);
    v5[24] = _mm_load_si128((const __m128i *)&_xmm);
    v5[23] = _mm_load_si128((const __m128i *)&_xmm);
    v5[26] = _mm_load_si128((const __m128i *)&_xmm);
    v5[25] = _mm_load_si128((const __m128i *)&_xmm);
    do
    {
      if ( (int)result < 0 )
      {
        break;
      }
      result = CSwitchThumbnailDeviceManager::_LoadPVLInfoForTarget((__int64)this, *(v3 - 1), *v3, v3[1]);
      ++v4;
      v3 += 3;
    }
    while ( v4 < 0x24 );
  }
  return result;
}
