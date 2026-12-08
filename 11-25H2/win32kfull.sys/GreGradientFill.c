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
  unsigned int v46; // eax
  unsigned __int64 v47; // rbx
  unsigned int v48; // eax
  struct _TRIVERTEX *v49; // rax
  unsigned int v50; // r9d
  _DWORD *v51; // r8
  __int64 v52; // r10
  __int64 v53; // r11
  __int64 v54; // r13
  __int64 v55; // rdx
  __int64 v56; // r11
  __int64 v57; // rdx
  __int64 v58; // rbx
  COLOR16 Alpha; // ax
  __int64 v60; // rdx
  __int64 v61; // rcx
  unsigned int v62; // r11d
  __int64 v63; // rax
  __int64 v64; // rdx
  __int64 v65; // rdx
  __int64 v66; // rdx
  ULONG ulMode; // [rsp+60h] [rbp-A0h]
  ULONG v68; // [rsp+60h] [rbp-A0h]
  unsigned int nMesh; // [rsp+68h] [rbp-98h]
  POINTL pptlDitherOrg[2]; // [rsp+70h] [rbp-90h] BYREF
  PVOID pMesh; // [rsp+80h] [rbp-80h]
  __int64 v72; // [rsp+88h] [rbp-78h] BYREF
  __m128i si128; // [rsp+90h] [rbp-70h] BYREF
  struct ECLIPOBJ *v74; // [rsp+A0h] [rbp-60h] BYREF
  int v75; // [rsp+A8h] [rbp-58h]
  struct Gre::Base::SESSION_GLOBALS *v76; // [rsp+B0h] [rbp-50h]
  __int64 v77; // [rsp+B8h] [rbp-48h]
  int v78; // [rsp+C0h] [rbp-40h]
  _OWORD v79[2]; // [rsp+C8h] [rbp-38h] BYREF
  _OWORD v80[2]; // [rsp+E8h] [rbp-18h] BYREF
  char v81; // [rsp+108h] [rbp+8h]
  struct Gre::Base::SESSION_GLOBALS *v82; // [rsp+110h] [rbp+10h]
  _BYTE v83[352]; // [rsp+120h] [rbp+20h] BYREF
  RECTL prclExtents; // [rsp+280h] [rbp+180h] BYREF
  CLIPOBJ pco; // [rsp+290h] [rbp+190h] BYREF
  __int64 v86; // [rsp+2C8h] [rbp+1C8h]
  __int64 v87; // [rsp+2E0h] [rbp+1E0h]
  int v88; // [rsp+2E8h] [rbp+1E8h]
  int v89; // [rsp+310h] [rbp+210h]
  __int64 v90; // [rsp+320h] [rbp+220h]

  v6 = 0;
  v7 = 0LL;
  ulMode = a6;
  v8 = a4;
  pMesh = a4;
  nVertex = a3;
  v77 = 0LL;
  v82 = Gre::Base::Globals(a1);
  v76 = v82;
  v74 = 0LL;
  v75 = 0;
  v78 = 0;
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v79);
  XDCOBJ::vLock((XDCOBJ *)&v74, (__int64)a1, v12);
  UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>(v80);
  v14 = v74;
  v81 = 1;
  if ( v74 )
  {
    if ( *((_WORD *)v74 + 6) != 1 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM(v13);
      v14 = v74;
      if ( *((_WORD *)v74 + 6) != 1 )
      {
        XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v74);
        v14 = 0LL;
        v74 = 0LL;
      }
    }
    if ( v14 && (*((_DWORD *)v14 + 9) & 0x10000) == 0 )
    {
      DEVLOCKBLTOBJ::DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v83);
      if ( (unsigned int)DEVLOCKBLTOBJ::bLock((DEVLOCKBLTOBJ *)v83, (__int64 **)&v74) )
      {
        DC::QuickInitXform((__int64)v74, (__int64)&v72, 516LL);
        v15 = v72;
        if ( (*(_BYTE *)(v72 + 32) & 1) == 0 && a6 <= 1u )
        {
          v42 = 2LL * a5;
          if ( v42 > 0xFFFFFFFF
            || (v43 = 12LL * (unsigned int)v42, v43 > 0xFFFFFFFF)
            || (v16 = 2 * a5, v46 = nVertex + 2 * a5, nMesh = 2 * a5, v46 < 2 * a5)
            || (v47 = 16LL * v46, v47 > 0xFFFFFFFF)
            || (v48 = v47 + v43, (int)v47 + (int)v43 < (unsigned int)v43) )
          {
            EngSetLastError(0x216u);
            DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v83, v44);
            if ( v81 )
            {
              XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v74);
            }
            v74 = 0LL;
          }
          else
          {
            if ( v48 > 0x2710000 )
            {
              EngSetLastError(8u);
              DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v83, v66);
              APIDCOBJ::~APIDCOBJ((APIDCOBJ *)&v74);
              return 0LL;
            }
            v49 = (struct _TRIVERTEX *)PALLOCNOZ(v48, 1886221383LL);
            v7 = v49;
            if ( v49 )
            {
              v50 = 0;
              v51 = (LONG *)((char *)&v49->x + (unsigned int)v47);
              if ( (_DWORD)nVertex )
              {
                v65 = nVertex;
                v50 = nVertex;
                do
                {
                  *v49 = *(struct _TRIVERTEX *)((char *)v49 + (char *)a2 - (char *)v7);
                  ++v49;
                  --v65;
                }
                while ( v65 );
              }
              v52 = 0LL;
              while ( 1 )
              {
                if ( (unsigned int)v52 >= a5 )
                {
                  v15 = v72;
                  v8 = v51;
                  pMesh = v51;
                  a2 = v7;
                  ulMode = 2;
                  LODWORD(nVertex) = v50;
                  goto LABEL_8;
                }
                v53 = (unsigned int)v8[2 * v52];
                v54 = (unsigned int)v8[2 * v52 + 1];
                v68 = v53;
                if ( (unsigned int)v53 >= (unsigned int)nVertex || (unsigned int)v54 >= (unsigned int)nVertex )
                {
                  break;
                }
                v56 = v53;
                v57 = v50;
                v58 = v50 + 1;
                v7[v57].x = a2[v54].x;
                v7[v57].y = a2[v56].y;
                v7[v58].x = a2[v56].x;
                v7[v58].y = a2[v54].y;
                if ( a6 == 1 )
                {
                  v7[v50].Red = a2[v56].Red;
                  v7[v50].Green = a2[v56].Green;
                  v7[v50].Blue = a2[v56].Blue;
                  v7[v50].Alpha = a2[v56].Alpha;
                  v7[v50 + 1].Red = a2[v54].Red;
                  v7[v50 + 1].Green = a2[v54].Green;
                  v7[v50 + 1].Blue = a2[v54].Blue;
                  Alpha = a2[v54].Alpha;
                }
                else
                {
                  v7[v50].Red = a2[v54].Red;
                  v7[v50].Green = a2[v54].Green;
                  v7[v50].Blue = a2[v54].Blue;
                  v7[v50].Alpha = a2[v54].Alpha;
                  v7[v50 + 1].Red = a2[v56].Red;
                  v7[v50 + 1].Green = a2[v56].Green;
                  v7[v50 + 1].Blue = a2[v56].Blue;
                  Alpha = a2[v56].Alpha;
                }
                v7[v50 + 1].Alpha = Alpha;
                v60 = (unsigned int)(2 * v52);
                v61 = 3 * v60;
                v62 = v50 + 1;
                v51[v61] = v68;
                v51[v61 + 1] = v50;
                v51[v61 + 2] = v50 + 1;
                v63 = 3LL * (unsigned int)(v60 + 1);
                v51[v63 + 1] = v50;
                v50 += 2;
                v51[v63] = v54;
                v52 = (unsigned int)(v52 + 1);
                v8 = pMesh;
                v51[v63 + 2] = v62;
              }
              EngSetLastError(0x57u);
              Win32FreePool(v7);
              DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v83, v55);
              if ( v81 )
              {
                XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v74);
              }
              v74 = 0LL;
            }
            else
            {
              EngSetLastError(8u);
              DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v83, v64);
              if ( v81 )
              {
                XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v74);
              }
              v74 = 0LL;
            }
          }
          PopThreadGuardedObject((__int64)v80);
          XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v74);
          PopThreadGuardedObject((__int64)v79);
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
            if ( (*(_DWORD *)(*((_QWORD *)v74 + 122) + 108LL) & 1) != 0 )
            {
              ++x;
            }
            v22 = (char *)v74 + 1024;
            if ( (*((_DWORD *)v74 + 10) & 1) == 0 )
            {
              v22 = (char *)v74 + 1016;
            }
            v17->x = x + *(_DWORD *)v22;
            v17->y = y + *((_DWORD *)v74 + 2 * (*((_DWORD *)v74 + 10) & 1LL) + 255);
            ++v17;
            if ( !--v18 )
            {
              break;
            }
            v15 = v72;
          }
          v8 = pMesh;
        }
        v6 = bCalcMeshExtent(a2, nVertex, v8, v16, ulMode, &prclExtents);
        if ( v6 )
        {
          v24 = XDCOBJ::prgnEffRao(&v74);
          v86 = 0LL;
          v87 = 0LL;
          v88 = 0;
          v90 = 0LL;
          v89 = 1;
          XCLIPOBJ::vSetup((__int64)&pco, (__int64)v24, (__int64)&prclExtents, 0LL);
          if ( ERECTL::bEmpty((ERECTL *)&pco.rclBounds) )
          {
            goto LABEL_83;
          }
          v23 = v74;
          v25 = *((_DWORD *)v74 + 9);
          if ( (v25 & 0xE0) != 0 )
          {
            v34 = *((_DWORD *)v74 + 10) & 1LL;
            si128 = _mm_load_si128((const __m128i *)&prclExtents);
            v35 = *((_DWORD *)v74 + 2 * v34 + 254);
            v36 = si128.m128i_i32[2] - v35;
            *(__m128i *)&pptlDitherOrg[0].x = si128;
            v37 = _mm_cvtsi128_si32(si128) - v35;
            v38 = *((_DWORD *)v74 + 2 * v34 + 255);
            v39 = si128.m128i_i32[1] - v38;
            v40 = si128.m128i_i32[3] - v38;
            if ( (v25 & 0x20) != 0 )
            {
              v41 = (_DWORD *)((char *)v74 + 1064);
              if ( v37 < *((_DWORD *)v74 + 266) )
              {
                *v41 = v37;
                v23 = v74;
              }
              if ( v39 < v41[1] )
              {
                v41[1] = v39;
                v23 = v74;
              }
              if ( v36 > v41[2] )
              {
                v41[2] = v36;
                v23 = v74;
              }
              if ( v40 > v41[3] )
              {
                v41[3] = v40;
                v23 = v74;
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
            XDCOBJ::vAccumulateTight((XDCOBJ *)&v74, v23, (__m128i *)pptlDitherOrg);
            v23 = v74;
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
                         *(_QWORD *)(*((_QWORD *)v74 + 122) + 248LL),
                         *((_DWORD *)v74 + 30),
                         *((_QWORD *)v82 + 472),
                         *(_QWORD *)(v26 + 128),
                         *((_QWORD *)v74 + 11),
                         *((_QWORD *)v74 + 11),
                         *(_DWORD *)(*((_QWORD *)v74 + 122) + 184LL),
                         *(_DWORD *)(*((_QWORD *)v74 + 122) + 176LL),
                         0,
                         0);
              v28 = (XLATEOBJ *)si128.m128i_i64[0];
              v6 = inited;
            }
            else
            {
              v28 = 0LL;
            }
            v29 = (char *)v74 + 1024;
            if ( (*((_DWORD *)v74 + 10) & 1) == 0 )
            {
              v29 = (char *)v74 + 1016;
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
        v6 = XDCOBJ::bFullScreen((XDCOBJ *)&v74);
      }
      DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v83, (__int64)v23);
      if ( v7 )
      {
        Win32FreePool(v7);
      }
    }
  }
  if ( v81 )
  {
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v74);
  }
  v74 = 0LL;
  PopThreadGuardedObject((__int64)v80);
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v74);
  PopThreadGuardedObject((__int64)v79);
  return v6;
}
