/*
 * XREFs of NtGdiEngAlphaBlend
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
 *     EngAlphaBlend
 */

__int64 __fastcall NtGdiEngAlphaBlend(
        struct _SURFOBJ *a1,
        struct _SURFOBJ *a2,
        __int64 a3,
        CLIPOBJ *a4,
        RECTL *a5,
        RECTL *a6,
        __int64 a7)
{
  unsigned int v9; // esi
  struct _GRETHREAD *CurrentThread; // rax
  UMPDOBJ *v11; // r14
  BLENDOBJ *pBlendObj; // rdi
  SURFOBJ *v14; // r13
  SURFOBJ *v15; // r15
  RECTL *prclSrc; // r12
  struct _CLIPOBJ *v17; // rdx
  XLATEOBJ *v18; // r14
  RECTL *prclDest; // [rsp+48h] [rbp-1B0h] BYREF
  CLIPOBJ *pco; // [rsp+50h] [rbp-1A8h]
  RECTL *v21; // [rsp+58h] [rbp-1A0h] BYREF
  CLIPOBJ *v22; // [rsp+60h] [rbp-198h]
  RECTL *v23; // [rsp+68h] [rbp-190h]
  RECTL *v24; // [rsp+70h] [rbp-188h]
  __int64 v25; // [rsp+78h] [rbp-180h]
  UMPDOBJ *v26; // [rsp+80h] [rbp-178h]
  SURFOBJ *v27; // [rsp+88h] [rbp-170h]
  SURFOBJ *v28; // [rsp+90h] [rbp-168h]
  __int64 v29; // [rsp+98h] [rbp-160h]
  SURFOBJ *psoSrc[8]; // [rsp+A0h] [rbp-158h] BYREF
  SURFOBJ *psoDest[8]; // [rsp+E0h] [rbp-118h] BYREF
  _BYTE v32[32]; // [rsp+120h] [rbp-D8h] BYREF
  UMPDOBJ *v33; // [rsp+140h] [rbp-B8h]
  struct _RECTL v34; // [rsp+190h] [rbp-68h] BYREF
  struct _RECTL v35; // [rsp+1A0h] [rbp-58h] BYREF

  v22 = a4;
  v25 = a3;
  v29 = a3;
  pco = a4;
  v23 = a5;
  prclDest = a5;
  v24 = a6;
  v21 = a6;
  v9 = 1;
  v35 = 0LL;
  v34 = 0LL;
  CurrentThread = GreGetCurrentThread((__int64)a1, (__int64)a2);
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v32, CurrentThread);
  v11 = v33;
  v26 = v33;
  if ( v33 )
  {
    UMPDSURFOBJ::UMPDSURFOBJ((UMPDSURFOBJ *)psoDest, a1, (struct _SURFOBJ **)v33);
    UMPDSURFOBJ::UMPDSURFOBJ((UMPDSURFOBJ *)psoSrc, a2, (struct _SURFOBJ **)v11);
    if ( a7 == *((_QWORD *)v11 + 41) )
    {
      pBlendObj = (BLENDOBJ *)*((_QWORD *)v11 + 40);
    }
    else
    {
      pBlendObj = 0LL;
    }
    if ( (*((_DWORD *)v11 + 111) & 0x100) != 0 && pBlendObj && pBlendObj < MmSystemRangeStart )
    {
      pBlendObj = 0LL;
    }
    v14 = psoDest[0];
    v28 = psoDest[0];
    v15 = psoSrc[0];
    v27 = psoSrc[0];
    if ( psoDest[0] && psoSrc[0] && pBlendObj && v23 && v24 )
    {
      CaptureRECTL(&v21, &v34);
      CaptureRECTL(&prclDest, &v35);
      prclSrc = v21;
      if ( bOrder(v21) && bOrder(prclDest) )
      {
        pco = UMPDOBJ::GetDDIOBJ(v11, v17, &v14->sizlBitmap);
        v18 = (XLATEOBJ *)UMPDOBJ::GetDDIOBJ<_XLATEOBJ>((__int64)v11, (__int64)v22);
        if ( !(unsigned int)bCheckSurfaceRect(v15, prclSrc, 0LL) || (v9 = 1, !(unsigned int)bCheckXlate(v15, v18)) )
        {
          v9 = 0;
        }
        if ( v9 )
        {
          v9 = EngAlphaBlend(v14, v15, pco, v18, prclDest, prclSrc, pBlendObj);
        }
      }
    }
    else
    {
      v9 = 0;
    }
    UMPDSURFOBJ::~UMPDSURFOBJ((UMPDSURFOBJ *)psoSrc);
    UMPDSURFOBJ::~UMPDSURFOBJ((UMPDSURFOBJ *)psoDest);
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v32);
    return v9;
  }
  else
  {
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v32);
    return 0LL;
  }
}
