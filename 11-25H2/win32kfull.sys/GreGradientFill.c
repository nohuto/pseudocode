/*
 * XREFs of GreGradientFill
 * Callers:
 *     ?FillGradient@@YAXPEAUHDC__@@PEBUtagRECT@@KK@Z
 *     NtGdiGradientFill
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VAPIDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??0DEVLOCKBLTOBJ@@QEAA@XZ
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1DEVLOCKBLTOBJ@@QEAA@XZ
 *     ?bCalcMeshExtent@@YAHPEAU_TRIVERTEX@@KPEAXKKPEAU_RECTL@@@Z
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bFullScreen@XDCOBJ@@QEBAHXZ
 *     ?bInitXlateObj@EXLATEOBJ@@QEAAHPEAXJVXEPALOBJ@@111KKKK@Z
 *     ?bLock@DEVLOCKBLTOBJ@@QEAAHAEAVXDCOBJ@@@Z
 *     ?prgnEffRao@XDCOBJ@@QEAAPEAVREGION@@XZ
 *     ?vAccumulateTight@XDCOBJ@@QEAAXPEAVECLIPOBJ@@AEAVERECTL@@@Z
 *     ?vAltUnlock@EXLATEOBJ@@QEAAXXZ
 *     ?vLock@XDCOBJ@@QEAAXPEAUHDC__@@@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     bCvtPts1
 *     EngGradientFill
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     PALLOCNOZ
 */

