/*
 * XREFs of EngStrokeAndFillPath
 * Callers:
 *     ?BmpDevStrokeAndFillPath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_XFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_LINEATTRS@@4PEAU_POINTL@@KK@Z
 *     ?EPATHOBJ_bSimpleStrokeAndFill@@YAHPEAVEPATHOBJ@@KPEAUHDEV__@@PEAVSURFACE@@PEAU_CLIPOBJ@@PEAVEXFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_LINEATTRS@@5PEAU_POINTL@@KK@Z
 *     ?MulStrokeAndFillPath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_XFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_LINEATTRS@@4PEAU_POINTL@@KK@Z
 *     ?PanStrokeAndFillPath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_XFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_LINEATTRS@@4PEAU_POINTL@@KK@Z
 *     ?RedirStrokeAndFillPath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_XFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_LINEATTRS@@4PEAU_POINTL@@KK@Z
 *     NtGdiEngStrokeAndFillPath
 *     OffStrokeAndFillPath
 * Callees:
 *     ??0BOUNDCLIPRGNTOSURFACE@@QEAA@PEAU_SURFOBJ@@PEAPEAU_CLIPOBJ@@@Z
 *     ??0ECLIPOBJ@@QEAA@PEAVREGION@@AEAVERECTL@@H@Z
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ??1RGNMEMOBJTMPIFNEEDED@@QEAA@XZ
 *     ?bComputeWidenedBounds@pathwide@@YA_NAEAVEPATHOBJ@@AEBV2@AEBVEXFORMOBJ@@AEBU_LINEATTRS@@@Z
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bUMPDSecurityGateEx@@YAHXZ
 *     ?bWiden@pathwide@@YA_NAEAVEPATHOBJ@@0AEBVEXFORMOBJ@@AEBU_LINEATTRS@@@Z
 *     ?iComplexity@RGNOBJ@@QEBAJXZ
 *     __security_check_cookie
 *     EngFillPath
 *     EngPaint
 *     EngStrokePath
 */

