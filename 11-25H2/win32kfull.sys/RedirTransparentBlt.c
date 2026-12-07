/*
 * XREFs of ?RedirTransparentBlt@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@3KK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0DEVLOCKOBJ@@QEAA@AEAVPDEVOBJ@@@Z
 *     ??0MARK_ACCDRV_NOTIFICATION@@QEAA@AEAVPDEVOBJ@@PEAU_SURFOBJ@@@Z
 *     ??0REDIROPEN@@QEAA@PEAU_SURFOBJ@@@Z
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ??1MARK_ACCDRV_NOTIFICATION@@QEAA@XZ
 *     ??1REDIROPEN@@QEAA@XZ
 *     ?GetDevBitmap@@YAPEAU_SURFOBJ@@PEAU_DISPSURF@@PEAU1@@Z
 *     _guard_dispatch_icall
 *     EngTransparentBlt
 */

__int64 __fastcall RedirTransparentBlt(
        struct _SURFOBJ *a1,
        struct _SURFOBJ *a2,
        CLIPOBJ *pco,
        XLATEOBJ *pxlo,
        RECTL *prclDst,
        RECTL *prclSrc,
        ULONG iTransColor,
        ULONG a8)
{
  ULONG ulReserved; // r13d
  __int64 v13; // rdx
  struct _DISPSURF *i; // rbx
  __int64 v15; // rdi
  struct _SURFOBJ *DevBitmap; // rax
  __int64 v17; // r11
  unsigned int v18; // ebx
  __int64 v20; // [rsp+58h] [rbp-99h] BYREF
  _BYTE v21[8]; // [rsp+60h] [rbp-91h] BYREF
  struct SURFACE *v22; // [rsp+68h] [rbp-89h] BYREF
  struct SURFACE *v23; // [rsp+70h] [rbp-81h] BYREF
  _BYTE v24[144]; // [rsp+78h] [rbp-79h] BYREF
  __int64 HDEV; // [rsp+138h] [rbp+47h] BYREF

  REDIROPEN::REDIROPEN((REDIROPEN *)&v23, a1);
  REDIROPEN::REDIROPEN((REDIROPEN *)&v22, a2);
  ulReserved = a8;
  if ( a1 )
  {
    if ( ((__int64)a1[1].hsurf & 0x800) != 0 )
    {
      HDEV = UserGetHDEV();
      if ( HDEV )
      {
        DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v24, (struct PDEVOBJ *)&HDEV);
        if ( (*(_DWORD *)(HDEV + 40) & 0x20000) != 0 )
        {
          for ( i = **(struct _DISPSURF ***)(HDEV + 1784); i; i = *(struct _DISPSURF **)i )
          {
            v15 = *((_QWORD *)i + 6);
            v20 = v15;
            if ( v15
              && (*(_DWORD *)(v15 + 1808) & 0x8000000) != 0
              && (*(_DWORD *)(v15 + 2112) & 0x8000) != 0
              && *(_QWORD *)(*(_QWORD *)(v15 + 1776) + 664LL) )
            {
              MARK_ACCDRV_NOTIFICATION::MARK_ACCDRV_NOTIFICATION(
                (MARK_ACCDRV_NOTIFICATION *)v21,
                (struct PDEVOBJ *)&v20,
                a1);
              GetDevBitmap(i, a2);
              DevBitmap = GetDevBitmap(i, a1);
              (*(void (__fastcall **)(struct _SURFOBJ *, __int64, CLIPOBJ *, XLATEOBJ *, RECTL *, RECTL *, ULONG, ULONG))(*(_QWORD *)(v15 + 1776) + 664LL))(
                DevBitmap,
                v17,
                pco,
                pxlo,
                prclDst,
                prclSrc,
                iTransColor,
                ulReserved);
              MARK_ACCDRV_NOTIFICATION::~MARK_ACCDRV_NOTIFICATION((MARK_ACCDRV_NOTIFICATION *)v21);
            }
          }
        }
        DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v24, v13);
      }
    }
  }
  v18 = EngTransparentBlt(a1, a2, pco, pxlo, prclDst, prclSrc, iTransColor, ulReserved);
  REDIROPEN::~REDIROPEN(&v22);
  REDIROPEN::~REDIROPEN(&v23);
  return v18;
}
