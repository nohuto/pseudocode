/*
 * XREFs of ?RedirAlphaBlend@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@3PEAU_BLENDOBJ@@@Z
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
 *     EngAlphaBlend
 */

__int64 __fastcall RedirAlphaBlend(
        struct _SURFOBJ *a1,
        struct _SURFOBJ *a2,
        CLIPOBJ *pco,
        XLATEOBJ *pxlo,
        RECTL *prclDest,
        RECTL *prclSrc,
        BLENDOBJ *a7)
{
  BLENDOBJ *pBlendObj; // r13
  __int64 v12; // rdx
  struct _DISPSURF *i; // rbx
  __int64 v14; // rdi
  struct _SURFOBJ *DevBitmap; // rax
  __int64 v16; // r11
  unsigned int v17; // ebx
  __int64 v19; // [rsp+48h] [rbp-91h] BYREF
  _BYTE v20[8]; // [rsp+50h] [rbp-89h] BYREF
  struct SURFACE *v21; // [rsp+58h] [rbp-81h] BYREF
  struct SURFACE *v22; // [rsp+60h] [rbp-79h] BYREF
  _BYTE v23[144]; // [rsp+68h] [rbp-71h] BYREF
  __int64 HDEV; // [rsp+128h] [rbp+4Fh] BYREF

  REDIROPEN::REDIROPEN((REDIROPEN *)&v22, a1);
  REDIROPEN::REDIROPEN((REDIROPEN *)&v21, a2);
  pBlendObj = a7;
  if ( a1 )
  {
    if ( ((__int64)a1[1].hsurf & 0x800) != 0 )
    {
      HDEV = UserGetHDEV();
      if ( HDEV )
      {
        DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v23, (struct PDEVOBJ *)&HDEV);
        if ( (*(_DWORD *)(HDEV + 40) & 0x20000) != 0 )
        {
          for ( i = **(struct _DISPSURF ***)(HDEV + 1784); i; i = *(struct _DISPSURF **)i )
          {
            v14 = *((_QWORD *)i + 6);
            v19 = v14;
            if ( v14
              && (*(_DWORD *)(v14 + 1808) & 0x8000000) != 0
              && (*(_DWORD *)(v14 + 2112) & 0x8000) != 0
              && *(_QWORD *)(*(_QWORD *)(v14 + 1776) + 640LL) )
            {
              MARK_ACCDRV_NOTIFICATION::MARK_ACCDRV_NOTIFICATION(
                (MARK_ACCDRV_NOTIFICATION *)v20,
                (struct PDEVOBJ *)&v19,
                a1);
              GetDevBitmap(i, a2);
              DevBitmap = GetDevBitmap(i, a1);
              (*(void (__fastcall **)(struct _SURFOBJ *, __int64, CLIPOBJ *, XLATEOBJ *, RECTL *, RECTL *, BLENDOBJ *))(*(_QWORD *)(v14 + 1776) + 640LL))(
                DevBitmap,
                v16,
                pco,
                pxlo,
                prclDest,
                prclSrc,
                pBlendObj);
              MARK_ACCDRV_NOTIFICATION::~MARK_ACCDRV_NOTIFICATION((MARK_ACCDRV_NOTIFICATION *)v20);
            }
          }
        }
        DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v23, v12);
      }
    }
  }
  v17 = EngAlphaBlend(a1, a2, pco, pxlo, prclDest, prclSrc, pBlendObj);
  REDIROPEN::~REDIROPEN(&v21);
  REDIROPEN::~REDIROPEN(&v22);
  return v17;
}
