/*
 * XREFs of NtGdiFastPolyPolyline
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0DEVLOCKOBJ@@QEAA@XZ
 *     ??0ECLIPOBJ@@QEAA@PEAVREGION@@AEAVERECTL@@H@Z
 *     ??0PATH@@QEAA@XZ
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ??1PATH@@QEAA@XZ
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bInFullScreen@DC@@QEBAHXZ
 *     ?bMakePathRecords@@YAHPEAUPATHRECORD@@PEBKJPEAU_POINTL@@KJJPEAU_RECTFX@@PEAPEAU1@@Z
 *     ?prgnEffRao@XDCOBJ@@QEAAPEAVREGION@@XZ
 *     ?vAccumulate@XDCOBJ@@QEAAXPEAVECLIPOBJ@@AEAVERECTL@@@Z
 *     ?vAccumulateTight@XDCOBJ@@QEAAXPEAVECLIPOBJ@@AEAVERECTL@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EngStrokePath
 *     memset_0
 */

__int64 __fastcall NtGdiFastPolyPolyline(Gre::Base *a1, struct _POINTL *a2, unsigned int *a3, unsigned int a4)
{
  __int64 v4; // r15
  int v8; // edi
  unsigned int v9; // r14d
  int v10; // ebx
  DC *v11; // rcx
  char *v12; // r13
  __int64 v13; // rdx
  int v14; // ebx
  __int64 v15; // rax
  _QWORD *v16; // r9
  unsigned int v17; // edx
  int v18; // r10d
  unsigned int *v19; // r8
  int v20; // eax
  __int64 v21; // rax
  struct PATHRECORD *v22; // rsi
  __int64 v23; // r13
  DC *v24; // rdx
  char *v25; // rcx
  int v26; // r8d
  int v27; // r9d
  int v28; // r12d
  __int64 v29; // rdx
  int v30; // r8d
  int v31; // r9d
  struct _POINTL *v32; // r13
  unsigned int *v33; // rdx
  int v34; // r12d
  __int64 xRight; // rdx
  FIX yBottom; // ecx
  __int64 v37; // r14
  __int64 v38; // rax
  __int64 v39; // r9
  BRUSHOBJ *v40; // r13
  __int64 v41; // r10
  MIX mix; // r15d
  struct REGION *v43; // rax
  BOOL (__stdcall *v44)(SURFOBJ *, PATHOBJ *, CLIPOBJ *, XFORMOBJ *, BRUSHOBJ *, POINTL *, LINEATTRS *, MIX); // r10
  SURFOBJ *v45; // rcx
  unsigned int v46; // eax
  BRUSHOBJ *pbo; // [rsp+20h] [rbp-4B8h]
  LINEATTRS *plineattrs; // [rsp+30h] [rbp-4A8h]
  unsigned int v50; // [rsp+50h] [rbp-488h]
  unsigned int v51; // [rsp+54h] [rbp-484h]
  int v52; // [rsp+64h] [rbp-474h]
  int v53; // [rsp+80h] [rbp-458h]
  int v54; // [rsp+84h] [rbp-454h]
  LINEATTRS *v55; // [rsp+90h] [rbp-448h] BYREF
  struct _POINTL *v56; // [rsp+98h] [rbp-440h]
  unsigned int *v57; // [rsp+A0h] [rbp-438h]
  struct _POINTL *v58; // [rsp+A8h] [rbp-430h]
  unsigned int *v59; // [rsp+B0h] [rbp-428h]
  unsigned int *v60; // [rsp+B8h] [rbp-420h]
  LINEATTRS *v61; // [rsp+C0h] [rbp-418h] BYREF
  bool v62; // [rsp+C8h] [rbp-410h]
  __m128i rclBounds; // [rsp+D0h] [rbp-408h] BYREF
  DC *v64[14]; // [rsp+E0h] [rbp-3F8h] BYREF
  PATHOBJ ppo; // [rsp+150h] [rbp-388h] BYREF
  _BYTE *v66; // [rsp+158h] [rbp-380h]
  __int128 v67; // [rsp+160h] [rbp-378h]
  __int128 v68; // [rsp+170h] [rbp-368h]
  __int64 v69; // [rsp+180h] [rbp-358h]
  __int64 v70; // [rsp+188h] [rbp-350h]
  __int64 v71; // [rsp+190h] [rbp-348h]
  __int64 v72; // [rsp+198h] [rbp-340h]
  _BYTE v73[144]; // [rsp+1A0h] [rbp-338h] BYREF
  _BYTE v74[32]; // [rsp+230h] [rbp-2A8h] BYREF
  struct PATHRECORD *v75; // [rsp+250h] [rbp-288h]
  struct PATHRECORD *v76; // [rsp+258h] [rbp-280h] BYREF
  struct _RECTFX v77; // [rsp+260h] [rbp-278h] BYREF
  int v78; // [rsp+278h] [rbp-260h]
  __int64 v79; // [rsp+280h] [rbp-258h]
  __m128i v80; // [rsp+370h] [rbp-168h] BYREF
  _BYTE v81[112]; // [rsp+380h] [rbp-158h] BYREF
  CLIPOBJ pco; // [rsp+3F0h] [rbp-E8h] BYREF

  v4 = a4;
  v57 = a3;
  v56 = a2;
  v60 = a3;
  v8 = 0;
  v9 = 0;
  v50 = 0;
  rclBounds.m128i_i64[0] = (__int64)Gre::Base::Globals(a1);
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v64, (__int64)a1, (struct Gre::Base::SESSION_GLOBALS *)rclBounds.m128i_i64[0]);
  if ( !v64[0] || (*((_DWORD *)v64[0] + 9) & 0x10000) != 0 )
  {
    goto LABEL_62;
  }
  v10 = *(_DWORD *)(*((_QWORD *)v64[0] + 122) + 208LL);
  DC::QuickInitXform((__int64)v64[0], (__int64)&v55, 516LL);
  v61 = v55;
  v62 = v10 != 2;
  v11 = v64[0];
  v12 = (char *)v64[0] + 208;
  v55 = (LINEATTRS *)((char *)v64[0] + 208);
  v13 = *((_QWORD *)v64[0] + 122);
  v14 = *(_DWORD *)(v13 + 152);
  if ( (v14 & 0x1000) != 0 )
  {
    GreDCSelectBrush((__int64)v64[0], *(_QWORD *)(v13 + 160));
    v11 = v64[0];
  }
  if ( (v14 & 0x2000) != 0 )
  {
    GreDCSelectPen((__int64)v11, *(_QWORD *)(*((_QWORD *)v11 + 122) + 168LL));
    v11 = v64[0];
  }
  if ( !(_DWORD)v4 )
  {
    v50 = 1;
LABEL_62:
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v64);
    return v50;
  }
  v59 = 0LL;
  if ( (unsigned int)v4 <= 0x3FFFFFFF )
  {
    v15 = v4;
    v16 = (_QWORD *)MmUserProbeAddress;
    if ( 4 * v4 && ((unsigned __int64)&a3[v15] > MmUserProbeAddress || &a3[v15] < a3) )
    {
      v9 = 0;
      v11 = v64[0];
      v16 = (_QWORD *)MmUserProbeAddress;
    }
    v17 = 0;
    v18 = v4;
    v19 = a3;
    v59 = a3;
    do
    {
      v20 = *v19++;
      v59 = v19;
      v17 += v20;
      --v18;
    }
    while ( v18 );
    if ( v17 <= 0x1FFFFFFF )
    {
      v21 = v17;
      if ( v21 * 8 && ((unsigned __int64)&a2[v21] > *v16 || &a2[v21] < a2) )
      {
        v11 = v64[0];
      }
      v9 = v17;
    }
  }
  if ( !v9
    || (unsigned int)v4 >= 0x8000000
    || v9 >= 0x8000000
    || (*((_DWORD *)v11 + 62) & 1) != 0
    || (*(_DWORD *)v12 & 3) != 0
    || *((_QWORD *)v12 + 3) )
  {
    goto LABEL_62;
  }
  v72 = 0LL;
  v67 = 0LL;
  v68 = 0LL;
  v70 = 0LL;
  v71 = 0LL;
  v69 = 0LL;
  PATH::PATH((PATH *)v74);
  v22 = 0LL;
  memset_0(v81, 0, 0x68uLL);
  v23 = 8 * ((unsigned int)v4 + v9 + 2 * (_DWORD)v4);
  if ( (unsigned int)v23 > 0x64 )
  {
    if ( (unsigned int)v23 <= 0x2710000 )
    {
      v22 = (struct PATHRECORD *)AllocFreeTmpBuffer((unsigned int)v23);
    }
    if ( !v22 )
    {
      goto LABEL_87;
    }
  }
  else
  {
    v22 = (struct PATHRECORD *)v81;
  }
  DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v73);
  if ( !(unsigned int)DEVLOCKOBJ::bLock((__int64)v73, (__int64)v64, 0LL) )
  {
    if ( !*((_QWORD *)v64[0] + 62) || DC::bInFullScreen(v64[0]) )
    {
      v8 = 1;
    }
    v50 = v8;
    goto LABEL_59;
  }
  v25 = (char *)v64[0] + 1024;
  if ( (*((_DWORD *)v64[0] + 10) & 1) == 0 )
  {
    v25 = (char *)v64[0] + 1016;
  }
  v26 = *(_DWORD *)v25;
  v53 = *(_DWORD *)v25;
  v27 = *((_DWORD *)v64[0] + 2 * (*((_DWORD *)v64[0] + 10) & 1) + 255);
  v54 = v27;
  v28 = 1;
  v52 = 1;
  v51 = 0;
  v29 = (__int64)v56;
  v58 = v56;
  if ( (v61->elStyleState.l & 2) == 0 )
  {
    goto LABEL_63;
  }
  if ( *(_DWORD *)(*((_QWORD *)v64[0] + 122) + 208LL) != 1 && ((LOBYTE(v61->pstyle) | BYTE4(v61->pstyle)) & 0xF) != 0 )
  {
    v29 = (__int64)v56;
LABEL_63:
    v32 = (struct _POINTL *)((char *)v22 + v23 - 8LL * v9);
    v58 = v32;
    if ( *(_DWORD *)(*((_QWORD *)v64[0] + 122) + 208LL) == 2 )
    {
      v52 = 0;
      LOBYTE(pbo) = 0;
      v28 = (unsigned __int8)EXFORMOBJ::bXform((__int64)&v61, v29, (__int64)v32, v9, (__int64)pbo);
      v30 = LODWORD(v61->pstyle) + 16 * v53;
      v31 = HIDWORD(v61->pstyle) + 16 * v54;
    }
    else
    {
      v52 = 1;
      v28 = (unsigned __int8)EXFORMOBJ::bXform((__int64)&v61, v29, (__int64)v32, v9);
      v30 = v53;
      v31 = v54;
    }
    v33 = v57;
    goto LABEL_35;
  }
  v30 = (SLODWORD(v61->pstyle) >> 4) + v26;
  v31 = (SHIDWORD(v61->pstyle) >> 4) + v27;
  v32 = v58;
  v33 = v57;