BOOL __stdcall EngStrokeAndFillPath(
        SURFOBJ *pso,
        PATHOBJ *ppo,
        CLIPOBJ *pco,
        XFORMOBJ *pxo,
        BRUSHOBJ *pboStroke,
        LINEATTRS *plineattrs,
        BRUSHOBJ *pboFill,
        POINTL *pptlBrushOrg,
        MIX mixFill,
        FLONG flOptions)
{
  MIX v11; // r15d
  BOOL v12; // esi
  MIX mix; // edx
  BOOL v16; // ebx
  __int64 v18; // rdx
  __int64 v19; // rcx
  bool v20; // zf
  PATHOBJ *v21; // rdx
  FLONG fl; // eax
  PATHOBJ v23; // rax
  __int64 v24; // r9
  __int64 v25; // r9
  struct _CLIPOBJ *v26; // rdi
  __int128 v27; // xmm0
  BRUSHOBJ *v28; // r8
  __int64 p_iUniq; // rax
  POINTL *v30; // r15
  POINTL *v31; // r9
  __int64 v32; // r9
  BRUSHOBJ *v33; // r8
  __int64 v34; // rax
  MIX v35; // [rsp+20h] [rbp-E0h]
  struct REGION *v36; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v37; // [rsp+48h] [rbp-B8h] BYREF
  CLIPOBJ *pcoa; // [rsp+50h] [rbp-B0h] BYREF
  BRUSHOBJ *v39; // [rsp+58h] [rbp-A8h] BYREF
  CLIPOBJ *v40; // [rsp+60h] [rbp-A0h] BYREF
  int v41; // [rsp+68h] [rbp-98h]
  CLIPOBJ *v42; // [rsp+70h] [rbp-90h] BYREF
  int v43; // [rsp+78h] [rbp-88h]
  MIX v44; // [rsp+80h] [rbp-80h]
  POINTL *v45; // [rsp+88h] [rbp-78h]
  struct _CLIPOBJ *v46; // [rsp+90h] [rbp-70h] BYREF
  BRUSHOBJ *pbo; // [rsp+98h] [rbp-68h]
  _BYTE v48[8]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v49; // [rsp+A8h] [rbp-58h]
  __int128 v50; // [rsp+120h] [rbp+20h] BYREF
  CLIPOBJ v51; // [rsp+130h] [rbp+30h] BYREF
  __int64 v52; // [rsp+168h] [rbp+68h]
  __int64 v53; // [rsp+180h] [rbp+80h]
  int v54; // [rsp+188h] [rbp+88h]
  int v55; // [rsp+1B0h] [rbp+B0h]
  __int64 v56; // [rsp+1C0h] [rbp+C0h]
  _BYTE v57[152]; // [rsp+1D0h] [rbp+D0h] BYREF
  BRUSHOBJ *v58; // [rsp+268h] [rbp+168h]
  int v59; // [rsp+270h] [rbp+170h]

  v11 = mixFill;
  v12 = 0;
  mix = mixFill;
  pcoa = pco;
  v46 = pco;
  v39 = pboStroke;
  pbo = pboFill;
  v45 = pptlBrushOrg;
  LODWORD(v36) = flOptions;
  v44 = mixFill;
  if ( !_bittest((const signed __int32 *)&pboFill[5], 0xFu) )
  {
    mix = (unsigned __int8)mixFill | ((unsigned __int8)mixFill << 8);
    v44 = mix;
  }
  if ( !_bittest((const signed __int32 *)&pboStroke[5], 0xFu) )
  {
    v11 = (unsigned __int8)mixFill | ((unsigned __int8)mixFill << 8);
  }
  v16 = 1;
  if ( (plineattrs->fl & 1) != 0 && (unsigned __int8)mixFill != 13 )
  {
    PATHMEMOBJ::PATHMEMOBJ((__int64)v48);
    if ( ppo[5] )
    {
      goto LABEL_63;
    }
    if ( (unsigned int)bUMPDSecurityGateEx(v19, v18) && !pxo )
    {
      goto LABEL_47;
    }
    if ( v49
      && pathwide::bComputeWidenedBounds(
           (pathwide *)v48,
           (struct EPATHOBJ *)ppo,
           (const struct _RECTFX *)pxo,
           (const struct EXFORMOBJ *)plineattrs)
      && pathwide::bWiden((pathwide *)v48, (struct EPATHOBJ *)ppo, (struct EPATHOBJ *)pxo, plineattrs) )
    {
LABEL_63:
      if ( (ppo->fl & 1) == 0 || (unsigned __int8)EPATHOBJ::bFlatten((__int64)ppo) )
      {
        v20 = *(_QWORD *)&ppo[5] == 0LL;
        v21 = (PATHOBJ *)v48;
        v43 = 0;
        if ( !v20 )
        {
          v21 = ppo;
        }
        v42 = (CLIPOBJ *)v21[5];
        if ( !v42 )
        {
          v43 = 1;
          pcoa = 0LL;
          RGNMEMOBJ::vCreate((__int64)&pcoa, (__int64)v21, 2LL, 0LL);
          v42 = pcoa;
          RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v42);
        }
        fl = ppo->fl;
        v41 = 0;
        if ( (fl & 0x10) != 0 )
        {
          if ( (_DWORD)v36 == 2 )
          {
            v23 = ppo[4];
          }
          else
          {
            v23 = ppo[3];
          }
        }
        else
        {
          v23 = ppo[2];
        }
        v40 = (CLIPOBJ *)v23;
        if ( !*(_QWORD *)&v23 )
        {
          v41 = 1;
          pcoa = 0LL;
          RGNMEMOBJ::vCreate((__int64)&pcoa, (__int64)ppo, (unsigned int)v36, 0LL);
          v40 = pcoa;
          RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v40);
        }
        v37 = 0LL;
        RGNMEMOBJ::vInitialize((__int64)&v37, 112LL);
        RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v37);
        if ( !v40 )
        {
          goto LABEL_22;
        }
        if ( !v42 )
        {
          goto LABEL_22;
        }
        if ( !v37 )
        {
          goto LABEL_22;
        }
        LOBYTE(v24) = 4;
        if ( !(unsigned int)RGNOBJ::bMerge((__int64)&v37, (__int64)&v40, (__int64)&v42, v24) )
        {
          goto LABEL_22;
        }
        BOUNDCLIPRGNTOSURFACE::BOUNDCLIPRGNTOSURFACE((BOUNDCLIPRGNTOSURFACE *)v57, pso, &v46);
        if ( v59 )
        {
          v36 = 0LL;
          RGNMEMOBJ::vInitialize((__int64)&v36, 112LL);
          RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v36);
          if ( !v36 || (unsigned int)RGNOBJ::iComplexity((RGNOBJ *)&v42) == 1 )
          {
            goto LABEL_37;
          }
          v26 = v46;
          LOBYTE(v25) = 8;
          if ( (unsigned int)RGNOBJ::bMerge((__int64)&v36, (__int64)&v42, (__int64)&v46[2].rclBounds.top, v25) )
          {
            v27 = *(_OWORD *)((char *)v36 + 52);
            v52 = 0LL;
            v53 = 0LL;
            v50 = v27;
            v54 = 0;
            v55 = 1;
            v56 = 0LL;
            XCLIPOBJ::vSetup((__int64)&v51, (__int64)v36, (__int64)&v50, 0LL);
            if ( ERECTL::bEmpty((ERECTL *)&v51.rclBounds) )
            {
              v30 = v45;
              v12 = 1;
            }
            else
            {
              v28 = v39;
              p_iUniq = (__int64)&pso->iUniq;
              v35 = v11;
              v30 = v45;
              if ( !pso )
              {
                p_iUniq = 92LL;
              }
              v31 = v45;
              ++*(_DWORD *)p_iUniq;
              v12 = EngPaint(pso, &v51, v28, v31, v35);
              if ( !v12 )
              {
                goto LABEL_37;
              }
            }
            if ( (unsigned int)RGNOBJ::iComplexity((RGNOBJ *)&v37) == 1 )
            {
LABEL_37:
              RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v36);
              RGNOBJ::vDeleteRGNOBJ((__int64)&v36);
              v39 = v58;
              RGNOBJ::vDeleteRGNOBJ((__int64)&v39);
LABEL_22:
              RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v37);
              RGNOBJ::vDeleteRGNOBJ((__int64)&v37);
              if ( v41 )
              {
                RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v40);
                RGNOBJ::vDeleteRGNOBJ((__int64)&v40);
              }
              if ( v43 )
              {
                RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v42);
                RGNOBJ::vDeleteRGNOBJ((__int64)&v42);
              }
              PATHMEMOBJ::~PATHMEMOBJ((__int64)v48);
              return v12;
            }
            LOBYTE(v32) = 8;
            if ( (unsigned int)RGNOBJ::bMerge((__int64)&v36, (__int64)&v37, (__int64)&v26[2].rclBounds.top, v32) )
            {
              v50 = *(_OWORD *)((char *)v36 + 52);
              ECLIPOBJ::ECLIPOBJ((ECLIPOBJ *)&v51, v36, (struct ERECTL *)&v50, 0LL);
              if ( ERECTL::bEmpty((ERECTL *)&v51.rclBounds) )
              {
                v12 = 1;
              }
              else
              {
                v33 = pbo;
                v34 = (__int64)&pso->iUniq;
                if ( !pso )
                {
                  v34 = 92LL;
                }
                ++*(_DWORD *)v34;
                v12 = EngPaint(pso, &v51, v33, v30, v44);
              }
              goto LABEL_37;
            }
          }
          v12 = 0;
          goto LABEL_37;
        }
        v39 = v58;
        RGNOBJ::vDeleteRGNOBJ((__int64)&v39);
        RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v37);
        RGNMEMOBJTMPIFNEEDED::~RGNMEMOBJTMPIFNEEDED((RGNMEMOBJTMPIFNEEDED *)&v40);
        RGNMEMOBJTMPIFNEEDED::~RGNMEMOBJTMPIFNEEDED((RGNMEMOBJTMPIFNEEDED *)&v42);
      }
    }
    else
    {
      EngSetLastError(8u);
    }
LABEL_47:
    PATHMEMOBJ::~PATHMEMOBJ((__int64)v48);
    return 0;
  }
  if ( !EngFillPath(pso, ppo, pco, pbo, pptlBrushOrg, mix, flOptions)
    || !EngStrokePath(pso, ppo, pcoa, pxo, v39, v45, plineattrs, v11) )
  {
    return 0;
  }
  return v16;
}
