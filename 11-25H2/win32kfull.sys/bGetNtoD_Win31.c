/*
 * XREFs of ?bGetNtoD_Win31@@YAHPEAU_FD_XFORM@@PEAUtagLOGFONTW@@AEAVIFIOBJ@@AEAVUDCOBJ@@KQEAU_POINTL@@H@Z
 * Callers:
 *     ??0RESETFCOBJ@@QEAA@AEAVUDCOBJ@@AEAVRFONTOBJ@@PEAU_MAT2@@HK@Z
 *     ?bInit@RFONTOBJ@@QEAAHAEAVUDCOBJ@@HKAEBUTag@1@@Z
 *     ?vInit@RFONTOBJ@@QEAAXAEAVUDCOBJ@@PEAVPFE@@PEAU_EUDCLOGFONT@@H@Z
 * Callees:
 *     ?bGetNtoW_Win31@@YAHPEAUMATRIX@@PEAUtagLOGFONTW@@AEAVIFIOBJ@@AEAVUDCOBJ@@KH@Z
 *     ?bIsZero@EFLOAT@@QEBAHXZ
 *     ?bParityViolatingXform@@YAHAEBVUDCOBJ@@@Z
 *     ?ulLogPixelsX@PDEVOBJ@@QEBAKXZ
 *     ?ulLogPixelsY@PDEVOBJ@@QEBAKXZ
 *     __security_check_cookie
 */