LABEL_35:
  ppo.fl = v52 != 0 ? 4 : 0;
  v34 = bMakePathRecords(v22, v33, v9, v32, v4, v30, v31, &v77, &v76) & v28;
  if ( v52 )
  {
    v80 = (__m128i)v77;
    xRight = (unsigned int)v77.xRight;
    yBottom = v77.yBottom;
    if ( (v77.xLeft & 0xF8000000) != 0 || ((v77.yTop | v77.xRight | v77.yBottom) & 0xF8000000) != 0 )
    {
      v51 = 1;
    }
    v77.xLeft *= 16;
    v77.xRight *= 16;
    v77.yTop *= 16;
    v77.yBottom *= 16;
  }
  else
  {
    v80.m128i_i32[0] = v77.xLeft >> 4;
    v80.m128i_i32[1] = v77.yTop >> 4;
    xRight = (unsigned int)((v77.xRight + 15) >> 4);
    v80.m128i_i32[2] = xRight;
    yBottom = (v77.yBottom + 15) >> 4;
    v80.m128i_i32[3] = yBottom;
    if ( (int)(xRight ^ v77.xRight) < 0 || (yBottom ^ v77.yBottom) < 0 )
    {
      v51 = 1;
    }
  }
  if ( yBottom == 0x7FFFFFFF || (_DWORD)xRight == 0x7FFFFFFF )
  {
    v51 = 1;
  }
  else
  {
    v80.m128i_i32[3] = yBottom + 1;
    xRight = (unsigned int)(xRight + 1);
    v80.m128i_i32[2] = xRight;
  }
  if ( v34 )
  {
    v75 = v22;
    v78 = 0;
    v79 = 0LL;
    ppo.cCurves = v9 - v4;
    v66 = v74;
    v24 = v64[0];
    if ( (*((_DWORD *)v64[0] + 9) & 0xE0) != 0 )
    {
      XDCOBJ::vAccumulate((XDCOBJ *)v64, v64[0], &v80);
      v24 = v64[0];
    }
    if ( *((_QWORD *)v24 + 18) == *(_QWORD *)(rclBounds.m128i_i64[0] + 88) )
    {
      goto LABEL_85;
    }
    v37 = *((_QWORD *)v24 + 62);
    if ( !v37 )
    {
      goto LABEL_85;
    }
    v38 = *(_QWORD *)(v37 + 128);
    v39 = *((_QWORD *)v24 + 11);
    v40 = (BRUSHOBJ *)((char *)v24 + 1336);
    if ( *((_DWORD *)v24 + 334) == -1 )
    {
      *(_DWORD *)(*((_QWORD *)v24 + 122) + 152LL) |= 2u;
      v24 = v64[0];
    }
    v41 = *((_QWORD *)v24 + 122);
    if ( ((*((_BYTE *)v24 + 316) | *(_BYTE *)(v41 + 152)) & 2) != 0 )
    {
      *(_DWORD *)(v41 + 152) &= ~2u;
      *((_DWORD *)v64[0] + 79) &= ~2u;
      LODWORD(plineattrs) = 0;
      EBRUSHOBJ::vInitBrush((__int64)v40, (__int64)v64[0], *((_QWORD *)v64[0] + 18), v39, v38, v37, (__int64)plineattrs);
      v24 = v64[0];
    }
    mix = ((((*(_BYTE *)(*((_QWORD *)v24 + 122) + 212LL) - 1) & 0xF) + 1) << 8) | (((*(_BYTE *)(*((_QWORD *)v24 + 122)
                                                                                              + 212LL)
                                                                                   - 1) & 0xF)
                                                                                 + 1);
    v43 = XDCOBJ::prgnEffRao(v64);
    ECLIPOBJ::ECLIPOBJ((ECLIPOBJ *)&pco, v43, (struct ERECTL *)&v80, v51);
    if ( ERECTL::bEmpty((ERECTL *)&pco.rclBounds) )
    {
LABEL_85:
      v50 = 1;
    }
    else
    {
      if ( (*((_DWORD *)v64[0] + 9) & 0xE0) != 0 && (v40[5].iSolidColor & 0x100) == 0 )
      {
        rclBounds = (__m128i)pco.rclBounds;
        XDCOBJ::vAccumulateTight((XDCOBJ *)v64, v24, &rclBounds);
      }
      ++*(_DWORD *)(v37 + 92);
      if ( (*(_DWORD *)(v37 + 112) & 0x20) != 0 )
      {
        v44 = *(BOOL (__stdcall **)(SURFOBJ *, PATHOBJ *, CLIPOBJ *, XFORMOBJ *, BRUSHOBJ *, POINTL *, LINEATTRS *, MIX))(*(_QWORD *)(v37 + 48) + 2792LL);
      }
      else
      {
        v44 = EngStrokePath;
      }
      v45 = (SURFOBJ *)(v37 + 24);
      if ( v44 == EngStrokePath )
      {
        v46 = EngStrokePath(v45, &ppo, &pco, 0LL, v40, 0LL, v55, mix);
      }
      else
      {
        v46 = ((__int64 (__fastcall *)(SURFOBJ *, PATHOBJ *, CLIPOBJ *, _QWORD, BRUSHOBJ *, _QWORD, LINEATTRS *, MIX))v44)(
                v45,
                &ppo,
                &pco,
                0LL,
                v40,
                0LL,
                v55,
                mix);
      }
      v50 = v46;
    }
LABEL_59:
    if ( v22 != (struct PATHRECORD *)v81 )
    {
      FreeTmpBuffer((__int64)v22);
    }
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v73, (__int64)v24);
    PATH::~PATH((PATH *)v74);
    goto LABEL_62;
  }
  if ( v22 != (struct PATHRECORD *)v81 )
  {
    FreeTmpBuffer((__int64)v22);
  }
  DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v73, xRight);
LABEL_87:
  PATH::~PATH((PATH *)v74);
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v64);
  return 0LL;
}
