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
  bool v18; // zf
  PATHOBJ *v19; // rdx
  FLONG fl; // eax
  PATHOBJ v21; // rax
  __int64 v22; // r9
  __int64 v23; // r9
  struct _CLIPOBJ *v24; // rdi
  __int128 v25; // xmm0
  BRUSHOBJ *v26; // r8
  __int64 p_iUniq; // rax
  POINTL *v28; // r15
  POINTL *v29; // r9
  __int64 v30; // r9
  BRUSHOBJ *v31; // r8
  __int64 v32; // rax
  MIX v33; // [rsp+20h] [rbp-E0h]
  struct REGION *v34; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v35; // [rsp+48h] [rbp-B8h] BYREF
  CLIPOBJ *pcoa; // [rsp+50h] [rbp-B0h] BYREF
  BRUSHOBJ *v37; // [rsp+58h] [rbp-A8h] BYREF
  CLIPOBJ *v38; // [rsp+60h] [rbp-A0h] BYREF
  int v39; // [rsp+68h] [rbp-98h]
  CLIPOBJ *v40; // [rsp+70h] [rbp-90h] BYREF
  int v41; // [rsp+78h] [rbp-88h]
  MIX v42; // [rsp+80h] [rbp-80h]
  POINTL *v43; // [rsp+88h] [rbp-78h]
  struct _CLIPOBJ *v44; // [rsp+90h] [rbp-70h] BYREF
  BRUSHOBJ *pbo; // [rsp+98h] [rbp-68h]
  _BYTE v46[8]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v47; // [rsp+A8h] [rbp-58h]
  __int128 v48; // [rsp+120h] [rbp+20h] BYREF
  CLIPOBJ v49; // [rsp+130h] [rbp+30h] BYREF
  __int64 v50; // [rsp+168h] [rbp+68h]
  __int64 v51; // [rsp+180h] [rbp+80h]
  int v52; // [rsp+188h] [rbp+88h]
  int v53; // [rsp+1B0h] [rbp+B0h]
  __int64 v54; // [rsp+1C0h] [rbp+C0h]
  _BYTE v55[152]; // [rsp+1D0h] [rbp+D0h] BYREF
  BRUSHOBJ *v56; // [rsp+268h] [rbp+168h]
  int v57; // [rsp+270h] [rbp+170h]

  v11 = mixFill;
  v12 = 0;
  mix = mixFill;
  pcoa = pco;
  v44 = pco;
  v37 = pboStroke;
  pbo = pboFill;
  v43 = pptlBrushOrg;
  LODWORD(v34) = flOptions;
  v42 = mixFill;
  if ( !_bittest((const signed __int32 *)&pboFill[5], 0xFu) )
  {
    mix = (unsigned __int8)mixFill | ((unsigned __int8)mixFill << 8);
    v42 = mix;
  }
  if ( !_bittest((const signed __int32 *)&pboStroke[5], 0xFu) )
  {
    v11 = (unsigned __int8)mixFill | ((unsigned __int8)mixFill << 8);
  }
  v16 = 1;
  if ( (plineattrs->fl & 1) != 0 && (unsigned __int8)mixFill != 13 )
  {
    PATHMEMOBJ::PATHMEMOBJ((__int64)v46);
    if ( ppo[5] )
    {
      goto LABEL_63;
    }
    if ( (unsigned int)bUMPDSecurityGateEx() && !pxo )
    {
      goto LABEL_47;
    }
    if ( v47
      && pathwide::bComputeWidenedBounds(
           (pathwide *)v46,
           (struct EPATHOBJ *)ppo,
           (const struct _RECTFX *)pxo,
           (const struct EXFORMOBJ *)plineattrs)
      && pathwide::bWiden((pathwide *)v46, (struct EPATHOBJ *)ppo, (struct EPATHOBJ *)pxo, plineattrs) )
    {
LABEL_63:
      if ( (ppo->fl & 1) == 0 || (unsigned __int8)EPATHOBJ::bFlatten((__int64)ppo) )
      {
        v18 = *(_QWORD *)&ppo[5] == 0LL;
        v19 = (PATHOBJ *)v46;
        v41 = 0;
        if ( !v18 )
        {
          v19 = ppo;
        }
        v40 = (CLIPOBJ *)v19[5];
        if ( !v40 )
        {
          v41 = 1;
          pcoa = 0LL;
          RGNMEMOBJ::vCreate((__int64)&pcoa, (__int64)v19, 2LL, 0LL);
          v40 = pcoa;
          RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v40);
        }
        fl = ppo->fl;
        v39 = 0;
        if ( (fl & 0x10) != 0 )
        {
          if ( (_DWORD)v34 == 2 )
          {
            v21 = ppo[4];
          }
          else
          {
            v21 = ppo[3];
          }
        }
        else
        {
          v21 = ppo[2];
        }
        v38 = (CLIPOBJ *)v21;
        if ( !*(_QWORD *)&v21 )
        {
          v39 = 1;
          pcoa = 0LL;
          RGNMEMOBJ::vCreate((__int64)&pcoa, (__int64)ppo, (unsigned int)v34, 0LL);
          v38 = pcoa;
          RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v38);
        }
        v35 = 0LL;
        RGNMEMOBJ::vInitialize((__int64)&v35, 112LL);
        RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v35);
        if ( !v38 )
        {
          goto LABEL_22;
        }
        if ( !v40 )
        {
          goto LABEL_22;
        }
        if ( !v35 )
        {
          goto LABEL_22;
        }
        LOBYTE(v22) = 4;
        if ( !(unsigned int)RGNOBJ::bMerge((__int64)&v35, (__int64)&v38, (__int64)&v40, v22) )
        {
          goto LABEL_22;
        }
        BOUNDCLIPRGNTOSURFACE::BOUNDCLIPRGNTOSURFACE((BOUNDCLIPRGNTOSURFACE *)v55, pso, &v44);
        if ( v57 )
        {
          v34 = 0LL;
          RGNMEMOBJ::vInitialize((__int64)&v34, 112LL);
          RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v34);
          if ( !v34 || (unsigned int)RGNOBJ::iComplexity((RGNOBJ *)&v40) == 1 )
          {
            goto LABEL_37;
          }
          v24 = v44;
          LOBYTE(v23) = 8;
          if ( (unsigned int)RGNOBJ::bMerge((__int64)&v34, (__int64)&v40, (__int64)&v44[2].rclBounds.top, v23) )
          {
            v25 = *(_OWORD *)((char *)v34 + 52);
            v50 = 0LL;
            v51 = 0LL;
            v48 = v25;
            v52 = 0;
            v53 = 1;
            v54 = 0LL;
            XCLIPOBJ::vSetup((__int64)&v49, (__int64)v34, (__int64)&v48, 0LL);
            if ( ERECTL::bEmpty((ERECTL *)&v49.rclBounds) )
            {
              v28 = v43;
              v12 = 1;
            }
            else
            {
              v26 = v37;
              p_iUniq = (__int64)&pso->iUniq;
              v33 = v11;
              v28 = v43;
              if ( !pso )
              {
                p_iUniq = 92LL;
              }
              v29 = v43;
              ++*(_DWORD *)p_iUniq;
              v12 = EngPaint(pso, &v49, v26, v29, v33);
              if ( !v12 )
              {
                goto LABEL_37;
              }
            }
            if ( (unsigned int)RGNOBJ::iComplexity((RGNOBJ *)&v35) == 1 )
            {
LABEL_37:
              RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v34);
              RGNOBJ::vDeleteRGNOBJ((__int64)&v34);
              v37 = v56;
              RGNOBJ::vDeleteRGNOBJ((__int64)&v37);
LABEL_22:
              RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v35);
              RGNOBJ::vDeleteRGNOBJ((__int64)&v35);
              if ( v39 )
              {
                RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v38);
                RGNOBJ::vDeleteRGNOBJ((__int64)&v38);
              }
              if ( v41 )
              {
                RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v40);
                RGNOBJ::vDeleteRGNOBJ((__int64)&v40);
              }
              PATHMEMOBJ::~PATHMEMOBJ((__int64)v46);
              return v12;
            }
            LOBYTE(v30) = 8;
            if ( (unsigned int)RGNOBJ::bMerge((__int64)&v34, (__int64)&v35, (__int64)&v24[2].rclBounds.top, v30) )
            {
              v48 = *(_OWORD *)((char *)v34 + 52);
              ECLIPOBJ::ECLIPOBJ((ECLIPOBJ *)&v49, v34, (struct ERECTL *)&v48, 0LL);
              if ( ERECTL::bEmpty((ERECTL *)&v49.rclBounds) )
              {
                v12 = 1;
              }
              else
              {
                v31 = pbo;
                v32 = (__int64)&pso->iUniq;
                if ( !pso )
                {
                  v32 = 92LL;
                }
                ++*(_DWORD *)v32;
                v12 = EngPaint(pso, &v49, v31, v28, v42);
              }
              goto LABEL_37;
            }
          }
          v12 = 0;
          goto LABEL_37;
        }
        v37 = v56;
        RGNOBJ::vDeleteRGNOBJ((__int64)&v37);
        RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v35);
        RGNMEMOBJTMPIFNEEDED::~RGNMEMOBJTMPIFNEEDED((RGNMEMOBJTMPIFNEEDED *)&v38);
        RGNMEMOBJTMPIFNEEDED::~RGNMEMOBJTMPIFNEEDED((RGNMEMOBJTMPIFNEEDED *)&v40);
      }
    }
    else
    {
      EngSetLastError(8u);
    }
LABEL_47:
    PATHMEMOBJ::~PATHMEMOBJ((__int64)v46);
    return 0;
  }
  if ( !EngFillPath(pso, ppo, pco, pbo, pptlBrushOrg, mix, flOptions)
    || !EngStrokePath(pso, ppo, pcoa, pxo, v37, v43, plineattrs, v11) )
  {
    return 0;
  }
  return v16;
}
