/*
 * XREFs of ?RedirBitBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 * Callers:
 *     ?RedirCopyBits@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@@Z
 * Callees:
 *     ??0DEVLOCKOBJ@@QEAA@AEAVPDEVOBJ@@@Z
 *     ??0MARK_ACCDRV_NOTIFICATION@@QEAA@AEAVPDEVOBJ@@PEAU_SURFOBJ@@@Z
 *     ??0REDIROPEN@@QEAA@PEAU_SURFOBJ@@@Z
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ??1MARK_ACCDRV_NOTIFICATION@@QEAA@XZ
 *     ??1REDIROPEN@@QEAA@XZ
 *     ?GetDevBitmap@@YAPEAU_SURFOBJ@@PEAU_DISPSURF@@PEAU1@@Z
 *     _guard_dispatch_icall
 *     EngBitBlt
 */

__int64 __fastcall RedirBitBlt(
        struct _SURFOBJ *a1,
        struct _SURFOBJ *a2,
        struct _SURFOBJ *a3,
        CLIPOBJ *pco,
        XLATEOBJ *pxlo,
        RECTL *prclTrg,
        POINTL *pptlSrc,
        POINTL *pptlMask,
        BRUSHOBJ *pbo,
        POINTL *pptlBrush,
        ROP4 a11)
{
  ROP4 rop4; // r13d
  __int64 v16; // rdx
  struct _DISPSURF *i; // rbx
  __int64 v18; // rdi
  struct _SURFOBJ *DevBitmap; // rax
  __int64 v20; // r11
  unsigned int v21; // ebx
  __int64 v23; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v24[8]; // [rsp+70h] [rbp-98h] BYREF
  struct SURFACE *v25; // [rsp+78h] [rbp-90h] BYREF
  struct SURFACE *v26; // [rsp+80h] [rbp-88h] BYREF
  struct SURFACE *v27[2]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v28[144]; // [rsp+98h] [rbp-70h] BYREF
  __int64 HDEV; // [rsp+158h] [rbp+50h] BYREF

  REDIROPEN::REDIROPEN((REDIROPEN *)v27, a1);
  REDIROPEN::REDIROPEN((REDIROPEN *)&v26, a2);
  REDIROPEN::REDIROPEN((REDIROPEN *)&v25, a3);
  rop4 = a11;
  if ( a1 )
  {
    if ( ((__int64)a1[1].hsurf & 0x800) != 0 )
    {
      HDEV = UserGetHDEV();
      if ( HDEV )
      {
        DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v28, (struct PDEVOBJ *)&HDEV);
        if ( (*(_DWORD *)(HDEV + 40) & 0x20000) != 0 )
        {
          for ( i = **(struct _DISPSURF ***)(HDEV + 1784); i; i = *(struct _DISPSURF **)i )
          {
            v18 = *((_QWORD *)i + 6);
            v23 = v18;
            if ( v18
              && (*(_DWORD *)(v18 + 1808) & 0x8000000) != 0
              && (*(_DWORD *)(v18 + 2112) & 0x8000) != 0
              && *(_QWORD *)(*(_QWORD *)(v18 + 1776) + 216LL) )
            {
              MARK_ACCDRV_NOTIFICATION::MARK_ACCDRV_NOTIFICATION(
                (MARK_ACCDRV_NOTIFICATION *)v24,
                (struct PDEVOBJ *)&v23,
                a1);
              GetDevBitmap(i, a2);
              DevBitmap = GetDevBitmap(i, a1);
              (*(void (__fastcall **)(struct _SURFOBJ *, __int64, struct _SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4))(*(_QWORD *)(v18 + 1776) + 216LL))(
                DevBitmap,
                v20,
                a3,
                pco,
                pxlo,
                prclTrg,
                pptlSrc,
                pptlMask,
                pbo,
                pptlBrush,
                rop4);
              MARK_ACCDRV_NOTIFICATION::~MARK_ACCDRV_NOTIFICATION((MARK_ACCDRV_NOTIFICATION *)v24);
            }
          }
        }
        DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v28, v16);
      }
    }
  }
  v21 = EngBitBlt(a1, a2, a3, pco, pxlo, prclTrg, pptlSrc, pptlMask, pbo, pptlBrush, rop4);
  REDIROPEN::~REDIROPEN(&v25);
  REDIROPEN::~REDIROPEN(&v26);
  REDIROPEN::~REDIROPEN(v27);
  return v21;
}
