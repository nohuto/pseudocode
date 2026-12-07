/*
 * XREFs of ?bGetNtoW_Win31@@YAHPEAUMATRIX@@PEAUtagLOGFONTW@@AEAVIFIOBJ@@AEAVUDCOBJ@@KH@Z
 * Callers:
 *     ?bGetNtoD_Win31@@YAHPEAU_FD_XFORM@@PEAUtagLOGFONTW@@AEAVIFIOBJ@@AEAVUDCOBJ@@KQEAU_POINTL@@H@Z
 * Callees:
 *     ?bIsZero@EFLOAT@@QEBAHXZ
 *     ?lGetDefaultWorldHeight@@YAJAEAVUDCOBJ@@@Z
 *     ?ulLogPixelsX@PDEVOBJ@@QEBAKXZ
 *     ?ulLogPixelsY@PDEVOBJ@@QEBAKXZ
 *     __security_check_cookie
 */

__int64 __fastcall bGetNtoW_Win31(
        struct MATRIX *a1,
        struct tagLOGFONTW *a2,
        __int16 **a3,
        struct UDCOBJ *a4,
        char a5,
        int a6)
{
  __int64 v6; // r10
  BOOL v11; // eax
  bool v12; // r15
  LONG lfHeight; // ebx
  int v14; // r13d
  __int16 *v15; // rax
  int v16; // ecx
  float v17; // xmm3_4
  float v18; // xmm4_4
  __m128i v19; // xmm9
  _DWORD *v20; // rbx
  LONG lfWidth; // ecx
  int v22; // r15d
  float v23; // xmm0_4
  float v24; // xmm6_4
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  int v26; // esi
  unsigned int v27; // eax
  int v28; // eax
  int v29; // ebx
  int v30; // ecx
  LONG lfOrientation; // eax
  __m128i v33; // xmm0
  __int32 v34; // eax
  __int128 v35; // xmm1
  int v36; // eax
  __int128 v37; // xmm0
  __int16 *v38; // rsi
  LONG v39; // edx
  int v40; // r9d
  int v41; // r8d
  float v42; // xmm2_4
  float v43; // xmm6_4
  __m128i v44; // xmm1
  int v45; // edx
  unsigned int v46; // ecx
  __int64 v47; // rax
  __int64 v48; // rax
  __int64 v49; // rax
  int v50; // ecx
  __int64 v51; // rax
  int *v52; // rdx
  int v53; // ecx
  float v54; // xmm2_4
  __m128i v55; // xmm0
  int v56; // r10d
  unsigned int v57; // r8d
  __int64 v58; // rax
  __int64 v59; // rax
  __int64 v60; // rax
  float v61; // xmm4_4
  __m128i v62; // xmm1
  bool v63; // [rsp+28h] [rbp-A9h]
  __int64 v64; // [rsp+30h] [rbp-A1h]
  BOOL v65; // [rsp+38h] [rbp-99h]
  _DWORD *v66; // [rsp+40h] [rbp-91h] BYREF
  struct MATRIX *v67; // [rsp+48h] [rbp-89h] BYREF
  _DWORD v68[4]; // [rsp+50h] [rbp-81h] BYREF
  __int64 v69; // [rsp+60h] [rbp-71h]
  __int64 v70; // [rsp+68h] [rbp-69h]
  int v71; // [rsp+70h] [rbp-61h]
  __int128 v72; // [rsp+78h] [rbp-59h] BYREF
  __int128 v73; // [rsp+88h] [rbp-49h]
  int v74; // [rsp+98h] [rbp-39h]

  v6 = *(_QWORD *)a4;
  v11 = *(float *)(*(_QWORD *)a4 + 452LL) != 0.0 && !EFLOAT::bIsZero((EFLOAT *)(v6 + 456));
  v65 = v11;
  v12 = (a5 & 2) == 0 && (v11 || (*(_DWORD *)(*(_QWORD *)(v6 + 976) + 340LL) & 0x1000) == 0);
  lfHeight = a2->lfHeight;
  v14 = 1;
  v63 = v12;
  if ( !a2->lfHeight )
  {
    lfHeight = lGetDefaultWorldHeight(a4);
  }
  if ( *(_DWORD *)(*(_QWORD *)(W32GetSessionState(a1, a2) + 96) + 19708LL)
    && !_wcsicmp(a2->lfFaceName, L"MS Shell Dlg")
    && !a6 )
  {
    if ( lfHeight > 0 )
    {
      if ( lfHeight >= 12 )
      {
        if ( lfHeight <= 15 )
        {
          v15 = *a3;
          lfHeight = 14;
          goto LABEL_38;
        }
        if ( lfHeight <= 19 )
        {
          lfHeight = 16;
        }
      }
    }
    else
    {
      if ( (unsigned int)(lfHeight + 12) <= 3 )
      {
        v15 = *a3;
        lfHeight = -11;
        goto LABEL_12;
      }
      if ( (unsigned int)(lfHeight + 15) <= 2 )
      {
        v15 = *a3;
        lfHeight = -13;
        goto LABEL_12;
      }
    }
  }
  v15 = *a3;
  if ( lfHeight <= 0 )
  {
LABEL_12:
    v16 = v15[28];
    lfHeight = -lfHeight;
    goto LABEL_13;
  }
LABEL_38:
  v16 = v15[30] + v15[31];
LABEL_13:
  v17 = (float)lfHeight / (float)v16;
  v18 = v17;
  *((float *)a1 + 3) = v17;
  if ( v12 )
  {
    v51 = *(_QWORD *)a4;
    if ( v65 )
    {
      v19 = (__m128i)*(unsigned int *)(v51 + 452);
      v54 = *(float *)(v51 + 456);
    }
    else
    {
      v52 = *(int **)(v51 + 976);
      v53 = v52[85];
      if ( (v53 & 0x1000) != 0 )
      {
        v19 = 0u;
        v54 = 0.0;
      }
      else if ( (v53 & 2) != 0 )
      {
        v19 = (__m128i)*(unsigned int *)(v51 + 320);
        *(float *)v19.m128i_i32 = *(float *)v19.m128i_i32 * 0.0625;
        v54 = *(float *)(v51 + 332) * 0.0625;
      }
      else
      {
        v62 = (__m128i)COERCE_UNSIGNED_INT((float)v52[83]);
        *(float *)v62.m128i_i32 = *(float *)v62.m128i_i32 / (float)v52[79];
        v19 = v62;
        v54 = (float)v52[84] / (float)v52[80];
      }
    }
    if ( *(float *)v19.m128i_i32 != 1.0 )
    {
      v14 = 0;
    }
    if ( v54 != 1.0 )
    {
      v17 = v54 * v17;
    }
    if ( v17 < 0.0 )
    {
      LODWORD(v17) ^= _xmm;
    }
    if ( v54 < 0.0 )
    {
      *((_DWORD *)a1 + 3) ^= _xmm;
    }
  }
  else
  {
    v19 = 0u;
  }
  v20 = *(_DWORD **)(*(_QWORD *)a4 + 48LL);
  v66 = v20;
  if ( !v20 )
  {
    return 0LL;
  }
  lfWidth = a2->lfWidth;
  v22 = v14;
  v23 = v17;
  if ( !lfWidth )
  {
    goto LABEL_17;
  }
  v38 = *a3;
  v39 = -lfWidth;
  v40 = 1;
  if ( lfWidth > 0 )
  {
    v39 = a2->lfWidth;
  }
  v41 = v39;
  v42 = (float)v38[38];
  v43 = (float)v39;
  v44 = (__m128i)LODWORD(v42);
  if ( v63 )
  {
    if ( !v14 )
    {
      v55 = v19;
      *(float *)v55.m128i_i32 = *(float *)v19.m128i_i32 * v43;
      v56 = _mm_cvtsi128_si32(v55);
      v43 = *(float *)v19.m128i_i32 * v43;
      v57 = (unsigned __int8)(v56 >> 23);
      if ( v57 > 0x9E )
      {
        v40 = 0;
        v41 = v39;
      }
      else
      {
        v58 = v56 & 0x7FFFFF | 0x800000LL;
        if ( v57 < 0x76 )
        {
          v59 = v58 >> (118 - (unsigned __int8)v57);
        }
        else
        {
          v59 = v58 << ((unsigned __int8)v57 - 118);
        }
        v60 = (v59 + 0x80000000LL) >> 32;
        v41 = -(int)v60;
        if ( v56 >= 0 )
        {
          v41 = v60;
        }
      }
    }
    if ( v43 < 0.0 )
    {
      LODWORD(v43) ^= _xmm;
    }
    if ( v41 < 0 )
    {
      v41 = -v41;
    }
  }
  *(float *)v44.m128i_i32 = v42 * v17;
  v45 = _mm_cvtsi128_si32(v44);
  v46 = (unsigned __int8)(v45 >> 23);
  if ( v46 > 0x9E )
  {
    v22 = v14;
    v23 = v17;
  }
  else
  {
    v47 = v45 & 0x7FFFFF | 0x800000LL;
    if ( v46 < 0x76 )
    {
      v48 = v47 >> (118 - (unsigned __int8)v46);
    }
    else
    {
      v48 = v47 << ((unsigned __int8)v46 - 118);
    }
    v23 = v17;
    v49 = (v48 + 0x80000000LL) >> 32;
    v22 = v14;
    v50 = -(int)v49;
    if ( v45 >= 0 )
    {
      v50 = v49;
    }
    if ( v50 > 0 && v40 && v41 / 256 < v50 )
    {
      goto LABEL_54;
    }
  }
  if ( (*((_DWORD *)v38 + 12) & 4) != 0 )
  {
LABEL_54:
    v24 = v43 / v42;
    goto LABEL_29;
  }
LABEL_17:
  if ( (*((_DWORD *)*a3 + 12) & 4) != 0 )
  {
    v24 = v18;
    if ( !v22 )
    {
      v61 = v18 * *(float *)v19.m128i_i32;
      v24 = v61;
      if ( v61 < 0.0 )
      {
        LODWORD(v24) = LODWORD(v61) ^ _xmm;
      }
    }
  }
  else
  {
    v24 = v23;
  }
  v64 = *((_QWORD *)*a3 + 16);
  CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
  if ( (v20[10] & 1) != 0 && (CurrentThreadDpiAwarenessContext & 0xF) - 1 > 1 )
  {
    v26 = (CurrentThreadDpiAwarenessContext >> 8) & 0x1FF;
  }
  else
  {
    v26 = v20[540];
  }
  v27 = W32GetCurrentThreadDpiAwarenessContext();
  if ( (v20[10] & 1) != 0 && (v27 & 0xF) - 1 > 1 )
  {
    v28 = (v27 >> 8) & 0x1FF;
  }
  else
  {
    v28 = v20[541];
  }
  if ( v26 == v28 || v65 )
  {
    v29 = HIDWORD(v64);
    v30 = v64;
  }
  else
  {
    v29 = PDEVOBJ::ulLogPixelsX((PDEVOBJ *)&v66) * HIDWORD(v64);
    v30 = PDEVOBJ::ulLogPixelsY((PDEVOBJ *)&v66) * v64;
  }
  if ( v30 != v29 )
  {
    v24 = (float)((float)v29 * v24) / (float)v30;
  }
LABEL_29:
  if ( !v22 )
  {
    v24 = v24 / *(float *)v19.m128i_i32;
  }
  *(float *)a1 = v24;
  v67 = a1;
  *((_QWORD *)a1 + 2) = 0LL;
  *(_QWORD *)((char *)a1 + 4) = 0LL;
  if ( (*((_DWORD *)*a3 + 12) & 4) == 0 )
  {
    goto LABEL_32;
  }
  lfOrientation = a2->lfOrientation;
  if ( !lfOrientation )
  {
    goto LABEL_32;
  }
  v33 = (__m128i)COERCE_UNSIGNED_INT((float)lfOrientation);
  v70 = 0LL;
  v71 = 0;
  v74 = 0;
  *(float *)v33.m128i_i32 = *(float *)v33.m128i_i32 / 10.0;
  v72 = 0LL;
  v73 = 0LL;
  v68[0] = efCos((unsigned int)_mm_cvtsi128_si32(v33));
  v68[3] = v68[0];
  v34 = efSin((unsigned int)_mm_cvtsi128_si32(v33));
  v35 = *((_OWORD *)a1 + 1);
  v69 = 0LL;
  v33.m128i_i32[0] = v34;
  v36 = *((_DWORD *)a1 + 8);
  v68[1] = v33.m128i_i32[0];
  v68[2] = v33.m128i_i32[0] ^ _xmm;
  v37 = *(_OWORD *)a1;
  v74 = v36;
  v73 = v35;
  v72 = v37;
  if ( (unsigned __int8)EXFORMOBJ::bMultiply((__int64)&v67, (__int64)&v72, (__int64)v68, 0LL) )
  {
LABEL_32:
    *((_DWORD *)a1 + 1) ^= _xmm;
    *((_DWORD *)a1 + 3) ^= _xmm;
    EXFORMOBJ::vComputeAccelFlags((__int64)&v67, 8LL);
    return 1LL;
  }
  return 0LL;
}