__int64 __fastcall GreGradientFill(
        Gre::Base *a1,
        struct _TRIVERTEX *a2,
        unsigned int a3,
        _DWORD *a4,
        unsigned int a5,
        unsigned __int8 a6)
{
  unsigned int v6; // edi
  struct _TRIVERTEX *v7; // rsi
  _DWORD *v8; // r13
  __int64 nVertex; // r14
  __int64 v12; // r8
  __int64 v13; // rcx
  struct ECLIPOBJ *v14; // rax
  __int64 v15; // rcx
  unsigned int v16; // edi
  struct _TRIVERTEX *v17; // rbx
  __int64 v18; // r12
  LONG x; // edx
  int v20; // eax
  LONG y; // r9d
  char *v22; // rcx
  struct ECLIPOBJ *v23; // rdx
  struct REGION *v24; // rax
  int v25; // r11d
  __int64 v26; // r13
  __int64 v27; // rbx
  XLATEOBJ *v28; // r8
  char *v29; // rax
  __int64 v30; // rax
  BOOL (__stdcall *v31)(SURFOBJ *, CLIPOBJ *, XLATEOBJ *, TRIVERTEX *, ULONG, PVOID, ULONG, RECTL *, POINTL *, ULONG); // rax
  int v32; // eax
  __int64 v34; // rcx
  int v35; // eax
  int v36; // r10d
  int v37; // r8d
  int v38; // eax
  int v39; // r9d
  int v40; // ecx
  _DWORD *v41; // rax
  unsigned __int64 v42; // rax
  unsigned __int64 v43; // rcx
  __int64 v44; // rdx
  unsigned int inited; // eax
  unsigned __int64 v46; // rbx
  unsigned int v47; // eax
  struct _TRIVERTEX *v48; // rax
  unsigned int v49; // r9d
  _DWORD *v50; // r8
  __int64 v51; // r10
  __int64 v52; // r11
  __int64 v53; // r13
  __int64 v54; // rdx
  __int64 v55; // r11
  __int64 v56; // rdx
  __int64 v57; // rbx
  COLOR16 Alpha; // ax
  __int64 v59; // rdx
  __int64 v60; // rcx
  unsigned int v61; // r11d
  __int64 v62; // rax
  __int64 v63; // rdx
  __int64 v64; // rdx
  __int64 v65; // rdx
  ULONG ulMode; // [rsp+60h] [rbp-A0h]
  ULONG v67; // [rsp+60h] [rbp-A0h]
  unsigned int nMesh; // [rsp+68h] [rbp-98h]
  POINTL pptlDitherOrg[2]; // [rsp+70h] [rbp-90h] BYREF
  PVOID pMesh; // [rsp+80h] [rbp-80h]
  __int64 v71; // [rsp+88h] [rbp-78h] BYREF
  __m128i si128; // [rsp+90h] [rbp-70h] BYREF
  struct ECLIPOBJ *v73; // [rsp+A0h] [rbp-60h] BYREF
  int v74; // [rsp+A8h] [rbp-58h]
  struct Gre::Base::SESSION_GLOBALS *v75; // [rsp+B0h] [rbp-50h]
  __int64 v76; // [rsp+B8h] [rbp-48h]
  int v77; // [rsp+C0h] [rbp-40h]
  _OWORD v78[2]; // [rsp+C8h] [rbp-38h] BYREF
  _OWORD v79[2]; // [rsp+E8h] [rbp-18h] BYREF
  char v80; // [rsp+108h] [rbp+8h]
  struct Gre::Base::SESSION_GLOBALS *v81; // [rsp+110h] [rbp+10h]
  _BYTE v82[352]; // [rsp+120h] [rbp+20h] BYREF
  RECTL prclExtents; // [rsp+280h] [rbp+180h] BYREF
  CLIPOBJ pco; // [rsp+290h] [rbp+190h] BYREF
  __int64 v85; // [rsp+2C8h] [rbp+1C8h]
  __int64 v86; // [rsp+2E0h] [rbp+1E0h]
  int v87; // [rsp+2E8h] [rbp+1E8h]
  int v88; // [rsp+310h] [rbp+210h]
  __int64 v89; // [rsp+320h] [rbp+220h]

  v6 = 0;
  v7 = 0LL;
  ulMode = a6;
  v8 = a4;
  pMesh = a4;
  nVertex = a3;
  v76 = 0LL;
  v81 = Gre::Base::Globals(a1);
  v75 = v81;
  v73 = 0LL;
  v74 = 0;
  v77 = 0;
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v78);
  XDCOBJ::vLock((XDCOBJ *)&v73, (__int64)a1, v12);
  UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>(v79);
  v14 = v73;
  v80 = 1;
  if ( v73 )
  {
    if ( *((_WORD *)v73 + 6) != 1 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM(v13);
      v14 = v73;
      if ( *((_WORD *)v73 + 6) != 1 )
      {
        XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v73);
        v14 = 0LL;
        v73 = 0LL;
      }
    }
    if ( v14 && (*((_DWORD *)v14 + 9) & 0x10000) == 0 )
    {
      DEVLOCKBLTOBJ::DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v82);
      if ( (unsigned int)DEVLOCKBLTOBJ::bLock((DEVLOCKBLTOBJ *)v82, (__int64 **)&v73) )
      {
        DC::QuickInitXform((__int64)v73, (__int64)&v71, 516LL);
        v15 = v71;
        if ( (*(_BYTE *)(v71 + 32) & 1) == 0 && a6 <= 1u )
        {
          v42 = 2LL * a5;
          if ( v42 > 0xFFFFFFFF
            || (v43 = 12LL * (unsigned int)v42, v43 > 0xFFFFFFFF)
            || (v16 = 2 * a5, nMesh = 2 * a5, (unsigned int)nVertex + v16 < v16)
            || (v46 = 16LL * ((unsigned int)nVertex + 2 * a5), v46 > 0xFFFFFFFF)
            || (v47 = v46 + v43, (int)v46 + (int)v43 < (unsigned int)v43) )
          {
            EngSetLastError(0x216u);
            DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v82, v44);
            if ( v80 )
            {
              XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v73);
            }
            v73 = 0LL;
          }
          else
          {
            if ( v47 > 0x2710000 )
            {
              EngSetLastError(8u);
              DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v82, v65);
              APIDCOBJ::~APIDCOBJ((APIDCOBJ *)&v73);
              return 0LL;
            }
            v48 = (struct _TRIVERTEX *)PALLOCNOZ(v47, 1886221383LL);
            v7 = v48;
            if ( v48 )
            {
              v49 = 0;
              v50 = (LONG *)((char *)&v48->x + (unsigned int)v46);
              if ( (_DWORD)nVertex )
              {
                v64 = nVertex;
                v49 = nVertex;
                do
                {
                  *v48 = *(struct _TRIVERTEX *)((char *)v48 + (char *)a2 - (char *)v7);
                  ++v48;
                  --v64;
                }
                while ( v64 );
              }
              v51 = 0LL;
              while ( 1 )
              {
                if ( (unsigned int)v51 >= a5 )
                {
                  v15 = v71;
                  v8 = v50;
                  pMesh = v50;
                  a2 = v7;
                  ulMode = 2;
                  LODWORD(nVertex) = v49;
                  goto LABEL_8;
                }
                v52 = (unsigned int)v8[2 * v51];
                v53 = (unsigned int)v8[2 * v51 + 1];
                v67 = v52;
                if ( (unsigned int)v52 >= (unsigned int)nVertex || (unsigned int)v53 >= (unsigned int)nVertex )
                {
                  break;
                }
                v55 = v52;
                v56 = v49;
                v57 = v49 + 1;
                v7[v56].x = a2[v53].x;
                v7[v56].y = a2[v55].y;
                v7[v57].x = a2[v55].x;
                v7[v57].y = a2[v53].y;
                if ( a6 == 1 )
                {
                  v7[v49].Red = a2[v55].Red;
                  v7[v49].Green = a2[v55].Green;
                  v7[v49].Blue = a2[v55].Blue;
                  v7[v49].Alpha = a2[v55].Alpha;
                  v7[v49 + 1].Red = a2[v53].Red;
                  v7[v49 + 1].Green = a2[v53].Green;
                  v7[v49 + 1].Blue = a2[v53].Blue;
                  Alpha = a2[v53].Alpha;
                }
                else
                {
                  v7[v49].Red = a2[v53].Red;
                  v7[v49].Green = a2[v53].Green;
                  v7[v49].Blue = a2[v53].Blue;
                  v7[v49].Alpha = a2[v53].Alpha;
                  v7[v49 + 1].Red = a2[v55].Red;
                  v7[v49 + 1].Green = a2[v55].Green;
                  v7[v49 + 1].Blue = a2[v55].Blue;
                  Alpha = a2[v55].Alpha;
                }
                v7[v49 + 1].Alpha = Alpha;
                v59 = (unsigned int)(2 * v51);
                v60 = 3 * v59;
                v61 = v49 + 1;
                v50[v60] = v67;
                v50[v60 + 1] = v49;
                v50[v60 + 2] = v49 + 1;
                v62 = 3LL * (unsigned int)(v59 + 1);
                v50[v62 + 1] = v49;
                v49 += 2;
                v50[v62] = v53;
                v51 = (unsigned int)(v51 + 1);
                v8 = pMesh;
                v50[v62 + 2] = v61;
              }
              EngSetLastError(0x57u);
              Win32FreePool(v7);
              DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v82, v54);
              if ( v80 )
              {
                XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v73);
              }
              v73 = 0LL;
            }
            else
            {
              EngSetLastError(8u);
              DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v82, v63);
              if ( v80 )
              {
                XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v73);
              }
              v73 = 0LL;
            }
          }
          PopThreadGuardedObject((__int64)v79);
          XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v73);
          PopThreadGuardedObject((__int64)v78);
          return 0LL;
        }
        v16 = a5;
        nMesh = a5;
