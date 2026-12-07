/*
 * XREFs of GetScreenRectForDpi
 * Callers:
 *     ?CalcVirtualScreenClipRegion@@YAXPEAUHRGN__@@PEAUtagWND@@@Z
 *     ?MiPConvertPoint@@YA?AUtagPOINT@@PEAUtagWND@@AEBU1@@Z
 *     ?xxxInitializeMoveSizeData@@YAXPEAUtagWND@@PEAUMOVESIZEDATA@@IK@Z
 *     _GetMouseMovePointsEx
 *     _GetPointerDeviceRects
 *     CheckFullScreen
 *     GetMaxTrackSizeForWindow
 *     GetScreenRect
 *     RemapHimetricPointsForMultiMonDigitizers
 *     VirtualizeMultiMonDigitizerSize
 *     xxxSoundSentry
 * Callees:
 *     GetMonitorRectForDpi
 */

__m128i *__fastcall GetScreenRectForDpi(__m128i *a1, __int64 a2)
{
  unsigned __int16 v2; // si
  __int64 *DispInfo; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __m128i v7; // xmm0
  __int64 v9; // rdi
  __m128i v10; // xmm2
  int v11; // r12d
  int v12; // ebp
  int v13; // r15d
  int v14; // r14d
  __m128i *MonitorRectForDpi; // rax
  __m128i v16; // xmm0
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // xmm0_8
  unsigned __int64 v19; // rax
  __int64 v20; // rax
  __m128i v21; // [rsp+20h] [rbp-48h] BYREF
  __m128i v22; // [rsp+30h] [rbp-38h] BYREF

  v2 = a2;
  DispInfo = (__int64 *)GetDispInfo(a1, a2);
  v6 = *DispInfo;
  if ( !v2 )
  {
    v7 = *(__m128i *)(v6 + 24);
LABEL_3:
    *a1 = v7;
    return a1;
  }
  if ( *(_DWORD *)v6 == 1 )
  {
    v20 = GetDispInfo(v6, v5);
    v7 = *GetMonitorRectForDpi(&v21, *(_QWORD *)(v20 + 104), v2);
    goto LABEL_3;
  }
  v9 = DispInfo[14];
  v10 = 0LL;
  v21 = 0LL;
  if ( v9 )
  {
    v11 = _mm_cvtsi128_si32((__m128i)0LL);
    v12 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 12));
    v13 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 4));
    v14 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 8));
    do
    {
      if ( (*(_DWORD *)(*(_QWORD *)(v9 + 40) + 24LL) & 1) != 0 )
      {
        MonitorRectForDpi = GetMonitorRectForDpi(&v22, v9, v2);
        v16 = *MonitorRectForDpi;
        v17 = MonitorRectForDpi->m128i_i64[0];
        v18 = _mm_srli_si128(v16, 8).m128i_u64[0];
        if ( v11 >= (int)v17 )
        {
          v11 = v17;
        }
        v19 = HIDWORD(v17);
        v21.m128i_i32[0] = v11;
        if ( v13 >= (int)v19 )
        {
          v13 = v19;
        }
        v21.m128i_i32[1] = v13;
        if ( v14 <= (int)v18 )
        {
          v14 = v18;
        }
        v21.m128i_i32[2] = v14;
        if ( v12 <= SHIDWORD(v18) )
        {
          v12 = HIDWORD(v18);
        }
        v21.m128i_i32[3] = v12;
        v10 = _mm_loadu_si128(&v21);
      }
      v9 = *(_QWORD *)(v9 + 56);
    }
    while ( v9 );
  }
  *a1 = v10;
  return a1;
}
