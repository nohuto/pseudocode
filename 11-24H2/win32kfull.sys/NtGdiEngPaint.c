/*
 * XREFs of NtGdiEngPaint
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetDDIOBJ@U_BRUSHOBJ@@@UMPDOBJ@@QEAAPEAU_BRUSHOBJ@@PEAU1@@Z
 *     ??0ECLIPOBJTMPBOUNDED@@QEAA@PEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@@Z
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_GRETHREAD@@@Z
 *     ??0UMPDSURFOBJ@@QEAA@PEAU_SURFOBJ@@PEAVUMPDOBJ@@@Z
 *     ??1ECLIPOBJTMPBOUNDED@@QEAA@XZ
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ??1UMPDSURFOBJ@@QEAA@XZ
 *     ?bValid@ECLIPOBJTMPBOUNDED@@QEBA_NXZ
 *     ?CaptureAndFakeBRUSHOBJ@@YAPEAU_BRUSHOBJ@@PEAU1@0@Z
 *     ?CapturePOINTL@@YAXPEAPEAU_POINTL@@PEAU1@@Z
 *     ?GetDDIOBJ@UMPDOBJ@@QEAAPEAU_CLIPOBJ@@PEAU2@PEAUtagSIZE@@@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     __security_check_cookie
 *     EngPaint
 *     Feature_1861108024__private_IsEnabledDeviceUsageNoInline
 *     Feature_3265679674__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall NtGdiEngPaint(struct _SURFOBJ *a1, struct _CLIPOBJ *a2, struct _BRUSHOBJ *a3, POINTL *a4, MIX mix)
{
  unsigned int v8; // esi
  struct _GRETHREAD *CurrentThread; // rax
  UMPDOBJ *v10; // rdi
  SURFOBJ *v12; // r13
  struct _CLIPOBJ *DDIOBJ; // r14
  BRUSHOBJ *v14; // rdi
  _DWORD *pvRbrush; // rcx
  struct _RECTL *p_rclBounds; // r9
  POINTL *pptlBrushOrg; // [rsp+40h] [rbp-1E8h] BYREF
  struct _POINTL v18; // [rsp+48h] [rbp-1E0h] BYREF
  struct _CLIPOBJ *v19; // [rsp+50h] [rbp-1D8h]
  struct _BRUSHOBJ v20; // [rsp+58h] [rbp-1D0h] BYREF
  SURFOBJ *pso[8]; // [rsp+70h] [rbp-1B8h] BYREF
  _BYTE v22[32]; // [rsp+B0h] [rbp-178h] BYREF
  UMPDOBJ *v23; // [rsp+D0h] [rbp-158h]
  _BYTE v24[12]; // [rsp+120h] [rbp-108h] BYREF
  _BYTE v25[160]; // [rsp+130h] [rbp-F8h] BYREF
  CLIPOBJ *pco; // [rsp+1D0h] [rbp-58h]

  pptlBrushOrg = a4;
  v18 = 0LL;
  v8 = 1;
  memset(&v20, 0, sizeof(v20));
  CurrentThread = GreGetCurrentThread((__int64)a1, (__int64)a2);
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v22, CurrentThread);
  v10 = v23;
  if ( !v23 )
  {
    goto LABEL_2;
  }
  UMPDSURFOBJ::UMPDSURFOBJ((UMPDSURFOBJ *)pso, a1, (struct _SURFOBJ **)v23);
  v12 = pso[0];
  *(SURFOBJ **)v24 = pso[0];
  if ( pso[0] )
  {
    DDIOBJ = UMPDOBJ::GetDDIOBJ(v10, a2, &pso[0]->sizlBitmap);
  }
  else
  {
    DDIOBJ = 0LL;
  }
  v19 = DDIOBJ;
  v14 = (BRUSHOBJ *)UMPDOBJ::GetDDIOBJ<_BRUSHOBJ>((__int64)v10, (__int64)a3);
  if ( !v14 )
  {
    v14 = CaptureAndFakeBRUSHOBJ(a3, &v20);
  }
  if ( (unsigned int)Feature_3265679674__private_IsEnabledDeviceUsageNoInline() && v14 && v14->iSolidColor == -1 )
  {
    pvRbrush = v14[3].pvRbrush;
    if ( !v12 )
    {
LABEL_35:
      v8 = 0;
      goto LABEL_36;
    }
    if ( pvRbrush && pvRbrush[24] != v12->iBitmapFormat )
    {
      *(_DWORD *)v24 = 63502265;
      *(_QWORD *)&v24[4] = 5LL;
      RtlLogUnexpectedCodepath((__int64)v24);
      UMPDSURFOBJ::~UMPDSURFOBJ((UMPDSURFOBJ *)pso);
LABEL_2:
      UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v22);
      return 0LL;
    }
  }
  if ( !v12 || !DDIOBJ || DDIOBJ->iMode || (mix & 0xFF00) == 0 )
  {
    goto LABEL_35;
  }
  CapturePOINTL(&pptlBrushOrg, &v18);
  if ( (unsigned int)Feature_1861108024__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( (((unsigned __int8)mix ^ BYTE1(mix)) & 0xF) != 0 && (!v14 || v14->iSolidColor != -1) )
    {
      *(_DWORD *)v24 = 63759675;
      *(_DWORD *)&v24[4] = (v14 != 0LL) + 1;
      *(_DWORD *)&v24[8] = mix;
      RtlLogUnexpectedCodepath((__int64)v24);
    }
    if ( (((unsigned __int8)mix ^ BYTE1(mix)) & 0xF) == 0 || v14 && v14->iSolidColor == -1 )
    {
      goto LABEL_29;
    }
    v8 = 0;
  }
  if ( v8 )
  {
LABEL_29:
    p_rclBounds = &DDIOBJ->rclBounds;
    if ( DDIOBJ->iDComplexity )
    {
      p_rclBounds = 0LL;
    }
    ECLIPOBJTMPBOUNDED::ECLIPOBJTMPBOUNDED((ECLIPOBJTMPBOUNDED *)v25, v12, DDIOBJ, p_rclBounds);
    if ( !ECLIPOBJTMPBOUNDED::bValid((ECLIPOBJTMPBOUNDED *)v25) || (v8 = 1, !EngPaint(v12, pco, v14, pptlBrushOrg, mix)) )
    {
      v8 = 0;
    }
    ECLIPOBJTMPBOUNDED::~ECLIPOBJTMPBOUNDED((ECLIPOBJTMPBOUNDED *)v25);
  }
LABEL_36:
  UMPDSURFOBJ::~UMPDSURFOBJ((UMPDSURFOBJ *)pso);
  UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v22);
  return v8;
}
