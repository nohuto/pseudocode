/*
 * XREFs of NtGdiEngGradientFill
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetDDIOBJ@U_XLATEOBJ@@@UMPDOBJ@@QEAAPEAU_XLATEOBJ@@PEAU1@@Z
 *     ??0ECLIPOBJTMPBOUNDED@@QEAA@PEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@@Z
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_GRETHREAD@@@Z
 *     ??0UMPDSURFOBJ@@QEAA@PEAU_SURFOBJ@@PEAVUMPDOBJ@@@Z
 *     ??1ECLIPOBJTMPBOUNDED@@QEAA@XZ
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ??1UMPDSURFOBJ@@QEAA@XZ
 *     ?bOrder@@YAHPEAU_RECTL@@@Z
 *     ?bValid@ECLIPOBJTMPBOUNDED@@QEBA_NXZ
 *     ?bValidVertexMeshData@@YAHPEAU_TRIVERTEX@@PEAXKKK@Z
 *     ?CaptureBits@@YAXPEAX0K@Z
 *     ?CapturePOINTL@@YAXPEAPEAU_POINTL@@PEAU1@@Z
 *     ?CaptureRECTL@@YAXPEAPEAU_RECTL@@PEAU1@@Z
 *     ?GetDDIOBJ@UMPDOBJ@@QEAAPEAU_CLIPOBJ@@PEAU2@PEAUtagSIZE@@@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     __security_check_cookie
 *     EngGradientFill
 *     Feature_2977589563__private_IsEnabledDeviceUsageNoInline
 *     PALLOCNOZ
 */