LABEL_8:
        prclExtents = (RECTL)_mm_load_si128((const __m128i *)&_xmm);
        if ( (_DWORD)nVertex )
        {
          v17 = a2;
          v18 = (unsigned int)nVertex;
          while ( 1 )
          {
            x = v17->x;
            v20 = *(_DWORD *)(v15 + 32) & 0x43;
            y = v17->y;
            pptlDitherOrg[0].x = v17->x;
            pptlDitherOrg[0].y = y;
            if ( (_BYTE)v20 != 67 )
            {
              bCvtPts1(v15, (__int64)pptlDitherOrg, 1LL);
              y = pptlDitherOrg[0].y;
              x = pptlDitherOrg[0].x;
            }
            if ( (*(_DWORD *)(*((_QWORD *)v73 + 122) + 108LL) & 1) != 0 )
            {
              ++x;
            }
            v22 = (char *)v73 + 1024;
            if ( (*((_DWORD *)v73 + 10) & 1) == 0 )
            {
              v22 = (char *)v73 + 1016;
            }
            v17->x = x + *(_DWORD *)v22;
            v17->y = y + *((_DWORD *)v73 + 2 * (*((_DWORD *)v73 + 10) & 1LL) + 255);
            ++v17;
            if ( !--v18 )
            {
              break;
            }
            v15 = v71;
          }
          v8 = pMesh;
        }
        v6 = bCalcMeshExtent(a2, nVertex, v8, v16, ulMode, &prclExtents);
        if ( v6 )
        {
          v24 = XDCOBJ::prgnEffRao(&v73);
          v85 = 0LL;
          v86 = 0LL;
          v87 = 0;
          v89 = 0LL;
          v88 = 1;
          XCLIPOBJ::vSetup((__int64)&pco, (__int64)v24, (__int64)&prclExtents, 0LL);
          if ( ERECTL::bEmpty((ERECTL *)&pco.rclBounds) )
          {
            goto LABEL_83;
          }
          v23 = v73;
          v25 = *((_DWORD *)v73 + 9);
          if ( (v25 & 0xE0) != 0 )
          {
            v34 = *((_DWORD *)v73 + 10) & 1LL;
            si128 = _mm_load_si128((const __m128i *)&prclExtents);
            v35 = *((_DWORD *)v73 + 2 * v34 + 254);
            v36 = si128.m128i_i32[2] - v35;
            *(__m128i *)&pptlDitherOrg[0].x = si128;
            v37 = _mm_cvtsi128_si32(si128) - v35;
            v38 = *((_DWORD *)v73 + 2 * v34 + 255);
            v39 = si128.m128i_i32[1] - v38;
            v40 = si128.m128i_i32[3] - v38;
            if ( (v25 & 0x20) != 0 )
            {
              v41 = (_DWORD *)((char *)v73 + 1064);
              if ( v37 < *((_DWORD *)v73 + 266) )
              {
                *v41 = v37;
                v23 = v73;
              }
              if ( v39 < v41[1] )
              {
                v41[1] = v39;
                v23 = v73;
              }
              if ( v36 > v41[2] )
              {
                v41[2] = v36;
                v23 = v73;
              }
              if ( v40 > v41[3] )
              {
                v41[3] = v40;
                v23 = v73;
              }
            }
            if ( (*((_DWORD *)v23 + 9) & 0x80u) != 0 )
            {
              if ( v37 < *((_DWORD *)v23 + 274) )
              {
                *((_DWORD *)v23 + 274) = v37;
              }
              if ( v39 < *((_DWORD *)v23 + 275) )
              {
                *((_DWORD *)v23 + 275) = v39;
              }
              if ( v36 > *((_DWORD *)v23 + 276) )
              {
                *((_DWORD *)v23 + 276) = v36;
              }
              if ( v40 > *((_DWORD *)v23 + 277) )
              {
                *((_DWORD *)v23 + 277) = v40;
              }
            }
            XDCOBJ::vAccumulateTight((XDCOBJ *)&v73, v23, (__m128i *)pptlDitherOrg);
            v23 = v73;
          }
          v26 = *((_QWORD *)v23 + 62);
          if ( !v26 )
          {
LABEL_83:
            v6 = 1;
          }
          else
          {
            ++*(_DWORD *)(v26 + 92);
            v27 = *(_QWORD *)(v26 + 48);
            si128.m128i_i64[0] = 0LL;
            if ( (*(_DWORD *)(v27 + 40) & 0x80u) != 0 || *(_DWORD *)(v26 + 96) <= 3u )
            {
              inited = EXLATEOBJ::bInitXlateObj(
                         (Gre::Base *)&si128,
                         *(_QWORD *)(*((_QWORD *)v73 + 122) + 248LL),
                         *((_DWORD *)v73 + 30),
                         *((_QWORD *)v81 + 472),
                         *(_QWORD *)(v26 + 128),
                         *((_QWORD *)v73 + 11),
                         *((_QWORD *)v73 + 11),
                         *(_DWORD *)(*((_QWORD *)v73 + 122) + 184LL),
                         *(_DWORD *)(*((_QWORD *)v73 + 122) + 176LL),
                         0,
                         0);
              v28 = (XLATEOBJ *)si128.m128i_i64[0];
              v6 = inited;
            }
            else
            {
              v28 = 0LL;
            }
            v29 = (char *)v73 + 1024;
            if ( (*((_DWORD *)v73 + 10) & 1) == 0 )
            {
              v29 = (char *)v73 + 1016;
            }
            v30 = *(_QWORD *)v29;
            pptlDitherOrg[0].x = -(int)v30;
            pptlDitherOrg[0].y = -HIDWORD(v30);
            if ( *(_DWORD *)(v26 + 96) != 3 && (*(_DWORD *)(v26 + 112) & 0x20000) != 0 )
            {
              v31 = *(BOOL (__stdcall **)(SURFOBJ *, CLIPOBJ *, XLATEOBJ *, TRIVERTEX *, ULONG, PVOID, ULONG, RECTL *, POINTL *, ULONG))(v27 + 3224);
            }
            else
            {
              v31 = EngGradientFill;
            }
            v6 = v6
              && (v31 != EngGradientFill
                ? (v32 = ((__int64 (__fastcall *)(__int64, CLIPOBJ *, XLATEOBJ *, struct _TRIVERTEX *, _DWORD, PVOID, unsigned int, RECTL *, POINTL *, ULONG))v31)(
                           v26 + 24,
                           &pco,
                           v28,
                           a2,
                           nVertex,
                           pMesh,
                           nMesh,
                           &prclExtents,
                           pptlDitherOrg,
                           ulMode))
                : (v32 = EngGradientFill(
                           (SURFOBJ *)(v26 + 24),
                           &pco,
                           v28,
                           a2,
                           nVertex,
                           pMesh,
                           nMesh,
                           &prclExtents,
                           pptlDitherOrg,
                           ulMode)),
                  v32);
            EXLATEOBJ::vAltUnlock((Gre::Base **)&si128);
          }
        }
      }
      else
      {
        v6 = XDCOBJ::bFullScreen((XDCOBJ *)&v73);
      }
      DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v82, (__int64)v23);
      if ( v7 )
      {
        Win32FreePool(v7);
      }
    }
  }
  if ( v80 )
  {
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v73);
  }
  v73 = 0LL;
  PopThreadGuardedObject((__int64)v79);
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v73);
  PopThreadGuardedObject((__int64)v78);
  return v6;
}
