/*
 * XREFs of ?RedirStretchBltROP@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAUtagCOLORADJUSTMENT@@PEAU_POINTL@@PEAU_RECTL@@54KPEAU_BRUSHOBJ@@K@Z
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
 *     EngStretchBltROP
 */

__int64 __fastcall RedirStretchBltROP(
        struct _SURFOBJ *a1,
        struct _SURFOBJ *a2,
        struct _SURFOBJ *a3,
        CLIPOBJ *pco,
        XLATEOBJ *pxlo,
        COLORADJUSTMENT *pca,
        POINTL *pptlHTOrg,
        RECTL *prclDest,
        RECTL *prclSrc,
        POINTL *pptlMask,
        ULONG iMode,
        BRUSHOBJ *pbo,
        DWORD rop4)
{
  __int64 v17; // rdx
  struct _DISPSURF *i; // rdi
  __int64 v19; // rsi
  struct _SURFOBJ *DevBitmap; // rbx
  struct _SURFOBJ *v21; // rax
  __int64 v22; // r11
  unsigned int v23; // ebx
  __int64 v25; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v26[8]; // [rsp+80h] [rbp-88h] BYREF
  struct SURFACE *v27; // [rsp+88h] [rbp-80h] BYREF
  struct SURFACE *v28; // [rsp+90h] [rbp-78h] BYREF
  struct SURFACE *v29[2]; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v30[144]; // [rsp+A8h] [rbp-60h] BYREF
  __int64 HDEV; // [rsp+168h] [rbp+60h] BYREF

  REDIROPEN::REDIROPEN((REDIROPEN *)v29, a1);
  REDIROPEN::REDIROPEN((REDIROPEN *)&v28, a2);
  REDIROPEN::REDIROPEN((REDIROPEN *)&v27, a3);
  if ( a1 )
  {
    if ( ((__int64)a1[1].hsurf & 0x800) != 0 )
    {
      HDEV = UserGetHDEV();
      if ( HDEV )
      {
        DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v30, (struct PDEVOBJ *)&HDEV);
        if ( (*(_DWORD *)(HDEV + 40) & 0x20000) != 0 )
        {
          for ( i = **(struct _DISPSURF ***)(HDEV + 1784); i; i = *(struct _DISPSURF **)i )
          {
            v19 = *((_QWORD *)i + 6);
            v25 = v19;
            if ( v19
              && (*(_DWORD *)(v19 + 1808) & 0x8000000) != 0
              && (*(_DWORD *)(v19 + 2112) & 0x8000) != 0
              && *(_QWORD *)(*(_QWORD *)(v19 + 1776) + 624LL) )
            {
              MARK_ACCDRV_NOTIFICATION::MARK_ACCDRV_NOTIFICATION(
                (MARK_ACCDRV_NOTIFICATION *)v26,
                (struct PDEVOBJ *)&v25,
                a1);
              DevBitmap = GetDevBitmap(i, a3);
              GetDevBitmap(i, a2);
              v21 = GetDevBitmap(i, a1);
              (*(void (__fastcall **)(struct _SURFOBJ *, __int64, struct _SURFOBJ *, CLIPOBJ *, XLATEOBJ *, COLORADJUSTMENT *, POINTL *, RECTL *, RECTL *, POINTL *, ULONG, BRUSHOBJ *, DWORD))(*(_QWORD *)(v19 + 1776) + 624LL))(
                v21,
                v22,
                DevBitmap,
                pco,
                pxlo,
                pca,
                pptlHTOrg,
                prclDest,
                prclSrc,
                pptlMask,
                iMode,
                pbo,
                rop4);
              MARK_ACCDRV_NOTIFICATION::~MARK_ACCDRV_NOTIFICATION((MARK_ACCDRV_NOTIFICATION *)v26);
            }
          }
        }
        DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v30, v17);
      }
    }
  }
  v23 = EngStretchBltROP(a1, a2, a3, pco, pxlo, pca, pptlHTOrg, prclDest, prclSrc, pptlMask, iMode, pbo, rop4);
  REDIROPEN::~REDIROPEN(&v27);
  REDIROPEN::~REDIROPEN(&v28);
  REDIROPEN::~REDIROPEN(v29);
  return v23;
}
