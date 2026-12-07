/*
 * XREFs of NtGdiEngFillPath
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetDDIOBJ@U_BRUSHOBJ@@@UMPDOBJ@@QEAAPEAU_BRUSHOBJ@@PEAU1@@Z
 *     ??$GetDDIOBJ@U_PATHOBJ@@@UMPDOBJ@@QEAAPEAU_PATHOBJ@@PEAU1@@Z
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_GRETHREAD@@@Z
 *     ??0UMPDSURFOBJ@@QEAA@PEAU_SURFOBJ@@PEAVUMPDOBJ@@@Z
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ??1UMPDSURFOBJ@@QEAA@XZ
 *     ?bCheckSurfacePath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@@Z
 *     ?CaptureAndFakeBRUSHOBJ@@YAPEAU_BRUSHOBJ@@PEAU1@0@Z
 *     ?GetDDIOBJ@UMPDOBJ@@QEAAPEAU_CLIPOBJ@@PEAU2@PEAUtagSIZE@@@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     EngFillPath
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall NtGdiEngFillPath(
        struct _SURFOBJ *a1,
        __int64 a2,
        struct _CLIPOBJ *a3,
        struct _BRUSHOBJ *a4,
        ULONG64 a5,
        MIX mix,
        FLONG flOptions)
{
  unsigned int v11; // ebx
  struct _GRETHREAD *CurrentThread; // rax
  UMPDOBJ *v13; // rdi
  SURFOBJ *v15; // r14
  struct _PATHOBJ *v16; // r15
  struct _CLIPOBJ *DDIOBJ; // rsi
  BRUSHOBJ *v18; // rdi
  const volatile void *v19; // rdx
  POINTL Destination; // [rsp+48h] [rbp-110h] BYREF
  struct _BRUSHOBJ v21; // [rsp+50h] [rbp-108h] BYREF
  SURFOBJ *pso[8]; // [rsp+70h] [rbp-E8h] BYREF
  _BYTE v23[32]; // [rsp+B0h] [rbp-A8h] BYREF
  UMPDOBJ *v24; // [rsp+D0h] [rbp-88h]

  v11 = 0;
  Destination = 0LL;
  memset(&v21, 0, sizeof(v21));
  CurrentThread = GreGetCurrentThread((__int64)a1, a2);
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v23, CurrentThread);
  v13 = v24;
  if ( v24 )
  {
    UMPDSURFOBJ::UMPDSURFOBJ((UMPDSURFOBJ *)pso, a1, (struct _SURFOBJ **)v24);
    v15 = pso[0];
    v16 = (struct _PATHOBJ *)UMPDOBJ::GetDDIOBJ<_PATHOBJ>((__int64)v13, a2);
    if ( v15 )
    {
      DDIOBJ = UMPDOBJ::GetDDIOBJ(v13, a3, &v15->sizlBitmap);
    }
    else
    {
      DDIOBJ = 0LL;
    }
    v18 = (BRUSHOBJ *)UMPDOBJ::GetDDIOBJ<_BRUSHOBJ>((__int64)v13, (__int64)a4);
    if ( !v18 )
    {
      v18 = CaptureAndFakeBRUSHOBJ(a4, &v21);
    }
    if ( v15 )
    {
      if ( v18 )
      {
        if ( v16 )
        {
          if ( DDIOBJ )
          {
            if ( !DDIOBJ->iMode )
            {
              v19 = (const volatile void *)a5;
              if ( a5 )
              {
                if ( a5 >= MmUserProbeAddress )
                {
                  v19 = (const volatile void *)MmUserProbeAddress;
                }
                RtlCopyVolatileMemory(&Destination, v19, 8uLL);
                if ( (unsigned int)bCheckSurfacePath(v15, v16, DDIOBJ)
                  && ((((unsigned __int8)mix ^ BYTE1(mix)) & 0xF) == 0 || v18->iSolidColor == -1) )
                {
                  if ( EngFillPath(v15, v16, DDIOBJ, v18, &Destination, mix, flOptions) )
                  {
                    v11 = 1;
                  }
                }
              }
            }
          }
        }
      }
    }
    UMPDSURFOBJ::~UMPDSURFOBJ((UMPDSURFOBJ *)pso);
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v23);
    return v11;
  }
  else
  {
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v23);
    return 0LL;
  }
}
