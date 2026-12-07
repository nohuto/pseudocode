/*
 * XREFs of ?ExtTextOutRect@@YA?AV?$ReturnValueTracer@H@@AEAVXDCOBJ@@PEAUtagRECT@@AEBUTag@RFONTOBJ@@@Z
 * Callers:
 *     ?GreExtTextOutRect@@YA?AV?$ReturnValueTracer@H@@PEAUHDC__@@PEAUtagRECT@@W4EntryPoint@RFONTOBJ@@@Z
 *     ?GrepBatchTextOutRect@@YAHAEAVXDCOBJ@@PEAU_BATCHTEXTOUTRECT@@KAEBUTag@RFONTOBJ@@@Z
 * Callees:
 *     ??0?$ReturnValueTracer@K@@QEAA@K@Z
 *     ?DestSurfaceAccessCheck@@YAHPEAVSURFACE@@@Z
 *     ?GrepExtTextOutWLocked@@YA?AV?$ReturnValueTracer@H@@AEAVXDCOBJ@@HHIPEBUtagRECT@@PEBGHPEBHKPEAXKAEBUTag@RFONTOBJ@@@Z
 *     ?MulBitBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?pfnBitBlt@SURFACE@@QEAAP6AHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@ZXZ
 *     ?prgnEffRao@XDCOBJ@@QEAAPEAVREGION@@XZ
 *     ?SpBitBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?vAccumulateTight@XDCOBJ@@QEAAXPEAVECLIPOBJ@@AEAVERECTL@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     bCvtPts1
 *     bFToL
 *     EngBitBlt
 */

