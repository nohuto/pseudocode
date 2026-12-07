/*
 * XREFs of ?vGetNtoW@@YAXPEAUMATRIX@@PEAUtagLOGFONTW@@AEAVIFIOBJ@@AEAVUDCOBJ@@@Z
 * Callers:
 *     ?bGetNtoD@@YAHPEAU_FD_XFORM@@PEAUtagLOGFONTW@@AEAVIFIOBJ@@AEAVUDCOBJ@@QEAU_POINTL@@@Z
 * Callees:
 *     ?lGetDefaultWorldHeight@@YAJAEAVUDCOBJ@@@Z
 *     ?ulLogPixelsX@PDEVOBJ@@QEBAKXZ
 *     ?ulLogPixelsY@PDEVOBJ@@QEBAKXZ
 */

void __fastcall vGetNtoW(struct MATRIX *a1, struct tagLOGFONTW *a2, struct IFIOBJ *a3, struct UDCOBJ *a4)
{
  LONG lfHeight; // eax
  bool v9; // cc
  float v10; // xmm0_4
  float v11; // xmm1_4
  __m128i v12; // xmm0
  __m128i v13; // xmm1
  LONG lfWidth; // ecx
  float v15; // xmm0_4
  float v16; // xmm8_4
  float v17; // xmm7_4
  _DWORD *v18; // rbx
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  int v20; // esi
  unsigned int v21; // eax
  int v22; // eax
  unsigned int lfOrientation; // edx
  __int64 v24; // rcx
  int v25; // eax
  int v26; // xmm0_4
  unsigned int v27; // eax
  int v28; // esi
  unsigned int v29; // eax
  int v30; // eax
  __m128i v31; // xmm0
  float v32; // xmm9_4
  float v33; // eax
  float v34; // xmm9_4
  int v35; // xmm0_4
  float v36; // xmm6_4
  float v37; // xmm6_4
  _DWORD *v38; // [rsp+90h] [rbp+8h] BYREF
  struct MATRIX *v39; // [rsp+98h] [rbp+10h] BYREF

  lfHeight = a2->lfHeight;
  v9 = a2->lfHeight <= 0;
  if ( !a2->lfHeight )
  {
    lfHeight = lGetDefaultWorldHeight(a4);
    v9 = lfHeight <= 0;
  }
  if ( !v9 )
  {
    v12 = _mm_cvtsi32_si128(lfHeight);
    v13 = _mm_cvtsi32_si128(*(__int16 *)(*(_QWORD *)a3 + 60LL) + *(__int16 *)(*(_QWORD *)a3 + 62LL));
    goto LABEL_6;
  }
  v10 = 0.0;
  v11 = 0.0;
  if ( lfHeight < 0 )
  {
    v12 = _mm_cvtsi32_si128(-lfHeight);
    v13 = _mm_cvtsi32_si128(*(__int16 *)(*(_QWORD *)a3 + 56LL));
LABEL_6:
    LODWORD(v11) = _mm_cvtepi32_ps(v13).m128_u32[0];
    LODWORD(v10) = _mm_cvtepi32_ps(v12).m128_u32[0];
  }
  lfWidth = a2->lfWidth;
  v15 = v10 / v11;
  v16 = v15;
  if ( lfWidth && *(__int16 *)(*(_QWORD *)a3 + 76LL) >= 0 )
  {
    if ( lfWidth < 0 )
    {
      lfWidth = -lfWidth;
    }
    v17 = (float)lfWidth / (float)*(__int16 *)(*(_QWORD *)a3 + 76LL);
  }
  else
  {
    v17 = v15;
  }
  v18 = *(_DWORD **)(*(_QWORD *)a4 + 48LL);
  v38 = v18;
  if ( v18 )
  {
    CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
    if ( (v18[10] & 1) != 0 && (CurrentThreadDpiAwarenessContext & 0xF) - 1 > 1 )
    {
      v20 = (CurrentThreadDpiAwarenessContext >> 8) & 0x1FF;
    }
    else
    {
      v20 = v18[540];
    }
    v21 = W32GetCurrentThreadDpiAwarenessContext();
    if ( (v18[10] & 1) != 0 && (v21 & 0xF) - 1 > 1 )
    {
      v22 = (v21 >> 8) & 0x1FF;
    }
    else
    {
      v22 = v18[541];
    }
    if ( v20 != v22 )
    {
      PDEVOBJ::ulLogPixelsX((PDEVOBJ *)&v38);
      PDEVOBJ::ulLogPixelsY((PDEVOBJ *)&v38);
    }
  }
  *(_QWORD *)a1 = 0LL;
  *((_QWORD *)a1 + 1) = 0LL;
  lfOrientation = a2->lfOrientation;
  v24 = 3600 - lfOrientation;
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a4 + 976LL) + 340LL) & 0x40) == 0 )
  {
    v24 = lfOrientation;
  }
  v25 = lNormAngle(v24);
  if ( v25 )
  {
    switch ( v25 )
    {
      case 900:
        *((float *)a1 + 1) = v17;
        *((float *)a1 + 2) = v15;
        if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a4 + 976LL) + 340LL) & 0x40) == 0 )
        {
          *((_DWORD *)a1 + 1) ^= _xmm;
        }
        *((_DWORD *)a1 + 2) ^= _xmm;
        break;
      case 1800:
        *(float *)a1 = v17;
        v35 = *(_DWORD *)a1;
        *((float *)a1 + 3) = v16;
        *(_DWORD *)a1 = v35 ^ _xmm;
        if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a4 + 976LL) + 340LL) & 0x40) == 0 )
        {
          break;
        }
        v26 = *((_DWORD *)a1 + 3) ^ _xmm;
        goto LABEL_23;
      case 2700:
        *((float *)a1 + 1) = v17;
        *((float *)a1 + 2) = v15;
        if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a4 + 976LL) + 340LL) & 0x40) != 0 )
        {
          *((_DWORD *)a1 + 1) ^= _xmm;
        }
        break;
      default:
        v31 = (__m128i)COERCE_UNSIGNED_INT((float)v25);
        *(float *)v31.m128i_i32 = *(float *)v31.m128i_i32 / 10.0;
        v32 = COERCE_FLOAT(efCos((unsigned int)_mm_cvtsi128_si32(v31)));
        v33 = COERCE_FLOAT(efSin((unsigned int)_mm_cvtsi128_si32(v31)));
        *(float *)v31.m128i_i32 = v32 * v17;
        v34 = v32 * v16;
        *(_DWORD *)a1 = v31.m128i_i32[0];
        *((float *)a1 + 3) = v34;
        *((float *)a1 + 1) = v33 * v17;
        *((_DWORD *)a1 + 2) = COERCE_UNSIGNED_INT(v33 * v16) ^ _xmm;
        if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a4 + 976LL) + 340LL) & 0x40) == 0 )
        {
          *((_DWORD *)a1 + 1) = COERCE_UNSIGNED_INT(v33 * v17) ^ _xmm;
          *((_DWORD *)a1 + 3) = LODWORD(v34) ^ _xmm;
        }
        break;
    }
  }
  else
  {
    *(float *)a1 = v17;
    *((float *)a1 + 3) = v15;
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a4 + 976LL) + 340LL) & 0x40) == 0 )
    {
      v26 = *((_DWORD *)a1 + 3) ^ _xmm;
LABEL_23:
      *((_DWORD *)a1 + 3) = v26;
    }
  }
  v27 = W32GetCurrentThreadDpiAwarenessContext();
  if ( (v18[10] & 1) != 0 && (v27 & 0xF) - 1 > 1 )
  {
    v28 = (v27 >> 8) & 0x1FF;
  }
  else
  {
    v28 = v18[540];
  }
  v29 = W32GetCurrentThreadDpiAwarenessContext();
  if ( (v18[10] & 1) != 0 && (v29 & 0xF) - 1 > 1 )
  {
    v30 = (v29 >> 8) & 0x1FF;
  }
  else
  {
    v30 = v18[541];
  }
  if ( v28 != v30 )
  {
    v36 = (float)(int)PDEVOBJ::ulLogPixelsX((PDEVOBJ *)&v38);
    v37 = v36 / (float)(int)PDEVOBJ::ulLogPixelsY((PDEVOBJ *)&v38);
    if ( a2->lfWidth )
    {
      *((float *)a1 + 1) = *((float *)a1 + 1) / v37;
    }
    else
    {
      *(float *)a1 = v37 * *(float *)a1;
    }
    *((float *)a1 + 2) = v37 * *((float *)a1 + 2);
  }
  v39 = a1;
  EXFORMOBJ::vRemoveTranslation((__int64)&v39);
  EXFORMOBJ::vComputeAccelFlags((__int64)&v39, 8LL);
}
