/*
 * XREFs of NtGdiEngEraseSurface
 * Callers:
 *     <none>
 * Callees:
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_GRETHREAD@@@Z
 *     ??0UMPDSURFOBJ@@QEAA@PEAU_SURFOBJ@@PEAVUMPDOBJ@@@Z
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ??1UMPDSURFOBJ@@QEAA@XZ
 *     ?bCheckSurfaceRect@@YAHPEAU_SURFOBJ@@PEAU_RECTL@@PEAU_CLIPOBJ@@@Z
 *     ?bOrder@@YAHPEAU_RECTL@@@Z
 *     ?CaptureRECTL@@YAXPEAPEAU_RECTL@@PEAU1@@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     __security_check_cookie
 *     EngEraseSurface
 *     Feature_3971109176__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall NtGdiEngEraseSurface(struct _SURFOBJ *a1, RECTL *a2, ULONG a3)
{
  struct _GRETHREAD *CurrentThread; // rax
  struct UMPDOBJ *v6; // rdi
  SURFOBJ *v8; // rsi
  bool v9; // zf
  RECTL *v10; // rdi
  unsigned int v11; // ebx
  unsigned int v12; // eax
  RECTL *prcl[3]; // [rsp+28h] [rbp-100h] BYREF
  SURFOBJ *pso[8]; // [rsp+40h] [rbp-E8h] BYREF
  _BYTE v15[32]; // [rsp+80h] [rbp-A8h] BYREF
  struct UMPDOBJ *v16; // [rsp+A0h] [rbp-88h]
  struct _RECTL v17; // [rsp+F0h] [rbp-38h] BYREF

  prcl[0] = a2;
  v17 = 0LL;
  CurrentThread = GreGetCurrentThread((__int64)a1, (__int64)a2);
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v15, CurrentThread);
  v6 = v16;
  prcl[1] = (RECTL *)v16;
  if ( !v16 )
  {
    goto LABEL_2;
  }
  UMPDSURFOBJ::UMPDSURFOBJ((UMPDSURFOBJ *)pso, a1, (struct _SURFOBJ **)v16);
  v8 = pso[0];
  prcl[2] = (RECTL *)pso[0];
  if ( !pso[0] )
  {
    v11 = 0;
    goto LABEL_15;
  }
  CaptureRECTL(prcl, &v17);
  v9 = (*((_DWORD *)v6 + 111) & 0x100) == 0;
  v10 = prcl[0];
  if ( !v9 && !prcl[0] )
  {
    UMPDSURFOBJ::~UMPDSURFOBJ((UMPDSURFOBJ *)pso);
LABEL_2:
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v15);
    return 0LL;
  }
  if ( (unsigned int)Feature_3971109176__private_IsEnabledDeviceUsageNoInline() )
  {
    v11 = bCheckSurfaceRect(v8, v10, 0LL);
    if ( !v11 )
    {
      goto LABEL_15;
    }
    if ( !v10 )
    {
LABEL_13:
      v11 = EngEraseSurface(v8, v10, a3);
      goto LABEL_15;
    }
    v12 = bOrder(v10);
  }
  else
  {
    v12 = bCheckSurfaceRect(v8, v10, 0LL);
    v11 = v12;
  }
  if ( v12 )
  {
    goto LABEL_13;
  }
LABEL_15:
  UMPDSURFOBJ::~UMPDSURFOBJ((UMPDSURFOBJ *)pso);
  UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v15);
  return v11;
}