_BOOL8 __fastcall NtGdiEngGradientFill(
        struct _SURFOBJ *a1,
        struct _CLIPOBJ *a2,
        __int64 a3,
        void *a4,
        ULONG nVertex,
        void *a6,
        ULONG a7,
        RECTL *a8,
        POINTL *a9,
        ULONG ulMode)
{
  struct _GRETHREAD *CurrentThread; // rax
  SURFOBJ *v12; // r12
  int v13; // ebx
  unsigned int nMesh; // edi
  bool v15; // cc
  unsigned int v16; // ebx
  TRIVERTEX *v17; // r14
  __int64 v18; // rax
  void *pMesh; // rsi
  BOOL v20; // ebx
  RECTL *prclExtents; // r12
  struct _SURFOBJ *v22; // rbx
  struct _CLIPOBJ *DDIOBJ; // rax
  XLATEOBJ *v24; // r8
  BOOL v25; // eax
  struct _CLIPOBJ *v26; // rax
  XLATEOBJ *v27; // r8
  UMPDOBJ *v29; // [rsp+58h] [rbp-240h]
  POINTL *pptlDitherOrg; // [rsp+80h] [rbp-218h] BYREF
  RECTL *v33; // [rsp+88h] [rbp-210h] BYREF
  void *v34; // [rsp+90h] [rbp-208h]
  void *v35; // [rsp+98h] [rbp-200h]
  struct _SURFOBJ *v36; // [rsp+A0h] [rbp-1F8h]
  RECTL *v37; // [rsp+A8h] [rbp-1F0h]
  POINTL *v38; // [rsp+B0h] [rbp-1E8h]
  struct _POINTL v39; // [rsp+B8h] [rbp-1E0h] BYREF
  TRIVERTEX *v40; // [rsp+C0h] [rbp-1D8h]
  __int64 v41; // [rsp+C8h] [rbp-1D0h]
  struct _CLIPOBJ *v42; // [rsp+D0h] [rbp-1C8h]
  __int64 v43; // [rsp+D8h] [rbp-1C0h]
  SURFOBJ *psoDest[8]; // [rsp+E0h] [rbp-1B8h] BYREF
  _BYTE v45[32]; // [rsp+120h] [rbp-178h] BYREF
  struct UMPDOBJ *v46; // [rsp+140h] [rbp-158h]
  struct _RECTL v47; // [rsp+190h] [rbp-108h] BYREF
  _BYTE v48[160]; // [rsp+1A0h] [rbp-F8h] BYREF
  CLIPOBJ *pco; // [rsp+240h] [rbp-58h]

  v34 = a4;
  v42 = a2;
  v43 = a3;
  v35 = a6;
  v37 = a8;
  v33 = a8;
  v38 = a9;
  pptlDitherOrg = a9;
  v47 = 0LL;
  v39 = 0LL;
  CurrentThread = GreGetCurrentThread((__int64)a1, (__int64)a2);
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v45, CurrentThread);
  v29 = v46;
  if ( !v46 )
  {
    goto LABEL_37;
  }
  UMPDSURFOBJ::UMPDSURFOBJ((UMPDSURFOBJ *)psoDest, a1, (struct _SURFOBJ **)v46);
  v12 = psoDest[0];
  v36 = psoDest[0];
  if ( ulMode < 2 )
  {
    v13 = 8;
    nMesh = a7;
    v15 = a7 <= 0x4E2000;
  }
  else
  {
    if ( ulMode != 2 )
    {
LABEL_36:
      UMPDSURFOBJ::~UMPDSURFOBJ((UMPDSURFOBJ *)psoDest);
LABEL_37:
      UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v45);
      return 0LL;
    }
    v13 = 12;
    nMesh = a7;
    v15 = a7 <= 0x341555;
  }
  if ( !v15 )
  {
    goto LABEL_36;
  }
  if ( !nMesh || !nVertex )
  {
    UMPDSURFOBJ::~UMPDSURFOBJ((UMPDSURFOBJ *)psoDest);
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v45);
    return 1LL;
  }
  v16 = nMesh * v13;
  if ( nVertex > 0x271000 )
  {
    goto LABEL_36;
  }
  v17 = (TRIVERTEX *)PALLOCNOZ(16 * nVertex, 1886221639LL);
  v40 = v17;
  v18 = PALLOCNOZ(v16, 1886221639LL);
  pMesh = (void *)v18;
  v41 = v18;
  if ( !v12 || !v34 || !v35 || !v17 || !v18 || !v37 || !v38 )
  {
    v20 = 0;
    goto LABEL_30;
  }
  CaptureRECTL(&v33, &v47);
  CapturePOINTL(&pptlDitherOrg, &v39);
  CaptureBits(v17, (char *)v34, 16 * nVertex);
  CaptureBits(pMesh, (char *)v35, v16);
  v20 = bValidVertexMeshData(v17, (unsigned int *)pMesh, nVertex, nMesh, ulMode) != 0;
  if ( (unsigned int)Feature_2977589563__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( !v20 )
    {
      goto LABEL_30;
    }
    prclExtents = v33;
    if ( !bOrder(v33) )
    {
      goto LABEL_30;
    }
    v22 = v36;
    DDIOBJ = UMPDOBJ::GetDDIOBJ(v29, a2, &v36->sizlBitmap);
    ECLIPOBJTMPBOUNDED::ECLIPOBJTMPBOUNDED((ECLIPOBJTMPBOUNDED *)v48, v22, DDIOBJ, 0LL);
    if ( !ECLIPOBJTMPBOUNDED::bValid((ECLIPOBJTMPBOUNDED *)v48) )
    {
      goto LABEL_27;
    }
    v24 = (XLATEOBJ *)UMPDOBJ::GetDDIOBJ<_XLATEOBJ>((__int64)v29, a3);
    v25 = EngGradientFill(v22, pco, v24, v17, nVertex, pMesh, nMesh, prclExtents, pptlDitherOrg, ulMode);
    goto LABEL_25;
  }
  if ( v20 )
  {
    v26 = UMPDOBJ::GetDDIOBJ(v29, a2, &v12->sizlBitmap);
    ECLIPOBJTMPBOUNDED::ECLIPOBJTMPBOUNDED((ECLIPOBJTMPBOUNDED *)v48, v12, v26, 0LL);
    if ( !ECLIPOBJTMPBOUNDED::bValid((ECLIPOBJTMPBOUNDED *)v48) )
    {
      goto LABEL_27;
    }
    v27 = (XLATEOBJ *)UMPDOBJ::GetDDIOBJ<_XLATEOBJ>((__int64)v29, a3);
    v25 = EngGradientFill(v12, pco, v27, v17, nVertex, pMesh, nMesh, v33, pptlDitherOrg, ulMode);
LABEL_25:
    if ( v25 )
    {
      v20 = 1;
LABEL_28:
      ECLIPOBJTMPBOUNDED::~ECLIPOBJTMPBOUNDED((ECLIPOBJTMPBOUNDED *)v48);
      goto LABEL_30;
    }
LABEL_27:
    v20 = 0;
    goto LABEL_28;
  }
LABEL_30:
  if ( v17 )
  {
    Win32FreePool(v17);
  }
  if ( pMesh )
  {
    Win32FreePool(pMesh);
  }
  UMPDSURFOBJ::~UMPDSURFOBJ((UMPDSURFOBJ *)psoDest);
  UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v45);
  return v20;
}
