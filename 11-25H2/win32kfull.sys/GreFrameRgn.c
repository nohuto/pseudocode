/*
 * XREFs of GreFrameRgn
 * Callers:
 *     ?DrawWindowShadow@@YAHPEAUtagWND@@PEAUHDC__@@HHPEAH@Z
 *     NtGdiFrameRgn
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0BRUSHSELOBJ@@QEAA@PEAUHBRUSH__@@@Z
 *     ??0DEVLOCKOBJ@@QEAA@XZ
 *     ??0ECLIPOBJ@@QEAA@PEAVREGION@@AEAVERECTL@@H@Z
 *     ??0RGNMEMOBJTMP@@QEAA@AEAVEPATHOBJ@@KPEAU_RECTL@@@Z
 *     ??0RGNMEMOBJTMP@@QEAA@XZ
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1BRUSHSELOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ??1RGNOBJAPI@@QEAA@XZ
 *     ?bComputeWidenedBounds@pathwide@@YA_NAEAVEPATHOBJ@@AEBV2@AEBVEXFORMOBJ@@AEBU_LINEATTRS@@@Z
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bFullScreen@XDCOBJ@@QEBAHXZ
 *     ?bOffsetAdd@ERECTL@@QEAAHAEBU_POINTL@@H@Z
 *     ?bReadBackRect@DWMSCREENREADMODIFYWRITEASSIST@@QEAAHPEBU_RECTL@@@Z
 *     ?bSyncBrushObj@@YAHPEAVBRUSH@@@Z
 *     ?bTightenRao@DC@@QEAAHXZ
 *     ?bWiden@pathwide@@YA_NAEAVEPATHOBJ@@0AEBVEXFORMOBJ@@AEBU_LINEATTRS@@@Z
 *     ?GrepScaleValues@@YAHAEAVXDCOBJ@@PEAJI@Z
 *     ?iComplexity@RGNOBJ@@QEBAJXZ
 *     ?mixBest@EBRUSHOBJ@@QEBAKEE@Z
 *     ?prgnEffRao@XDCOBJ@@QEAAPEAVREGION@@XZ
 *     ?vAccumulate@XDCOBJ@@QEAAXAEAVERECTL@@@Z
 *     ?vAccumulateTight@XDCOBJ@@QEAAXPEAVECLIPOBJ@@AEAVERECTL@@@Z
 *     ?vDecShareRefCntLazy0@BRUSHSELOBJ@@QEAAXXZ
 *     ?vInit@EXFORMOBJ@@QEAAXPEAUMATRIX@@K@Z
 *     ?vWidenSetupForFrameRgn@pathwide@@YAXAEAVXDCOBJ@@JJPEAVEXFORMOBJ@@PEAU_LINEATTRS@@@Z
 *     __security_check_cookie
 *     EngPaint
 */