__int64 __fastcall bGetNtoD_Win31(
        struct _FD_XFORM *a1,
        struct tagLOGFONTW *a2,
        __int16 **a3,
        struct UDCOBJ *a4,
        char a5,
        struct _POINTL *const a6,
        int a7)
{
  _DWORD *v11; // rdx
  int v12; // ecx
  __int64 v13; // r8
  __m128 v15; // xmm0
  __int16 *v16; // rax
  int v17; // ecx
  LONG v18; // ebx
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  int v20; // r14d
  unsigned int v21; // eax
  int v22; // eax
  __int64 lfEscapement; // rcx
  int v24; // edx
  __int64 v25; // rax
  int v26; // eax
  __m128i v27; // xmm0
  int v28; // eax
  int v29; // edx
  int v30; // edx
  __int64 y; // rax
  __int64 v32; // rax
  __int64 x; // rax
  float v34; // xmm6_4
  float v35; // xmm6_4
  __int128 v36; // xmm0
  int v37; // eax
  _DWORD *v38; // [rsp+38h] [rbp-D0h] BYREF
  __m128 *v39; // [rsp+40h] [rbp-C8h] BYREF
  __m128 v40; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v41; // [rsp+58h] [rbp-B0h]
  int v42; // [rsp+68h] [rbp-A0h]
  __int128 v43; // [rsp+70h] [rbp-98h] BYREF
  __int128 v44; // [rsp+80h] [rbp-88h]
  int v45; // [rsp+90h] [rbp-78h]
  __m128 v46; // [rsp+98h] [rbp-70h] BYREF
  __int128 v47; // [rsp+A8h] [rbp-60h]
  int v48; // [rsp+B8h] [rbp-50h]
  _OWORD v49[2]; // [rsp+C0h] [rbp-48h] BYREF
  int v50; // [rsp+E0h] [rbp-28h]

  v48 = 0;
  v46 = 0LL;
  v42 = 0;
  v47 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  v11 = *(_DWORD **)(W32GetSessionState(a1, a2) + 96);
  v38 = v11;
  if ( a6->x )
  {
    v12 = *((_DWORD *)*a3 + 12);
    if ( (v12 & 0x3000010) == 0 )
    {
      if ( v11[5091]
        && (v12 & 0x200000) != 0
        && ((lfEscapement = (unsigned int)a2->lfEscapement,
             (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a4 + 976LL) + 340LL) & 0x40) != 0)
          ? (v24 = (int)(3600 - lNormAngle(lfEscapement)) / 900 % 4)
          : (v24 = (int)lNormAngle(lfEscapement) / 900),
            v24) )
      {
        v29 = v24 - 1;
        if ( !v29 )
        {
          x = a6->x;
          a1->eXX = 0.0;
          a1->eYY = 0.0;
          LODWORD(a1->eYX) = dword_140386698[x];
          LODWORD(a1->eXY) = dword_140386698[a6->y];
          return 1LL;
        }
        v30 = v29 - 1;
        if ( v30 )
        {
          if ( v30 == 1 )
          {
            y = a6->y;
            a1->eXX = 0.0;
            a1->eYY = 0.0;
            LODWORD(a1->eXY) = dword_1403866C0[y];
            LODWORD(a1->eYX) = dword_1403866C0[a6->x];
          }
          return 1LL;
        }
        v32 = a6->x;
        *(_QWORD *)&a1->eXY = 0LL;
        LODWORD(a1->eXX) = dword_140386698[v32];
        v26 = dword_1403866C0[a6->y];
      }
      else
      {
        v25 = a6->x;
        *(_QWORD *)&a1->eXY = 0LL;
        LODWORD(a1->eXX) = dword_1403866C0[v25];
        v26 = dword_140386698[a6->y];
      }
      LODWORD(a1->eYY) = v26;
      return 1LL;
    }
  }
  if ( !(unsigned int)bGetNtoW_Win31((struct MATRIX *)&v46, a2, a3, a4, a5, a7) )
  {
    return 0LL;
  }
  v13 = *(_QWORD *)a4;
  v39 = &v40;
  if ( (*(_DWORD *)(*(_QWORD *)(v13 + 976) + 340LL) & 0x802) == 0x802 || (a5 & 2) != 0 )
  {
    v15 = v46;
    v42 = v48;
    v41 = v47;
  }
  else
  {
    if ( !(unsigned __int8)EXFORMOBJ::bMultiply((__int64)&v39, (__int64)&v46, v13 + 320, 0LL) )
    {
      return 0LL;
    }
    v15 = _mm_mul_ps(v40, (__m128)_xmm);
  }
  v16 = *a3;
  v40 = v15;
  v17 = *((_DWORD *)v16 + 12);
  if ( (v17 & 4) == 0 )
  {
    v18 = a2->lfEscapement;
    if ( (v17 & 0x200000) != 0 )
    {
      v18 = 900 * ((int)lNormAngle((unsigned int)v18) / 900 % 4);
    }
    if ( v18 && ((a5 & 1) == 0 || v38[5091]) )
    {
      if ( (unsigned int)bParityViolatingXform((float **)a4) )
      {
        v18 = -v18;
      }
      v27 = (__m128i)COERCE_UNSIGNED_INT((float)v18);
      *((_QWORD *)&v44 + 1) = 0LL;
      v45 = 0;
      *(float *)v27.m128i_i32 = *(float *)v27.m128i_i32 / 10.0;
      LODWORD(v43) = efCos((unsigned int)_mm_cvtsi128_si32(v27));
      HIDWORD(v43) = v43;
      v28 = efSin((unsigned int)_mm_cvtsi128_si32(v27));
      *(_QWORD *)&v44 = 0LL;
      DWORD2(v43) = v28;
      DWORD1(v43) = v28 ^ _xmm;
      v50 = v42;
      v49[0] = v40;
      v49[1] = v41;
      if ( !(unsigned __int8)EXFORMOBJ::bMultiply((__int64)&v39, (__int64)v49, (__int64)&v43, 0LL) )
      {
        return 0LL;
      }
    }
    v38 = *(_DWORD **)(*(_QWORD *)a4 + 48LL);
    CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
    if ( (v38[10] & 1) != 0 && (CurrentThreadDpiAwarenessContext & 0xF) - 1 > 1 )
    {
      v20 = (CurrentThreadDpiAwarenessContext >> 8) & 0x1FF;
    }
    else
    {
      v20 = v38[540];
    }
    v21 = W32GetCurrentThreadDpiAwarenessContext();
    if ( (v38[10] & 1) != 0 && (v21 & 0xF) - 1 > 1 )
    {
      v22 = (v21 >> 8) & 0x1FF;
    }
    else
    {
      v22 = v38[541];
    }
    if ( v20 != v22 )
    {
      v34 = (float)(int)PDEVOBJ::ulLogPixelsX((PDEVOBJ *)&v38);
      v35 = v34 / (float)(int)PDEVOBJ::ulLogPixelsY((PDEVOBJ *)&v38);
      v36 = *(_OWORD *)(*(_QWORD *)a4 + 320LL);
      v37 = *(_DWORD *)(*(_QWORD *)a4 + 352LL);
      v44 = *(_OWORD *)(*(_QWORD *)a4 + 336LL);
      v45 = v37;
      v43 = v36;
      if ( EFLOAT::bIsZero((EFLOAT *)((char *)&v43 + 4)) && EFLOAT::bIsZero((EFLOAT *)((char *)&v43 + 8)) )
      {
        v40.m128_f32[1] = v40.m128_f32[1] / v35;
        v40.m128_f32[2] = v40.m128_f32[2] * v35;
      }
      else
      {
        v40.m128_f32[0] = v40.m128_f32[0] * v35;
        v40.m128_f32[3] = v40.m128_f32[3] / v35;
      }
    }
  }
  *a1 = (struct _FD_XFORM)v40;
  return 1LL;
}
