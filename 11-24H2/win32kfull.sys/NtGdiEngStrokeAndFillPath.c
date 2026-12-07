/*
 * XREFs of NtGdiEngStrokeAndFillPath
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetDDIOBJ@U_BRUSHOBJ@@@UMPDOBJ@@QEAAPEAU_BRUSHOBJ@@PEAU1@@Z
 *     ??$GetDDIOBJ@U_PATHOBJ@@@UMPDOBJ@@QEAAPEAU_PATHOBJ@@PEAU1@@Z
 *     ??$GetDDIOBJ@U_XFORMOBJ@@@UMPDOBJ@@QEAAPEAU_XFORMOBJ@@PEAU1@@Z
 *     ??0ECLIPOBJTMPBOUNDED@@QEAA@PEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@@Z
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_GRETHREAD@@@Z
 *     ??0UMPDSURFOBJ@@QEAA@PEAU_SURFOBJ@@PEAVUMPDOBJ@@@Z
 *     ??1ECLIPOBJTMPBOUNDED@@QEAA@XZ
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ??1UMPDSURFOBJ@@QEAA@XZ
 *     ?bCaptureLINEATTRS@@YAHPEAPEAU_LINEATTRS@@PEAU1@@Z
 *     ?bCheckSurfacePath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@@Z
 *     ?bValid@ECLIPOBJTMPBOUNDED@@QEBA_NXZ
 *     ?CaptureAndFakeBRUSHOBJ@@YAPEAU_BRUSHOBJ@@PEAU1@0@Z
 *     ?CapturePOINTL@@YAXPEAPEAU_POINTL@@PEAU1@@Z
 *     ?GetDDIOBJ@UMPDOBJ@@QEAAPEAU_CLIPOBJ@@PEAU2@PEAUtagSIZE@@@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     __security_check_cookie
 *     EngStrokeAndFillPath
 */