__int64 __fastcall GreFrameRgn(__int64 a1, __int64 a2, __int64 a3, int a4, int a5)
{
  unsigned int v8; // esi
  int v9; // r12d
  int v10; // r14d
  int v11; // edi
  int v12; // ebx
  struct _RECTL *v13; // r9
  struct _RECTL *v14; // r9
  __int64 v15; // r9
  struct _RECTL v16; // xmm1
  __int64 v17; // rdx
  int v18; // eax
  __int64 v19; // rdx
  DC *v20; // rcx
  DC *v21; // rcx
  __int64 v22; // r15
  BOOL v23; // eax
  struct REGION *v24; // rax
  __int64 v25; // rdx
  DC *v26; // rax
  __int64 v27; // rbx
  __int64 v28; // rdi
  struct ECLIPOBJ *v29; // rdx
  __int64 v30; // r14
  DC *v31; // rax
  DC *v32; // rdx
  MIX mix; // eax
  DC *v34; // rax
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // r9
  __int64 v39; // rax
  __int64 v41; // [rsp+30h] [rbp-D0h]
  __int64 v42; // [rsp+40h] [rbp-C0h] BYREF
  struct _RECTFX v43; // [rsp+48h] [rbp-B8h] BYREF
  DC *v44[14]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v45; // [rsp+D0h] [rbp-30h] BYREF
  bool v46; // [rsp+D8h] [rbp-28h]
  _LINEATTRS v47; // [rsp+E0h] [rbp-20h] BYREF
  __m128i rclBounds; // [rsp+130h] [rbp+30h] BYREF
  _QWORD v49[8]; // [rsp+140h] [rbp+40h] BYREF
  BRUSHOBJ pbo; // [rsp+180h] [rbp+80h] BYREF
  int v51; // [rsp+19Ch] [rbp+9Ch]
  __int64 v52; // [rsp+1A0h] [rbp+A0h]
  __int64 v53; // [rsp+1A8h] [rbp+A8h]
  char *v54; // [rsp+1B8h] [rbp+B8h]
  __int64 v55; // [rsp+1D8h] [rbp+D8h]
  __int128 v56; // [rsp+1E0h] [rbp+E0h]
  int v57; // [rsp+1F8h] [rbp+F8h]
  _BYTE v58[8]; // [rsp+210h] [rbp+110h] BYREF
  __int64 v59; // [rsp+218h] [rbp+118h]
  _BYTE v60[8]; // [rsp+290h] [rbp+190h] BYREF
  __int64 v61; // [rsp+298h] [rbp+198h]
  _BYTE v62[144]; // [rsp+310h] [rbp+210h] BYREF
  struct _RECTL v63; // [rsp+3A0h] [rbp+2A0h] BYREF
  _OWORD v64[2]; // [rsp+3B0h] [rbp+2B0h] BYREF
  int v65; // [rsp+3D0h] [rbp+2D0h]
  CLIPOBJ pco; // [rsp+3E0h] [rbp+2E0h] BYREF

  v8 = 0;
  v9 = 0;
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v44, a1);
  RGNOBJAPI::RGNOBJAPI((__int64)v49, a2, 1LL, 0LL);
  v10 = -a4;
  if ( a4 > 0 )
  {
    v10 = a4;
  }
  v11 = -a5;
  if ( a5 > 0 )
  {
    v11 = a5;
  }
  if ( v44[0] && (*((_DWORD *)v44[0] + 9) & 0x10000) == 0 && v49[0] && v10 > 0 && v11 > 0 )
  {
    if ( (unsigned int)RGNOBJ::iComplexity((RGNOBJ *)v49) == 1 )
    {
      v8 = 1;
    }
    else
    {
      PATHMEMOBJ::PATHMEMOBJ((__int64)v58);
      PATHMEMOBJ::PATHMEMOBJ((__int64)v60);
      v12 = *(_DWORD *)(*((_QWORD *)v44[0] + 122) + 208LL);
      DC::QuickInitXform((__int64)v44[0], (__int64)&v63, 2147484164LL);
      v45 = *(_QWORD *)&v63.left;
      v46 = v12 != 2;
      if ( v59 )
      {
        if ( v61 )
        {
          if ( (unsigned int)RGNOBJ::bCreate((__int64)v49, (__int64)v58, (__int64)&v45) )
          {
            *(_QWORD *)&v43.xLeft = 0LL;
            memset(&v47, 0, sizeof(v47));
            v65 = 0;
            memset(v64, 0, sizeof(v64));
            EXFORMOBJ::vInit((EXFORMOBJ *)&v43, (struct MATRIX *)v64, 0);
            pathwide::vWidenSetupForFrameRgn(
              (pathwide *)v44,
              (struct XDCOBJ *)(unsigned int)v10,
              v11,
              (__int64)&v43,
              (struct EXFORMOBJ *)&v47);
            if ( pathwide::bComputeWidenedBounds(
                   (pathwide *)v60,
                   (struct EPATHOBJ *)v58,
                   &v43,
                   (const struct EXFORMOBJ *)&v47) )
            {
              if ( pathwide::bWiden((pathwide *)v60, (struct EPATHOBJ *)v58, (struct EPATHOBJ *)&v43, &v47) )
              {
                RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v43.xRight, (struct EPATHOBJ *)v60, 2LL, v13);
                RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v42);
                if ( *(_QWORD *)&v43.xRight && v42 )
                {
                  if ( (*(_DWORD *)(*((_QWORD *)v44[0] + 122) + 340LL) & 0x802) == 0x802 )
                  {
                    LOBYTE(v14) = 8;
                    v8 = RGNOBJ::bMerge((__int64)&v42, (__int64)&v43.xRight, (__int64)v49, (__int64)v14);
                  }
                  else
                  {
                    RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v63, (struct EPATHOBJ *)v58, 1LL, v14);
                    if ( *(_QWORD *)&v63.left )
                    {
                      LOBYTE(v15) = 8;
                      if ( (unsigned int)RGNOBJ::bMerge((__int64)&v42, (__int64)&v43.xRight, (__int64)&v63, v15) )
                      {
                        v8 = 1;
                      }
                    }
                    RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v63);
                  }
                  if ( v8 )
                  {
                    v63 = 0LL;
                    v16 = *(struct _RECTL *)(v42 + 52);
                    v47.pstyle = (PFLOAT_LONG)v44;
                    v63 = v16;
                    if ( !ERECTL::bEmpty((ERECTL *)&v63) )
                    {
                      v9 = DWMSCREENREADMODIFYWRITEASSIST::bReadBackRect((DWMSCREENREADMODIFYWRITEASSIST *)&v47, &v63);
                    }
                    if ( (*((_DWORD *)v44[0] + 9) & 0xE0) != 0 )
                    {
                      XDCOBJ::vAccumulate((XDCOBJ *)v44, (struct ERECTL *)&v63);
                    }
                    if ( !(unsigned int)XDCOBJ::bFullScreen((XDCOBJ *)v44) && *(_QWORD *)(v17 + 496) )
                    {
                      DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v62);
                      v18 = DEVLOCKOBJ::bLock((__int64)v62, (__int64)v44, 0LL);
                      v19 = v42;
                      v20 = v44[0];
                      if ( !v42 )
                      {
                        *((_DWORD *)v44[0] + 9) |= 0x10u;
                      }
                      *((_QWORD *)v20 + 141) = v19;
                      v21 = v44[0];
                      v22 = *((_QWORD *)v44[0] + 62);
                      if ( v18 && (v23 = DC::bTightenRao(v44[0]), v21 = v44[0], v23) )
                      {
                        if ( !(unsigned int)ERECTL::bOffsetAdd(
                                              (ERECTL *)&v63,
                                              (const struct _POINTL *)v44[0] + (*((_DWORD *)v44[0] + 10) & 1) + 127,
                                              1) )
                        {
                          v63 = 0LL;
                        }
                        GrepScaleValues((struct XDCOBJ *)v44, &v63.left, 4u);
                        v24 = XDCOBJ::prgnEffRao(v44);
                        ECLIPOBJ::ECLIPOBJ((ECLIPOBJ *)&pco, v24, (struct ERECTL *)&v63, 0LL);
                        if ( ERECTL::bEmpty((ERECTL *)&pco.rclBounds) )
                        {
                          v26 = v44[0];
                          *((_DWORD *)v44[0] + 9) |= 0x10u;
                          *((_QWORD *)v26 + 141) = 0LL;
                        }
                        else
                        {
                          v27 = *(_QWORD *)(v22 + 128);
                          v28 = *((_QWORD *)v44[0] + 11);
                          v51 = -1;
                          v55 = 0LL;
                          v56 = 0LL;
                          pbo.pvRbrush = 0LL;
                          pbo.flColorType = 0;
                          v52 = 0LL;
                          v53 = 0LL;
                          v57 = 0;
                          BRUSHSELOBJ::BRUSHSELOBJ((BRUSHSELOBJ *)&v47, a3);
                          v8 = 0;
                          v30 = *(_QWORD *)&v47.fl;
                          if ( *(_QWORD *)&v47.fl )
                          {
                            if ( (*((_DWORD *)v44[0] + 9) & 0xE0) != 0
                              && (*(_DWORD *)(*(_QWORD *)&v47.fl + 40LL) & 0x100) == 0 )
                            {
                              rclBounds = (__m128i)pco.rclBounds;
                              XDCOBJ::vAccumulateTight((XDCOBJ *)v44, v29, &rclBounds);
                            }
                            bSyncBrushObj((struct BRUSH *)v30);
                            LODWORD(v41) = 1;
                            EBRUSHOBJ::vInitBrush((__int64)&pbo, (__int64)v44[0], v30, v28, v27, v22, v41);
                            v32 = v44[0];
                            v54 = (char *)v44[0] + 176;
                            if ( (*(_DWORD *)(v30 + 40) & 0x100) != 0 )
                            {
                              *((_DWORD *)v44[0] + 9) |= 0x10u;
                              *((_QWORD *)v32 + 141) = 0LL;
                            }
                            else
                            {
                              mix = EBRUSHOBJ::mixBest(
                                      (EBRUSHOBJ *)&pbo,
                                      *(_BYTE *)(*((_QWORD *)v44[0] + 122) + 212LL),
                                      *(_BYTE *)(*((_QWORD *)v44[0] + 122) + 213LL));
                              ++*(_DWORD *)(v22 + 92);
                              EngPaint((SURFOBJ *)(v22 + 24), &pco, &pbo, (POINTL *)v44[0] + 149, mix);
                              v34 = v44[0];
                              v8 = 1;
                              *((_DWORD *)v44[0] + 9) |= 0x10u;
                              *((_QWORD *)v34 + 141) = 0LL;
                            }
                            BRUSHSELOBJ::vDecShareRefCntLazy0((BRUSHSELOBJ *)&v47);
                          }
                          else
                          {
                            v31 = v44[0];
                            *((_DWORD *)v44[0] + 9) |= 0x10u;
                            *((_QWORD *)v31 + 141) = 0LL;
                          }
                          BRUSHSELOBJ::~BRUSHSELOBJ((BRUSHSELOBJ *)&v47);
                          EBRUSHOBJ::vDelete((__int64)&pbo);
                        }
                      }
                      else
                      {
                        *((_DWORD *)v21 + 9) |= 0x10u;
                        *((_QWORD *)v21 + 141) = 0LL;
                        v8 = XDCOBJ::bFullScreen((XDCOBJ *)v44);
                      }
                      DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v62, v25);
                    }
                  }
                }
                RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v42);
                RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v43.xRight);
              }
            }
          }
        }
      }
      PATHMEMOBJ::~PATHMEMOBJ((__int64)v60);
      PATHMEMOBJ::~PATHMEMOBJ((__int64)v58);
      if ( v9 )
      {
        v39 = UserReferenceDwmApiPort(v36, v35, v37, v38);
        DwmSyncFlushAndWaitForBatch(v39);
      }
    }
  }
  RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)v49);
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v44);
  return v8;
}
