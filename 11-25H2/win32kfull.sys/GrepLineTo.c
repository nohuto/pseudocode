/*
 * XREFs of ?GrepLineTo@@YAHAEAVXDCOBJ@@HH@Z
 * Callers:
 *     NtGdiLineTo
 * Callees:
 *     ??0DLODCOBJ@@QEAA@XZ
 *     ??0PATHSTACKOBJ@@QEAA@AEAVXDCOBJ@@H@Z
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bFullScreen@XDCOBJ@@QEBAHXZ
 *     ?EPATHOBJ_bStrokeAndOrFill@@YAHPEAVEPATHOBJ@@AEAVXDCOBJ@@PEAU_LINEATTRS@@PEAVEXFORMOBJ@@K@Z
 *     ?prgnEffRao@XDCOBJ@@QEAAPEAVREGION@@XZ
 *     ?vAccumulateTight@XDCOBJ@@QEAAXPEAVECLIPOBJ@@AEAVERECTL@@@Z
 *     ?vUnguard@CAutoTGO@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     bCvtPts1
 *     EngLineTo
 */

__int64 __fastcall GrepLineTo(struct XDCOBJ *a1, unsigned int a2, unsigned int a3)
{
  __int64 v4; // rcx
  unsigned int v5; // r15d
  unsigned int v6; // r14d
  unsigned int v7; // esi
  int v8; // ebx
  __int64 v9; // rcx
  __int64 v10; // rdx
  LINEATTRS *v11; // r13
  int v12; // ebx
  unsigned int v13; // ebx
  __int64 v14; // r8
  int *v15; // rdx
  __int64 v16; // rax
  __int64 v17; // r8
  __int64 *v18; // rax
  __int64 v19; // rax
  int v20; // ecx
  BOOL (__stdcall *v21)(SURFOBJ *, CLIPOBJ *, BRUSHOBJ *, LONG, LONG, LONG, LONG, RECTL *, MIX); // r12
  int v22; // edx
  int v23; // edx
  int v24; // r9d
  unsigned int v25; // r10d
  int *v26; // r14
  unsigned int v27; // r11d
  int v28; // r15d
  int v29; // r14d
  int v30; // r13d
  __int64 v31; // rdx
  unsigned int v32; // ecx
  _DWORD *v33; // r8
  int v34; // eax
  LONG v35; // r15d
  __int64 v36; // rcx
  LONG v37; // r10d
  LONG v38; // r11d
  LONG y1; // r14d
  LONG v40; // edx
  LONG v41; // r9d
  int v42; // r13d
  struct Gre::Base::SESSION_GLOBALS *v43; // rax
  __int64 v44; // rdx
  __int64 v45; // rcx
  LONG v46; // eax
  BRUSHOBJ *v47; // r13
  __int64 v48; // r8
  struct ECLIPOBJ *v49; // rdx
  int *v50; // rdx
  SURFOBJ *v51; // rcx
  char v54; // dl
  _DWORD *v55; // r14
  __int64 v56; // rcx
  __int64 v57; // rcx
  int v58; // eax
  int v59; // r10d
  int v60; // edx
  int v61; // eax
  int v62; // r11d
  int v63; // r9d
  __int64 v64; // r13
  struct REGION *v65; // rax
  __int64 v66; // rcx
  int v67; // r15d
  int v68; // r14d
  __int64 v69; // rcx
  int v70; // edx
  __int64 v71; // rdx
  __int64 y2; // [rsp+30h] [rbp-D0h]
  int mix; // [rsp+40h] [rbp-C0h]
  LONG x2; // [rsp+50h] [rbp-B0h]
  CLIPOBJ *pco; // [rsp+58h] [rbp-A8h] BYREF
  int v76; // [rsp+60h] [rbp-A0h]
  int v77; // [rsp+64h] [rbp-9Ch]
  LONG v78; // [rsp+68h] [rbp-98h]
  unsigned int v79; // [rsp+6Ch] [rbp-94h]
  unsigned int v80; // [rsp+70h] [rbp-90h]
  unsigned int v81; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v82; // [rsp+7Ch] [rbp-84h]
  int *v83; // [rsp+80h] [rbp-80h] BYREF
  int v84; // [rsp+88h] [rbp-78h]
  int v85; // [rsp+8Ch] [rbp-74h]
  int *v86; // [rsp+90h] [rbp-70h] BYREF
  bool v87; // [rsp+98h] [rbp-68h]
  LINEATTRS *v88; // [rsp+A0h] [rbp-60h]
  RECTL v89; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v90; // [rsp+C0h] [rbp-40h]
  __int16 v91; // [rsp+C8h] [rbp-38h]
  RECTL prclBounds; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v93; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v94; // [rsp+F0h] [rbp-10h]
  int v95; // [rsp+F8h] [rbp-8h]
  _QWORD v96[6]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v97[32]; // [rsp+130h] [rbp+30h] BYREF
  __int64 v98; // [rsp+150h] [rbp+50h]
  __int64 v99; // [rsp+158h] [rbp+58h]
  __int64 v100; // [rsp+160h] [rbp+60h]
  _BYTE v101[560]; // [rsp+170h] [rbp+70h] BYREF

  v80 = a3;
  v4 = *(_QWORD *)a1;
  v5 = a3;
  v6 = a2;
  v79 = a2;
  v7 = 1;
  if ( (*(_DWORD *)(v4 + 36) & 0x10000) != 0 )
  {
    EngSetLastError(6u);
    return 0;
  }
  v8 = *(_DWORD *)(*(_QWORD *)(v4 + 976) + 208LL);
  DC::QuickInitXform(v4, (__int64)&v83, 516LL);
  v9 = *(_QWORD *)a1;
  v87 = v8 != 2;
  v86 = v83;
  v10 = *(_QWORD *)(v9 + 976);
  v11 = (LINEATTRS *)(v9 + 208);
  v88 = (LINEATTRS *)(v9 + 208);
  v12 = *(_DWORD *)(v10 + 152);
  if ( (v12 & 0x1000) != 0 )
  {
    GreDCSelectBrush(v9, *(_QWORD *)(v10 + 160));
  }
  if ( (v12 & 0x2000) != 0 )
  {
    GreDCSelectPen(*(_QWORD *)a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 168LL));
  }
  v13 = 0;
  if ( (v11->fl & 0xB) != 0
    || (*(_DWORD *)(*(_QWORD *)a1 + 248LL) & 1) != 0
    || (v86[8] & 2) == 0 && *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 208LL) == 2 )
  {
LABEL_13:
    v81 = v6;
    v82 = v5;
    PATHSTACKOBJ::PATHSTACKOBJ((PATHSTACKOBJ *)&v93, a1, 1);
    if ( *((_QWORD *)&v93 + 1) )
    {
      *(_QWORD *)&v89.right = 1LL;
      v91 = 0;
      *(_QWORD *)&v89.left = &v81;
      v90 = 0LL;
      if ( (unsigned __int8)EPATHOBJ::bPolyLineTo((__int64)&v93, (__int64)&v86, (__int64)&v89, 1LL) )
      {
        v17 = *(_QWORD *)a1;
        if ( (*(_DWORD *)(*((_QWORD *)&v93 + 1) + 72LL) & 1) != 0 )
        {
          v18 = (__int64 *)(*((_QWORD *)&v93 + 1) + 64LL);
        }
        else
        {
          v18 = (__int64 *)(*(_QWORD *)(*((_QWORD *)&v93 + 1) + 40LL)
                          + 8
                          * ((unsigned int)(*(_DWORD *)(*(_QWORD *)(*((_QWORD *)&v93 + 1) + 40LL) + 20LL) - 1) + 3LL));
        }
        v19 = *v18;
        *(_DWORD *)(*(_QWORD *)(v17 + 976) + 152LL) &= 0xFFFFFCFF;
        *(_DWORD *)(*(_QWORD *)(v17 + 976) + 216LL) = v81;
        *(_DWORD *)(*(_QWORD *)(v17 + 976) + 220LL) = v82;
        *(_QWORD *)(*(_QWORD *)(v17 + 976) + 8LL) = v19;
        if ( (*(_DWORD *)(*(_QWORD *)a1 + 248LL) & 1) == 0
          && !(unsigned int)EPATHOBJ_bStrokeAndOrFill((int **)&v93, (POINTL **)a1, v11, (XFORMOBJ *)&v86, 1u) )
        {
          v7 = 0;
        }
      }
    }
    else
    {
      EngSetLastError(8u);
    }
    EPATHOBJ::vUnlock((__int64)&v93);
    PATH_CORE::~PATH_CORE((__int64)v101);
    CAutoTGO::vUnguard((CAutoTGO *)v97);
    return v7;
  }
  DLODCOBJ::DLODCOBJ((DLODCOBJ *)v96);
  v94 = 0LL;
  v93 = 0LL;
  v95 = 0;
  v96[0] = 0LL;
  v100 = 0LL;
  v99 = 0LL;
  v98 = 0LL;
  if ( !(unsigned int)DEVLOCKOBJ::bLock((__int64)&v93, (__int64)a1, 0LL) )
  {
    v7 = XDCOBJ::bFullScreen(a1);
    goto LABEL_52;
  }
  v14 = *(_QWORD *)a1;
  v15 = *(int **)(*(_QWORD *)a1 + 496LL);
  v16 = *(_QWORD *)(*(_QWORD *)a1 + 48LL);
  v83 = v15;
  if ( !v15 )
  {
LABEL_12:
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)&v93, (__int64)v15);
    goto LABEL_13;
  }
  v20 = v15[28];
  if ( (v20 & 0x100) != 0 )
  {
    v21 = *(BOOL (__stdcall **)(SURFOBJ *, CLIPOBJ *, BRUSHOBJ *, LONG, LONG, LONG, LONG, RECTL *, MIX))(v16 + 2928);
    if ( !v21 )
    {
      goto LABEL_12;
    }
  }
  else
  {
    if ( *((_WORD *)v15 + 50) || (v20 & 0x20) != 0 )
    {
      goto LABEL_12;
    }
    v21 = EngLineTo;
  }
  v22 = v86[8];
  if ( (v22 & 2) != 0 )
  {
    v23 = v86[6] >> 4;
    v24 = v86[7] >> 4;
    v25 = v6 + v23;
    v26 = *(int **)(v14 + 976);
    v27 = v5 + v24;
    if ( (v26[38] & 0x100) != 0 )
    {
      v28 = v26[2] >> 4;
      v29 = v26[3] >> 4;
    }
    else
    {
      v28 = v23 + v26[54];
      v29 = v24 + v26[55];
    }
  }
  else
  {
    pco = (CLIPOBJ *)__PAIR64__(v5, v6);
    v54 = v22 & 0x43;
    v55 = *(_DWORD **)(v14 + 976);
    if ( (v55[38] & 0x200) != 0 )
    {
      v28 = v55[54];
      v29 = v55[55];
      v77 = v29;
      v76 = v28;
      if ( v54 != 67 )
      {
        bCvtPts1((__int64)v86, (__int64)&pco, 2LL, EngLineTo);
        v29 = v77;
        v28 = v76;
      }
    }
    else
    {
      if ( v54 != 67 )
      {
        bCvtPts1((__int64)v86, (__int64)&pco, 1LL, EngLineTo);
      }
      v56 = *(_QWORD *)(*(_QWORD *)a1 + 976LL);
      v28 = *(int *)(v56 + 8) >> 4;
      v29 = *(int *)(v56 + 12) >> 4;
    }
    v25 = (unsigned int)pco;
    v27 = HIDWORD(pco);
  }
  LODWORD(pco) = v29;
  v30 = v28;
  if ( v25 + 134217726 <= 0xFFFFFFC && v27 + 134217726 <= 0xFFFFFFC )
  {
    v31 = *(_QWORD *)a1;
    v32 = v79;
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 152LL) &= 0xFFFFFCFF;
    *(_DWORD *)(*(_QWORD *)(v31 + 976) + 216LL) = v32;
    *(_DWORD *)(*(_QWORD *)(v31 + 976) + 220LL) = v80;
    *(_DWORD *)(*(_QWORD *)(v31 + 976) + 8LL) = 16 * v25;
    *(_DWORD *)(*(_QWORD *)(v31 + 976) + 12LL) = 16 * v27;
    v33 = *(_DWORD **)a1;
    v34 = *(_DWORD *)(*(_QWORD *)a1 + 8LL * (*(_DWORD *)(*(_QWORD *)a1 + 40LL) & 1) + 1016);
    v35 = v34 + v28;
    v36 = *(unsigned int *)(*(_QWORD *)a1 + 8LL * (*(_DWORD *)(*(_QWORD *)a1 + 40LL) & 1) + 1020);
    v37 = v34 + v25;
    v38 = v36 + v27;
    v84 = v34;
    y1 = v36 + v29;
    v85 = v36;
    x2 = v37;
    v78 = v38;
    if ( (unsigned int)(v35 + 134217726) > 0xFFFFFFC
      || (unsigned int)(y1 + 134217726) > 0xFFFFFFC
      || (unsigned int)(v37 + 134217726) > 0xFFFFFFC
      || (unsigned int)(v38 + 134217726) > 0xFFFFFFC )
    {
      EngSetLastError(0x57u);
      v69 = *(_QWORD *)a1;
      v70 = (int)pco;
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 152LL) &= ~0x200u;
      *(_DWORD *)(*(_QWORD *)(v69 + 976) + 152LL) |= 0x100u;
      v44 = (unsigned int)(16 * v70);
      *(_DWORD *)(*(_QWORD *)(v69 + 976) + 8LL) = 16 * v30;
      *(_DWORD *)(*(_QWORD *)(v69 + 976) + 12LL) = v44;
      goto LABEL_53;
    }
    if ( v35 > v37 )
    {
      prclBounds.left = v37;
      v40 = v35 + 1;
    }
    else
    {
      v37 = v35;
      v40 = x2 + 1;
      prclBounds.left = v35;
    }
    prclBounds.right = v40;
    if ( y1 > v38 )
    {
      prclBounds.top = v38;
      v41 = y1 + 1;
    }
    else
    {
      v41 = v38 + 1;
      prclBounds.top = y1;
      v38 = y1;
    }
    prclBounds.bottom = v41;
    v42 = v33[9];
    if ( (v42 & 0xE0) != 0 )
    {
      v57 = v33[10] & 1LL;
      v58 = v33[2 * v57 + 254];
      v59 = v37 - v58;
      v60 = v40 - v58;
      v61 = v33[2 * v57 + 255];
      v62 = v38 - v61;
      v63 = v41 - v61;
      if ( (v42 & 0x20) != 0 )
      {
        if ( v59 < v33[266] )
        {
          v33[266] = v59;
        }
        if ( v62 < v33[267] )
        {
          v33[267] = v62;
        }
        if ( v60 > v33[268] )
        {
          v33[268] = v60;
        }
        if ( v63 > v33[269] )
        {
          v33[269] = v63;
        }
      }
      v36 = *(_QWORD *)a1;
      if ( (*(_DWORD *)(*(_QWORD *)a1 + 36LL) & 0x80u) != 0 )
      {
        if ( v59 < *(_DWORD *)(v36 + 1096) )
        {
          *(_DWORD *)(v36 + 1096) = v59;
        }
        if ( v62 < *(_DWORD *)(v36 + 1100) )
        {
          *(_DWORD *)(v36 + 1100) = v62;
        }
        if ( v60 > *(_DWORD *)(v36 + 1104) )
        {
          *(_DWORD *)(v36 + 1104) = v60;
        }
        if ( v63 > *(_DWORD *)(v36 + 1108) )
        {
          *(_DWORD *)(v36 + 1108) = v63;
        }
      }
    }
    v43 = Gre::Base::Globals((Gre::Base *)v36);
    v45 = *(_QWORD *)a1;
    if ( *(_QWORD *)(*(_QWORD *)a1 + 144LL) != *((_QWORD *)v43 + 11) )
    {
      if ( (v46 = *(_DWORD *)(v45 + 1000), pco = 0LL, prclBounds.left >= v46)
        && prclBounds.right <= *(_DWORD *)(v45 + 1008)
        && prclBounds.top >= *(_DWORD *)(v45 + 1004)
        && prclBounds.bottom <= *(_DWORD *)(v45 + 1012)
        || (v64 = v45 + 1768,
            pco = (CLIPOBJ *)(v45 + 1768),
            v65 = XDCOBJ::prgnEffRao((DC **)a1),
            XCLIPOBJ::vSetup(v64, (__int64)v65, (__int64)&prclBounds, 0LL),
            !ERECTL::bEmpty((ERECTL *)(v64 + 4))) )
      {
        v47 = (BRUSHOBJ *)(*(_QWORD *)a1 + 1336LL);
        if ( v47->iSolidColor == -1 )
        {
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 152LL) |= 2u;
        }
        v48 = *(_QWORD *)(*(_QWORD *)a1 + 976LL);
        v49 = (struct ECLIPOBJ *)*(unsigned int *)(v48 + 152);
        if ( ((*(_BYTE *)(*(_QWORD *)a1 + 316LL) | *(_BYTE *)(v48 + 152)) & 2) != 0 )
        {
          LODWORD(y2) = 0;
          *(_DWORD *)(v48 + 152) = (unsigned int)v49 & 0xFFFFFFFD;
          *(_DWORD *)(*(_QWORD *)a1 + 316LL) &= ~2u;
          EBRUSHOBJ::vInitBrush(
            (__int64)v47,
            *(_QWORD *)a1,
            *(_QWORD *)(*(_QWORD *)a1 + 144LL),
            *(_QWORD *)(*(_QWORD *)a1 + 88LL),
            *((_QWORD *)v83 + 16),
            (__int64)v83,
            y2);
        }
        if ( (*(_DWORD *)(*(_QWORD *)a1 + 36LL) & 0xE0) != 0 && (v47[5].iSolidColor & 0x100) == 0 )
        {
          v89 = prclBounds;
          XDCOBJ::vAccumulateTight(a1, v49, (__m128i *)&v89);
        }
        v50 = v83;
        ++v83[23];
        v51 = (SURFOBJ *)(v50 + 6);
        mix = (((*(_BYTE *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 212LL) - 1) & 0xF) + 1) | ((((*(_BYTE *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 212LL)
                                                                                             - 1) & 0xF)
                                                                                           + 1) << 8);
        if ( !(v21 == EngLineTo
             ? EngLineTo(v51, pco, v47, v35, y1, x2, v78, &prclBounds, mix)
             : ((__int64 (__fastcall *)(SURFOBJ *, CLIPOBJ *, BRUSHOBJ *, _QWORD, LONG, LONG, LONG, RECTL *, int))v21)(
                 v51,
                 pco,
                 v47,
                 (unsigned int)v35,
                 y1,
                 x2,
                 v78,
                 &prclBounds,
                 mix)) )
        {
          v66 = *(_QWORD *)a1;
          v67 = 16 * (v35 - v84);
          v68 = 16 * (y1 - v85);
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 152LL) &= ~0x200u;
          *(_DWORD *)(*(_QWORD *)(v66 + 976) + 152LL) |= 0x100u;
          *(_DWORD *)(*(_QWORD *)(v66 + 976) + 8LL) = v67;
          *(_DWORD *)(*(_QWORD *)(v66 + 976) + 12LL) = v68;
          DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)&v93, v44);
          v6 = v79;
          v5 = v80;
          v11 = v88;
          goto LABEL_13;
        }
      }
    }
LABEL_52:
    v13 = v7;
LABEL_53:
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)&v93, v44);
    return v13;
  }
  EngSetLastError(0x57u);
  DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)&v93, v71);
  return 0LL;
}