_DWORD *__fastcall ExtTextOutRect(__int64 a1, __int64 *a2, LONG *a3, struct RFONTOBJ::Tag *a4)
{
  _DWORD *v4; // r12
  __int64 v5; // rcx
  struct _CLIPOBJ *v6; // r13
  int v10; // ebx
  LONG v11; // eax
  int left; // r8d
  LONG top; // r9d
  __int64 right; // rdx
  __int64 v15; // rsi
  LONG bottom; // r10d
  _DWORD *v17; // rax
  int v18; // ecx
  _DWORD *v19; // rcx
  __int64 v20; // r14
  __int64 v21; // rsi
  __int64 v22; // r8
  __int64 v23; // r15
  int v24; // edx
  LONG v26; // r10d
  BOOL v27; // r15d
  LONG v28; // ecx
  LONG v29; // r9d
  LONG v30; // edx
  int v31; // eax
  RECTL v32; // xmm1
  __int64 v33; // r8
  struct _BRUSHOBJ *pbo; // rsi
  struct ECLIPOBJ *v35; // rdx
  int (*v36)(struct _SURFOBJ *, struct _SURFOBJ *, struct _SURFOBJ *, struct _CLIPOBJ *, struct _XLATEOBJ *, struct _RECTL *, struct _POINTL *, struct _POINTL *, struct _BRUSHOBJ *, struct _POINTL *, unsigned int); // r10
  struct _SURFOBJ *v37; // rcx
  int v38; // eax
  int v39; // eax
  unsigned int v40; // eax
  struct REGION *v41; // rax
  __int64 v42; // r11
  double v43; // xmm0_8
  __int64 v44; // r12
  RECTL *p_prclTrg; // r14
  POINTL *pptlSrc; // [rsp+30h] [rbp-79h]
  POINTL *pptlBrush; // [rsp+48h] [rbp-61h]
  __int64 v48; // [rsp+78h] [rbp-31h] BYREF
  __int64 v49; // [rsp+80h] [rbp-29h] BYREF
  RECTL v50; // [rsp+90h] [rbp-19h] BYREF
  RECTL prclTrg; // [rsp+A0h] [rbp-9h] BYREF

  v4 = (_DWORD *)a1;
  *(_QWORD *)&v50.left = a1;
  v5 = *a2;
  v6 = 0LL;
  if ( !*a2 || (*(_DWORD *)(v5 + 36) & 0x10000) != 0 )
  {
    goto LABEL_38;
  }
  DC::QuickInitXform(v5, (__int64)&v49, 2147484164LL);
  v10 = 1;
  if ( (*(_BYTE *)(v49 + 32) & 1) == 0 )
  {
    v10 = *GrepExtTextOutWLocked(
             &v48,
             (struct XDCOBJ *)a2,
             0,
             0,
             2,
             a3,
             0LL,
             0,
             0LL,
             *(unsigned __int8 *)(*(_QWORD *)(*a2 + 976) + 213LL),
             0LL,
             0,
             a4);
    goto LABEL_52;
  }
  v11 = a3[3];
  left = *a3;
  top = a3[1];
  right = (unsigned int)a3[2];
  v15 = *a2;
  prclTrg.bottom = v11;
  prclTrg.left = left;
  prclTrg.top = top;
  prclTrg.right = right;
  if ( (*(_BYTE *)(v49 + 32) & 0x43) == 0x43
    || (v39 = bCvtPts1(v49, (__int64)&prclTrg, 2LL),
        right = (unsigned int)prclTrg.right,
        top = prclTrg.top,
        left = prclTrg.left,
        v39) )
  {
    if ( (*(_BYTE *)(*(_QWORD *)(v15 + 976) + 108LL) & 1) != 0 )
    {
      ++left;
      right = (unsigned int)(right + 1);
      prclTrg.left = left;
      prclTrg.right = right;
    }
  }
  if ( left > (int)right )
  {
    v40 = left;
    prclTrg.left = right;
    left = right;
    prclTrg.right = v40;
    right = v40;
  }
  bottom = prclTrg.bottom;
  if ( top > prclTrg.bottom )
  {
    prclTrg.top = prclTrg.bottom;
    prclTrg.bottom = top;
    top = bottom;
  }
  if ( top == prclTrg.bottom || left == (_DWORD)right )
  {
    goto LABEL_52;
  }
  v17 = (_DWORD *)*a2;
  v18 = *(_DWORD *)(*a2 + 36);
  if ( (v18 & 0xE0) != 0 )
  {
    if ( (v18 & 0x20) != 0 )
    {
      if ( left < v17[266] )
      {
        v17[266] = left;
        right = (unsigned int)prclTrg.right;
        top = prclTrg.top;
        left = prclTrg.left;
      }
      if ( top < v17[267] )
      {
        v17[267] = top;
        right = (unsigned int)prclTrg.right;
        top = prclTrg.top;
        left = prclTrg.left;
      }
      if ( (int)right > v17[268] )
      {
        v17[268] = right;
        right = (unsigned int)prclTrg.right;
        top = prclTrg.top;
        left = prclTrg.left;
      }
      if ( prclTrg.bottom > v17[269] )
      {
        v17[269] = prclTrg.bottom;
        right = (unsigned int)prclTrg.right;
        top = prclTrg.top;
        left = prclTrg.left;
      }
    }
    v19 = (_DWORD *)*a2;
    if ( (*(_DWORD *)(*a2 + 36) & 0x80u) != 0 )
    {
      if ( left < v19[274] )
      {
        v19[274] = left;
        right = (unsigned int)prclTrg.right;
        top = prclTrg.top;
      }
      if ( top < v19[275] )
      {
        v19[275] = top;
        right = (unsigned int)prclTrg.right;
      }
      if ( (int)right > v19[276] )
      {
        v19[276] = right;
      }
      if ( prclTrg.bottom > v19[277] )
      {
        v19[277] = prclTrg.bottom;
      }
    }
  }
  v20 = *(_QWORD *)(*a2 + 496);
  v48 = v20;
  if ( !v20 )
  {
    goto LABEL_52;
  }
  if ( !(unsigned int)DestSurfaceAccessCheck((struct SURFACE *)v20, right) )
  {
    EngSetLastError(5u);
LABEL_38:
    v10 = 0;
    goto LABEL_52;
  }
  v21 = *a2;
  v22 = *(_DWORD *)(*a2 + 40) & 1LL;
  v23 = *(int *)(*a2 + 8 * v22 + 1016);
  if ( (unsigned __int64)(v23 + prclTrg.left + 0x80000000LL) <= 0xFFFFFFFF
    && (unsigned __int64)(v23 + prclTrg.right + 0x80000000LL) <= 0xFFFFFFFF )
  {
    v42 = *(int *)(v21 + 8 * v22 + 1020);
    if ( (unsigned __int64)(v42 + prclTrg.top + 0x80000000LL) <= 0xFFFFFFFF
      && (unsigned __int64)(v42 + prclTrg.bottom + 0x80000000LL) <= 0xFFFFFFFF )
    {
      v26 = v23 + prclTrg.left;
      v27 = 0;
      prclTrg.left = v26;
      v28 = *(_DWORD *)(v21 + 8 * v22 + 1016) + prclTrg.right;
      prclTrg.right = v28;
      v29 = *(_DWORD *)(v21 + 8 * v22 + 1020) + prclTrg.top;
      prclTrg.top = v29;
      v30 = *(_DWORD *)(v21 + 8 * v22 + 1020) + prclTrg.bottom;
      prclTrg.bottom = v30;
      if ( v26 >= *(_DWORD *)(v21 + 1000) && v28 <= *(_DWORD *)(v21 + 1008) && v29 >= *(_DWORD *)(v21 + 1004) )
      {
        v27 = v30 <= *(_DWORD *)(v21 + 1012);
      }
      v31 = *(_DWORD *)(v21 + 520);
      if ( (v31 & 1) != 0 && (v31 & 2) == 0 )
      {
        v44 = 0LL;
        p_prclTrg = &prclTrg;
        do
        {
          *(_QWORD *)&v43 = COERCE_UNSIGNED_INT((float)p_prclTrg->left);
          *(float *)&v43 = *(float *)&v43 * *(float *)(v21 + 524);
          if ( !(unsigned int)bFToL(v43, &prclTrg.left + v44, 6u) )
          {
            break;
          }
          v44 = (unsigned int)(v44 + 1);
          p_prclTrg = (RECTL *)((char *)p_prclTrg + 4);
        }
        while ( (unsigned int)v44 < 4 );
        v20 = v48;
        v4 = *(_DWORD **)&v50.left;
      }
      if ( v27 )
      {
        v32 = prclTrg;
LABEL_46:
        v33 = *(_QWORD *)(*a2 + 976);
        pbo = (struct _BRUSHOBJ *)(*a2 + 1608);
        v35 = (struct ECLIPOBJ *)*(unsigned int *)(v33 + 152);
        if ( ((*(_BYTE *)(*a2 + 316) | *(_BYTE *)(v33 + 152)) & 8) != 0 )
        {
          *(_DWORD *)(v33 + 152) = (unsigned int)v35 & 0xFFFFFFF7;
          *(_DWORD *)(*a2 + 316) &= ~8u;
          LODWORD(pptlSrc) = (*(_DWORD *)(*a2 + 72) >> 15) & 1;
          EBRUSHOBJ::vInitBrush(
            (__int64)pbo,
            *a2,
            *(_QWORD *)(a2[2] + 80),
            *(_QWORD *)(*a2 + 88),
            *(_QWORD *)(v20 + 128),
            v20,
            (__int64)pptlSrc);
          v32 = prclTrg;
        }
        if ( (*(_DWORD *)(*a2 + 36) & 0xE0) != 0 && (pbo[5].iSolidColor & 0x100) == 0 )
        {
          v50 = v32;
          XDCOBJ::vAccumulateTight((XDCOBJ *)a2, v35, (__m128i *)&v50);
        }
        ++*(_DWORD *)(v20 + 92);
        v36 = SURFACE::pfnBitBlt((SURFACE *)v20);
        v37 = (struct _SURFOBJ *)(v20 + 24);
        pptlBrush = (POINTL *)(*a2 + 1192);
        if ( v36 == EngBitBlt )
        {
          v38 = EngBitBlt(v37, 0LL, 0LL, v6, 0LL, &prclTrg, 0LL, 0LL, pbo, pptlBrush, 0xF0F0u);
        }
        else if ( (char *)v36 == (char *)SpBitBlt )
        {
          v38 = SpBitBlt(v37, 0LL, 0LL, v6, 0LL, &prclTrg, 0LL, 0LL, pbo, pptlBrush, 0xF0F0u);
        }
        else if ( (char *)v36 == (char *)MulBitBlt )
        {
          v38 = MulBitBlt(v37, 0LL, 0LL, v6, 0LL, &prclTrg, 0LL, 0LL, pbo, pptlBrush, 0xF0F0u);
        }
        else
        {
          v38 = ((__int64 (__fastcall *)(struct _SURFOBJ *, _QWORD, _QWORD, struct _CLIPOBJ *, _QWORD, RECTL *, _QWORD, _QWORD))v36)(
                  v37,
                  0LL,
                  0LL,
                  v6,
                  0LL,
                  &prclTrg,
                  0LL,
                  0LL);
        }
        v10 = v38;
        goto LABEL_52;
      }
      v6 = (struct _CLIPOBJ *)(v21 + 1768);
      v41 = XDCOBJ::prgnEffRao((DC **)a2);
      XCLIPOBJ::vSetup(v21 + 1768, (__int64)v41, (__int64)&prclTrg, 2LL);
      prclTrg = *(RECTL *)(v21 + 1772);
      v32 = prclTrg;
      if ( _mm_cvtsi128_si32((__m128i)v32) != _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v32, 8))
        && prclTrg.top != _mm_srli_si128(*(__m128i *)&prclTrg, 8).m128i_i32[1] )
      {
        goto LABEL_46;
      }
LABEL_52:
      v24 = v10;
      goto LABEL_36;
    }
  }
  v24 = 0;
LABEL_36:
  ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(v4, v24);
  return v4;
}
