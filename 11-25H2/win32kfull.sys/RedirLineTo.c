/*
 * XREFs of ?RedirLineTo@@YAHPEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@JJJJPEAU_RECTL@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0DEVLOCKOBJ@@QEAA@AEAVPDEVOBJ@@@Z
 *     ??0MARK_ACCDRV_NOTIFICATION@@QEAA@AEAVPDEVOBJ@@PEAU_SURFOBJ@@@Z
 *     ??0REDIROPEN@@QEAA@PEAU_SURFOBJ@@@Z
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ??1MARK_ACCDRV_NOTIFICATION@@QEAA@XZ
 *     ??1REDIROPEN@@QEAA@XZ
 *     _guard_dispatch_icall
 *     EngLineTo
 */

__int64 __fastcall RedirLineTo(
        struct _SURFOBJ *a1,
        CLIPOBJ *pco,
        BRUSHOBJ *pbo,
        unsigned int x1,
        LONG y1,
        LONG x2,
        LONG a7,
        RECTL *a8,
        MIX a9)
{
  MIX mix; // r15d
  RECTL *prclBounds; // r12
  LONG y2; // r13d
  __int64 v16; // rdx
  _QWORD *i; // rbx
  __int64 v18; // r9
  __int64 v19; // r9
  unsigned int v20; // ebx
  __int64 v22; // [rsp+50h] [rbp-D8h] BYREF
  _BYTE v23[8]; // [rsp+58h] [rbp-D0h] BYREF
  struct SURFACE *v24[2]; // [rsp+60h] [rbp-C8h] BYREF
  _BYTE v25[144]; // [rsp+70h] [rbp-B8h] BYREF
  __int64 HDEV; // [rsp+130h] [rbp+8h] BYREF

  REDIROPEN::REDIROPEN((REDIROPEN *)v24, a1);
  mix = a9;
  prclBounds = a8;
  y2 = a7;
  if ( a1 )
  {
    if ( ((__int64)a1[1].hsurf & 0x800) != 0 )
    {
      HDEV = UserGetHDEV();
      if ( HDEV )
      {
        DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v25, (struct PDEVOBJ *)&HDEV);
        if ( (*(_DWORD *)(HDEV + 40) & 0x20000) != 0 )
        {
          for ( i = **(_QWORD ***)(HDEV + 1784); i; i = (_QWORD *)*i )
          {
            v18 = i[6];
            v22 = v18;
            if ( v18
              && (*(_DWORD *)(v18 + 1808) & 0x8000000) != 0
              && (*(_DWORD *)(v18 + 2112) & 0x8000) != 0
              && *(_QWORD *)(*(_QWORD *)(v18 + 1776) + 320LL) )
            {
              MARK_ACCDRV_NOTIFICATION::MARK_ACCDRV_NOTIFICATION(
                (MARK_ACCDRV_NOTIFICATION *)v23,
                (struct PDEVOBJ *)&v22,
                a1);
              (*(void (__fastcall **)(struct _SURFOBJ *, CLIPOBJ *, BRUSHOBJ *, _QWORD, LONG, LONG, LONG, RECTL *, MIX))(*(_QWORD *)(v19 + 1776) + 320LL))(
                a1,
                pco,
                pbo,
                x1,
                y1,
                x2,
                y2,
                prclBounds,
                mix);
              MARK_ACCDRV_NOTIFICATION::~MARK_ACCDRV_NOTIFICATION((MARK_ACCDRV_NOTIFICATION *)v23);
            }
          }
        }
        DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v25, v16);
      }
    }
  }
  v20 = EngLineTo(a1, pco, pbo, x1, y1, x2, y2, prclBounds, mix);
  REDIROPEN::~REDIROPEN(v24);
  return v20;
}
