/*
 * XREFs of ?EPATHOBJ_bStrokeAndOrFill@@YAHPEAVEPATHOBJ@@AEAVXDCOBJ@@PEAU_LINEATTRS@@PEAVEXFORMOBJ@@K@Z
 * Callers:
 *     ?GrepAngleArc@@YAHAEAVXDCOBJ@@HHKMM@Z
 *     ?GrepLineTo@@YAHAEAVXDCOBJ@@HH@Z
 *     ?GrePolyDraw@@YAHPEAUHDC__@@AEAV?$umptr_r@UtagPOINT@@@@AEAV?$umptr_r@E@@K@Z
 *     ?GrepPolyBezier@@YAHAEAVXDCOBJ@@PEAUtagPOINT@@K@Z
 *     ?GrepPolyPolygon@@YAHAEAVXDCOBJ@@PEAUtagPOINT@@PEAHHI@Z
 *     ?GrepPolyPolyline@@YAHAEAVXDCOBJ@@PEBUtagPOINT@@PEBKKI@Z
 *     ?GrepRectangle@@YAHAEAVXDCOBJ@@HHHH@Z
 *     GreEllipse
 *     GrePolyBezierTo
 *     GrePolylineTo
 *     NtGdiArcInternal
 *     NtGdiFillPath
 *     NtGdiRoundRect
 *     NtGdiStrokeAndFillPath
 *     NtGdiStrokePath
 * Callees:
 *     ??0DEVLOCKOBJ@@QEAA@XZ
 *     ??0ECLIPOBJ@@QEAA@PEAVREGION@@AEAVERECTL@@H@Z
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ?bComputeWidenedBounds@pathwide@@YA_NAEAVEPATHOBJ@@AEBV2@AEBVEXFORMOBJ@@AEBU_LINEATTRS@@@Z
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bFullScreen@XDCOBJ@@QEBAHXZ
 *     ?bOffsetAdd@ERECTL@@QEAAHAEBU_POINTL@@H@Z
 *     ?DestSurfaceAccessCheck@@YAHPEAVSURFACE@@@Z
 *     ?EPATHOBJ_bSimpleFill@@YA?AV?$ReturnValueTracer@H@@PEAVEPATHOBJ@@KPEAUHDEV__@@PEAVSURFACE@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@KK@Z
 *     ?EPATHOBJ_bSimpleStroke@@YAHPEAVEPATHOBJ@@KPEAUHDEV__@@PEAVSURFACE@@PEAU_CLIPOBJ@@PEAVEXFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@PEAU_LINEATTRS@@K@Z
 *     ?EPATHOBJ_bSimpleStrokeAndFill@@YAHPEAVEPATHOBJ@@KPEAUHDEV__@@PEAVSURFACE@@PEAU_CLIPOBJ@@PEAVEXFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_LINEATTRS@@5PEAU_POINTL@@KK@Z
 *     ?EPATHOBJ_vUpdateCosmeticStyleState@@YAXAEBVEPATHOBJ@@PEAVSURFACE@@PEAU_LINEATTRS@@@Z
 *     ?mixBest@EBRUSHOBJ@@QEBAKEE@Z
 *     ?prgnEffRao@XDCOBJ@@QEAAPEAVREGION@@XZ
 *     ?vAccumulate@XDCOBJ@@QEAAXAEAVERECTL@@@Z
 *     ?vAccumulateTight@XDCOBJ@@QEAAXPEAVECLIPOBJ@@AEAVERECTL@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall EPATHOBJ_bStrokeAndOrFill(int **a1, POINTL **this, LINEATTRS *a3, XFORMOBJ *a4, unsigned int a5)
{
  __int64 v6; // r9
  MIX v10; // r13d
  POINTL *v11; // rdx
  unsigned int v12; // r8d
  unsigned int v13; // r12d
  int *v15; // rcx
  int v16; // edi
  int v17; // esi
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rdx
  unsigned int v21; // ebx
  POINTL *v22; // r11
  __int64 v23; // r11
  struct REGION *v24; // rax
  __int64 v25; // rdx
  POINTL *v26; // r9
  POINTL *v27; // rdx
  __int64 v28; // r11
  HDEV v29; // rbx
  __int64 v30; // rsi
  __int64 v31; // rdi
  LONG x; // ecx
  int v33; // r10d
  POINTL *v34; // rcx
  POINTL v35; // r8
  POINTL v36; // rcx
  BRUSHOBJ *v37; // r10
  int v38; // eax
  POINTL v39; // r8
  MIX v40; // eax
  __int64 v41; // r9
  EBRUSHOBJ *v42; // rsi
  BRUSHOBJ *v43; // rsi
  BRUSHOBJ *v44; // r8
  struct EPATHOBJ *v45; // rdi
  int v46; // eax
  unsigned int v47; // r12d
  unsigned int v48; // r12d
  struct SURFACE *v49; // rsi
  unsigned int v50; // r12d
  BRUSHOBJ *v51; // [rsp+30h] [rbp-D0h]
  BRUSHOBJ *v52; // [rsp+30h] [rbp-D0h]
  BRUSHOBJ *v53; // [rsp+30h] [rbp-D0h]
  BRUSHOBJ *v54; // [rsp+60h] [rbp-A0h]
  struct SURFACE *v55; // [rsp+68h] [rbp-98h]
  int v56; // [rsp+70h] [rbp-90h]
  FLOAT_LONG v57; // [rsp+74h] [rbp-8Ch]
  int v58; // [rsp+78h] [rbp-88h] BYREF
  BRUSHOBJ *v59; // [rsp+80h] [rbp-80h]
  BRUSHOBJ *v60; // [rsp+88h] [rbp-78h] BYREF
  __int64 v61; // [rsp+90h] [rbp-70h]
  int v62; // [rsp+98h] [rbp-68h]
  XFORMOBJ *pxo; // [rsp+A0h] [rbp-60h]
  __m128i rclBounds; // [rsp+A8h] [rbp-58h] BYREF
  struct EPATHOBJ *v65; // [rsp+B8h] [rbp-48h]
  __int128 v66; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v67; // [rsp+D0h] [rbp-30h]
  __int64 v68; // [rsp+E0h] [rbp-20h]
  _BYTE v69[144]; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v70; // [rsp+180h] [rbp+80h] BYREF
  CLIPOBJ pco; // [rsp+190h] [rbp+90h] BYREF

  pxo = a4;
  v6 = (__int64)this[2];
  rclBounds.m128i_i64[0] = v6;
  v10 = 0;
  v65 = (struct EPATHOBJ *)a1;
  v56 = 0;
  v57.l = 0;
  if ( !*((_DWORD *)a1 + 1) )
  {
    return 1LL;
  }
  v11 = *this;
  v12 = a5 & 0xFFFFFFFE;
  if ( *(_QWORD *)&v11[18] != *(_QWORD *)(v6 + 88) )
  {
    v12 = a5;
  }
  v13 = v12 & 0xFFFFFFFD;
  if ( *(_QWORD *)&v11[17] != *(_QWORD *)(v6 + 72) )
  {
    v13 = v12;
  }
  v62 = v13 & 1;
  if ( (v13 & 1) != 0 && (a3->fl & 1) != 0 )
  {
    if ( !pathwide::bComputeWidenedBounds(
            (pathwide *)a1,
            (struct EPATHOBJ *)a1,
            (const struct _RECTFX *)a4,
            (const struct EXFORMOBJ *)a3) )
    {
      EngSetLastError(0x216u);
      return 0LL;
    }
    if ( a3->pstyle )
    {
      a3->elStyleState.l = 0;
    }
  }
  v15 = a1[1];
  v16 = v15[12] >> 4;
  v17 = v15[13] >> 4;
  v18 = ((v15[15] + 15) >> 4) + 1;
  v60 = (BRUSHOBJ *)__PAIR64__(v17, v16);
  HIDWORD(v61) = v18;
  LODWORD(v61) = ((v15[14] + 15) >> 4) + 1;
  if ( ((*this)[4].y & 0xE0) != 0 )
  {
    XDCOBJ::vAccumulate((XDCOBJ *)this, (struct ERECTL *)&v60);
  }
  if ( (unsigned int)XDCOBJ::bFullScreen((XDCOBJ *)this) )
  {
    return 1LL;
  }
  DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v69);
  if ( !(unsigned int)DEVLOCKOBJ::bLock((__int64)v69, (__int64)this, 0LL) )
  {
    v21 = XDCOBJ::bFullScreen((XDCOBJ *)this);
LABEL_19:
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v69, v20);
    return v21;
  }
  if ( !(unsigned int)DestSurfaceAccessCheck(*(struct SURFACE **)&(*this)[62], v19) )
  {
    EngSetLastError(5u);
    v21 = 0;
    goto LABEL_19;
  }
  v22 = *this;
  *((_QWORD *)&v70 + 1) = v61;
  *(_QWORD *)&v70 = __PAIR64__(v17, v16);
  if ( !(unsigned int)ERECTL::bOffsetAdd((ERECTL *)&v70, &v22[(v22[5].x & 1LL) + 127], 1) )
  {
    v70 = 0LL;
  }
  EPATHOBJ::vOffset((__int64)a1, v23 + 1016 + 8 * (*(_DWORD *)(v23 + 40) & 1LL));
  v24 = XDCOBJ::prgnEffRao((DC **)this);
  ECLIPOBJ::ECLIPOBJ((ECLIPOBJ *)&pco, v24, (struct ERECTL *)&v70, 0LL);
  v26 = *this;
  if ( (*this)[4].x != 2 && !ERECTL::bEmpty((ERECTL *)&pco.rclBounds) )
  {
    v27 = v26 + 167;
    v28 = (__int64)v26[62];
    v29 = (HDEV)v26[6];
    v30 = (__int64)v26[11];
    v55 = (struct SURFACE *)v28;
    v31 = *(_QWORD *)(v28 + 128);
    v60 = (BRUSHOBJ *)&v26[167];
    v54 = (BRUSHOBJ *)&v26[150];
    v59 = (BRUSHOBJ *)&v26[167];
    if ( !v62 )
    {
      goto LABEL_46;
    }
    x = v27->x;
    if ( (a3->fl & 1) != 0 )
    {
      v33 = 1;
      if ( x == -1 || (v26[182].x & 0x10000) == 0 && ((_DWORD)v29[452] & 0x800000) == 0 )
      {
        goto LABEL_32;
      }
    }
    else
    {
      v33 = 0;
      if ( x != -1 )
      {
LABEL_32:
        v34 = *this;
        v35 = (*this)[122];
        if ( ((LOBYTE((*this)[39].y) | *(_BYTE *)(*(_QWORD *)&v35 + 152LL)) & 2) != 0 )
        {
          LODWORD(v51) = v33;
          *(_DWORD *)(*(_QWORD *)&v35 + 152LL) &= ~2u;
          (*this)[39].y &= ~2u;
          EBRUSHOBJ::vInitBrush((__int64)v60, (__int64)*this, *(_QWORD *)&(*this)[18], v30, v31, v28, (__int64)v51);
          v34 = *this;
          v28 = (__int64)v55;
        }
        if ( a3->pstyle
          && (v60[5].iSolidColor & 0x800) != 0
          && *(_BYTE *)(*(_QWORD *)&v34[122] + 213LL) == 2
          && (a3->fl & 1) == 0 )
        {
          v56 = 1;
          a3->fl ^= 4u;
          LODWORD(v57.e) = a3->elStyleState;
          v36 = (*this)[122];
          v37 = (BRUSHOBJ *)&(*this)[201];
          v59 = v37;
          v38 = *(_DWORD *)(*(_QWORD *)&v36 + 152LL);
          if ( (v38 & 8) == 0 && v37->iSolidColor == -1 )
          {
            *(_DWORD *)(*(_QWORD *)&v36 + 152LL) = v38 | 8;
          }
          v39 = (*this)[122];
          if ( ((LOBYTE((*this)[39].y) | *(_BYTE *)(*(_QWORD *)&v39 + 152LL)) & 8) != 0 )
          {
            if ( ((*this)[9].x & 0x8000) == 0 )
            {
              *(_DWORD *)(*(_QWORD *)&v39 + 152LL) &= ~8u;
              (*this)[39].y &= ~8u;
            }
            LODWORD(v51) = 0;
            EBRUSHOBJ::vInitBrush(
              (__int64)v37,
              (__int64)*this,
              *(_QWORD *)(rclBounds.m128i_i64[0] + 80),
              v30,
              v31,
              v28,
              (__int64)v51);
          }
        }
        v40 = EBRUSHOBJ::mixBest(
                (EBRUSHOBJ *)v60,
                *(_BYTE *)(*(_QWORD *)&(*this)[122] + 212LL),
                *(_BYTE *)(*(_QWORD *)&(*this)[122] + 213LL));
        v28 = (__int64)v55;
        v10 = v40;
LABEL_46:
        if ( (v13 & 2) != 0 )
        {
          v27 = (POINTL *)v26[122];
          if ( ((LOBYTE(v26[39].y) | LOBYTE(v27[19].x)) & 1) != 0 )
          {
            LODWORD(v51) = 1;
            v27[19].x &= ~1u;
            v41 = v30;
            v42 = (EBRUSHOBJ *)v54;
            (*this)[39].y &= ~1u;
            EBRUSHOBJ::vInitBrush((__int64)v54, (__int64)*this, *(_QWORD *)&(*this)[17], v41, v31, v28, (__int64)v51);
          }
          else
          {
            v42 = (EBRUSHOBJ *)v54;
          }
          if ( (v13 & 1) == 0 || v10 >> 8 == (unsigned __int8)v10 )
          {
            v10 = EBRUSHOBJ::mixBest(
                    v42,
                    *(_BYTE *)(*(_QWORD *)&(*this)[122] + 212LL),
                    *(_BYTE *)(*(_QWORD *)&(*this)[122] + 213LL));
          }
        }
        if ( ((*this)[4].y & 0xE0) != 0 )
        {
          v43 = v59;
          if ( !ERECTL::bEmpty((ERECTL *)&pco.rclBounds) )
          {
            if ( (v13 & 1) == 0 || _bittest((const signed __int32 *)&v59[5], 8u) )
            {
              v44 = v54;
              if ( (v13 & 2) == 0 || _bittest((const signed __int32 *)&v54[5], 8u) )
              {
LABEL_62:
                v45 = v65;
                *(_QWORD *)(*((_QWORD *)v65 + 1) + 80LL) = 0LL;
                v46 = 0;
                v68 = 0LL;
                v66 = 0LL;
                v67 = 0LL;
                if ( v13
                  || *((_DWORD *)v29 + 531) != 1
                  && (v13 = a5,
                      v10 = 2827,
                      a3 = (LINEATTRS *)&v66,
                      v66 = glaSimpleStroke,
                      v68 = 0LL,
                      v67 = xmmword_1403738E8,
                      a5) )
                {
                  v47 = v13 - 1;
                  if ( !v47 )
                  {
                    v53 = v43;
                    v49 = v55;
                    v46 = EPATHOBJ_bSimpleStroke(v45, (*this)[9].x, v29, v55, &pco, pxo, v53, *this + 149, a3, v10);
LABEL_73:
                    v50 = v46;
                    goto LABEL_74;
                  }
                  v48 = v47 - 1;
                  if ( v48 )
                  {
                    if ( v48 == 1 )
                    {
                      v52 = v43;
                      v49 = v55;
                      v46 = EPATHOBJ_bSimpleStrokeAndFill(
                              v45,
                              (*this)[9].x,
                              v29,
                              v55,
                              &pco,
                              pxo,
                              v52,
                              a3,
                              v44,
                              *this + 149,
                              v10,
                              *(unsigned __int8 *)(*(_QWORD *)&(*this)[122] + 214LL));
                    }
                    else
                    {
                      v49 = v55;
                    }
                    goto LABEL_73;
                  }
                  v49 = v55;
                  v50 = *EPATHOBJ_bSimpleFill(
                           &v58,
                           (__int64)v45,
                           (*this)[9].x,
                           (__int64)v29,
                           v55,
                           &pco,
                           v54,
                           *this + 149,
                           v10,
                           *(unsigned __int8 *)(*(_QWORD *)&(*this)[122] + 214LL));
                }
                else
                {
                  v49 = v55;
                  v50 = 1;
                }
LABEL_74:
                if ( v56 )
                {
                  a3->fl ^= 4u;
                  a3->elStyleState = v57;
                  *(_QWORD *)(*((_QWORD *)v45 + 1) + 80LL) = 0LL;
                  v50 &= EPATHOBJ_bSimpleStroke(v45, (*this)[9].x, v29, v49, &pco, pxo, v60, *this + 149, a3, v10);
                }
                DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v69, (__int64)v27);
                return v50;
              }
            }
            rclBounds = (__m128i)pco.rclBounds;
            XDCOBJ::vAccumulateTight((XDCOBJ *)this, (struct ECLIPOBJ *)v27, &rclBounds);
          }
        }
        else
        {
          v43 = v59;
        }
        v44 = v54;
        goto LABEL_62;
      }
    }
    *(_DWORD *)(*(_QWORD *)&v26[122] + 152LL) |= 2u;
    goto LABEL_32;
  }
  if ( (v13 & 1) != 0 && (a3->pstyle && (a3->fl & 1) == 0 || (a3->fl & 2) != 0) )
  {
    EPATHOBJ_vUpdateCosmeticStyleState((const struct EPATHOBJ *)a1, *(struct SURFACE **)&v26[62], a3);
  }
  DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v69, v25);
  return 1LL;
}
