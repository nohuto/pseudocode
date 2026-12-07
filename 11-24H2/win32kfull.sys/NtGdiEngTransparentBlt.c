/*
 * XREFs of NtGdiEngTransparentBlt
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetDDIOBJ@U_XLATEOBJ@@@UMPDOBJ@@QEAAPEAU_XLATEOBJ@@PEAU1@@Z
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_GRETHREAD@@@Z
 *     ??0UMPDSURFOBJ@@QEAA@PEAU_SURFOBJ@@PEAVUMPDOBJ@@@Z
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ??1UMPDSURFOBJ@@QEAA@XZ
 *     ?bCheckSurfaceRect@@YAHPEAU_SURFOBJ@@PEAU_RECTL@@PEAU_CLIPOBJ@@@Z
 *     ?bCheckXlate@@YAHPEAU_SURFOBJ@@PEAU_XLATEOBJ@@@Z
 *     ?bOrder@@YAHPEAU_RECTL@@@Z
 *     ?CaptureRECTL@@YAXPEAPEAU_RECTL@@PEAU1@@Z
 *     ?GetDDIOBJ@UMPDOBJ@@QEAAPEAU_CLIPOBJ@@PEAU2@PEAUtagSIZE@@@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     __security_check_cookie
 *     EngTransparentBlt
 */

__int64 __fastcall NtGdiEngTransparentBlt(
        struct _SURFOBJ *a1,
        struct _SURFOBJ *a2,
        struct _CLIPOBJ *a3,
        __int64 a4,
        RECTL *a5,
        RECTL *a6,
        ULONG iTransColor,
        ULONG ulReserved)
{
  unsigned int v11; // ebx
  struct _GRETHREAD *CurrentThread; // rax
  struct _SURFOBJ **v13; // r15
  SURFOBJ *v15; // rsi
  SURFOBJ *v16; // rdi
  RECTL *prclDst; // r12
  RECTL *prclSrc; // r14
  CLIPOBJ *DDIOBJ; // r13
  XLATEOBJ *v20; // r15
  RECTL *v21; // [rsp+40h] [rbp-198h] BYREF
  RECTL *v22; // [rsp+48h] [rbp-190h] BYREF
  __int64 v23; // [rsp+50h] [rbp-188h]
  UMPDOBJ *v24; // [rsp+58h] [rbp-180h]
  SURFOBJ *v25; // [rsp+60h] [rbp-178h]
  SURFOBJ *v26; // [rsp+68h] [rbp-170h]
  struct _CLIPOBJ *v27; // [rsp+70h] [rbp-168h]
  __int64 v28; // [rsp+78h] [rbp-160h]
  SURFOBJ *psoSrc[8]; // [rsp+80h] [rbp-158h] BYREF
  SURFOBJ *psoDst[8]; // [rsp+C0h] [rbp-118h] BYREF
  _BYTE v31[32]; // [rsp+100h] [rbp-D8h] BYREF
  UMPDOBJ *v32; // [rsp+120h] [rbp-B8h]
  struct _RECTL v33; // [rsp+170h] [rbp-68h] BYREF
  struct _RECTL v34; // [rsp+180h] [rbp-58h] BYREF

  v23 = a4;
  v27 = a3;
  v28 = a4;
  v21 = a5;
  v22 = a6;
  v11 = 1;
  v34 = 0LL;
  v33 = 0LL;
  CurrentThread = GreGetCurrentThread((__int64)a1, (__int64)a2);
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v31, CurrentThread);
  v13 = (struct _SURFOBJ **)v32;
  v24 = v32;
  if ( v32 )
  {
    UMPDSURFOBJ::UMPDSURFOBJ((UMPDSURFOBJ *)psoDst, a1, (struct _SURFOBJ **)v32);
    UMPDSURFOBJ::UMPDSURFOBJ((UMPDSURFOBJ *)psoSrc, a2, v13);
    v15 = psoDst[0];
    v25 = psoDst[0];
    v16 = psoSrc[0];
    v26 = psoSrc[0];
    if ( psoDst[0] && psoSrc[0] && a5 && a6 )
    {
      CaptureRECTL(&v22, &v33);
      CaptureRECTL(&v21, &v34);
      prclDst = v21;
      if ( bOrder(v21) )
      {
        prclSrc = v22;
        if ( bOrder(v22) )
        {
          DDIOBJ = UMPDOBJ::GetDDIOBJ((UMPDOBJ *)v13, a3, &v15->sizlBitmap);
          v20 = (XLATEOBJ *)UMPDOBJ::GetDDIOBJ<_XLATEOBJ>((__int64)v13, v23);
          v11 = (unsigned int)bCheckSurfaceRect(v16, prclSrc, 0LL) && (unsigned int)bCheckXlate(v16, v20);
          if ( v11 )
          {
            v11 = EngTransparentBlt(v15, v16, DDIOBJ, v20, prclDst, prclSrc, iTransColor, ulReserved);
          }
        }
      }
    }
    else
    {
      v11 = 0;
    }
    UMPDSURFOBJ::~UMPDSURFOBJ((UMPDSURFOBJ *)psoSrc);
    UMPDSURFOBJ::~UMPDSURFOBJ((UMPDSURFOBJ *)psoDst);
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v31);
    return v11;
  }
  else
  {
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v31);
    return 0LL;
  }
}