__int64 __fastcall NtGdiEngStrokeAndFillPath(
        struct _SURFOBJ *a1,
        __int64 a2,
        struct _CLIPOBJ *a3,
        XFORMOBJ *a4,
        struct _BRUSHOBJ *a5,
        LINEATTRS *a6,
        __int64 a7,
        POINTL *a8,
        MIX mixFill,
        FLONG flOptions)
{
  unsigned int v12; // ebx
  struct _GRETHREAD *CurrentThread; // rax
  UMPDOBJ *v14; // r12
  SURFOBJ *v16; // r15
  struct _CLIPOBJ *DDIOBJ; // rsi
  BRUSHOBJ *pboStroke; // r14
  BRUSHOBJ *pboFill; // rdi
  struct _BRUSHOBJ *v20; // r9
  LINEATTRS *plineattrs; // r13
  XFORMOBJ *v22; // rax
  PATHOBJ *v23; // r12
  PFLOAT_LONG pstyle; // rcx
  LINEATTRS *v26; // [rsp+60h] [rbp-268h] BYREF
  PATHOBJ *ppo; // [rsp+68h] [rbp-260h]
  XFORMOBJ *pxo; // [rsp+70h] [rbp-258h]
  struct _CLIPOBJ *v29; // [rsp+78h] [rbp-250h]
  BRUSHOBJ *v30; // [rsp+80h] [rbp-248h]
  XFORMOBJ *v31; // [rsp+88h] [rbp-240h]
  POINTL *pptlBrushOrg; // [rsp+90h] [rbp-238h] BYREF
  __int64 v33; // [rsp+98h] [rbp-230h]
  POINTL *v34; // [rsp+A0h] [rbp-228h]
  struct _POINTL v35; // [rsp+A8h] [rbp-220h] BYREF
  UMPDOBJ *v36; // [rsp+B0h] [rbp-218h]
  SURFOBJ *v37; // [rsp+B8h] [rbp-210h]
  struct _BRUSHOBJ v38; // [rsp+C0h] [rbp-208h] BYREF
  struct _BRUSHOBJ v39; // [rsp+D8h] [rbp-1F0h] BYREF
  struct _LINEATTRS v40; // [rsp+F0h] [rbp-1D8h] BYREF
  SURFOBJ *pso[8]; // [rsp+120h] [rbp-1A8h] BYREF
  _BYTE v42[32]; // [rsp+160h] [rbp-168h] BYREF
  UMPDOBJ *v43; // [rsp+180h] [rbp-148h]
  _BYTE v44[160]; // [rsp+1D0h] [rbp-F8h] BYREF
  CLIPOBJ *pco; // [rsp+270h] [rbp-58h]

  v31 = a4;
  pxo = a4;
  v26 = a6;
  v33 = a7;
  v34 = a8;
  pptlBrushOrg = a8;
  v12 = 0;
  v35 = 0LL;
  memset(&v40, 0, sizeof(v40));
  memset(&v38, 0, sizeof(v38));
  memset(&v39, 0, sizeof(v39));
  CurrentThread = GreGetCurrentThread((__int64)a1, a2);
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v42, CurrentThread);
  v14 = v43;
  v36 = v43;
  if ( v43 )
  {
    UMPDSURFOBJ::UMPDSURFOBJ((UMPDSURFOBJ *)pso, a1, (struct _SURFOBJ **)v43);
    v16 = pso[0];
    v37 = pso[0];
    ppo = (PATHOBJ *)UMPDOBJ::GetDDIOBJ<_PATHOBJ>((__int64)v14, a2);
    if ( v16 )
    {
      DDIOBJ = UMPDOBJ::GetDDIOBJ(v14, a3, &v16->sizlBitmap);
    }
    else
    {
      DDIOBJ = 0LL;
    }
    v29 = DDIOBJ;
    pboStroke = (BRUSHOBJ *)UMPDOBJ::GetDDIOBJ<_BRUSHOBJ>((__int64)v14, (__int64)a5);
    if ( !pboStroke )
    {
      pboStroke = CaptureAndFakeBRUSHOBJ(a5, &v38);
    }
    v30 = pboStroke;
    pboFill = (BRUSHOBJ *)UMPDOBJ::GetDDIOBJ<_BRUSHOBJ>((__int64)v14, v33);
    if ( !pboFill )
    {
      pboFill = CaptureAndFakeBRUSHOBJ(v20, &v39);
    }
    if ( v16 )
    {
      if ( pboStroke )
      {
        if ( pboFill )
        {
          if ( ppo )
          {
            if ( a6 )
            {
              if ( DDIOBJ )
              {
                if ( v34 )
                {
                  CapturePOINTL(&pptlBrushOrg, &v35);
                  v12 = bCaptureLINEATTRS(&v26, &v40);
                  plineattrs = v26;
                  if ( v12 )
                  {
                    v22 = (XFORMOBJ *)UMPDOBJ::GetDDIOBJ<_XFORMOBJ>((__int64)v14, (__int64)v31);
                    pxo = v22;
                    if ( (plineattrs->fl & 1) != 0 )
                    {
                      v12 &= -(v22 != 0LL);
                    }
                    v23 = ppo;
                    v12 = v12
                       && (unsigned int)bCheckSurfacePath(v16, ppo, DDIOBJ)
                       && ((((unsigned __int8)mixFill ^ BYTE1(mixFill)) & 0xF) == 0 || pboFill->iSolidColor == -1);
                    if ( v12 )
                    {
                      ECLIPOBJTMPBOUNDED::ECLIPOBJTMPBOUNDED((ECLIPOBJTMPBOUNDED *)v44, v16, DDIOBJ, 0LL);
                      v12 = ECLIPOBJTMPBOUNDED::bValid((ECLIPOBJTMPBOUNDED *)v44)
                         && EngStrokeAndFillPath(
                              v16,
                              v23,
                              pco,
                              pxo,
                              pboStroke,
                              plineattrs,
                              pboFill,
                              pptlBrushOrg,
                              mixFill,
                              flOptions);
                      ECLIPOBJTMPBOUNDED::~ECLIPOBJTMPBOUNDED((ECLIPOBJTMPBOUNDED *)v44);
                    }
                    pstyle = plineattrs->pstyle;
                    if ( pstyle )
                    {
                      Win32FreePool(pstyle);
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    UMPDSURFOBJ::~UMPDSURFOBJ((UMPDSURFOBJ *)pso);
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v42);
    return v12;
  }
  else
  {
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v42);
    return 0LL;
  }
}
