/*
 * XREFs of ?RedirDrawStream@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@KPEAXPEAU_DSSTATE@@@Z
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
 *     EngDrawStream
 */

__int64 __fastcall RedirDrawStream(
        struct _SURFOBJ *a1,
        struct _SURFOBJ *a2,
        struct _CLIPOBJ *a3,
        struct _XLATEOBJ *a4,
        struct _RECTL *a5,
        struct _POINTL *a6,
        unsigned int a7,
        void *a8,
        struct _DSSTATE *a9)
{
  struct _DSSTATE *v13; // r13
  __int64 v14; // rdx
  struct _DISPSURF *i; // rbx
  __int64 v16; // rdi
  struct _SURFOBJ *DevBitmap; // rax
  __int64 v18; // r11
  unsigned int v19; // ebx
  __int64 v21; // [rsp+58h] [rbp-A1h] BYREF
  _BYTE v22[8]; // [rsp+60h] [rbp-99h] BYREF
  struct SURFACE *v23; // [rsp+68h] [rbp-91h] BYREF
  struct SURFACE *v24; // [rsp+70h] [rbp-89h] BYREF
  _BYTE v25[144]; // [rsp+78h] [rbp-81h] BYREF
  __int64 HDEV; // [rsp+138h] [rbp+3Fh] BYREF

  REDIROPEN::REDIROPEN((REDIROPEN *)&v24, a1);
  REDIROPEN::REDIROPEN((REDIROPEN *)&v23, a2);
  v13 = a9;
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
          for ( i = **(struct _DISPSURF ***)(HDEV + 1784); i; i = *(struct _DISPSURF **)i )
          {
            v16 = *((_QWORD *)i + 6);
            v21 = v16;
            if ( v16
              && (*(_DWORD *)(v16 + 1808) & 0x8000000) != 0
              && (*(_DWORD *)(v16 + 2112) & 0x8000) != 0
              && *(_QWORD *)(*(_QWORD *)(v16 + 1776) + 792LL) )
            {
              MARK_ACCDRV_NOTIFICATION::MARK_ACCDRV_NOTIFICATION(
                (MARK_ACCDRV_NOTIFICATION *)v22,
                (struct PDEVOBJ *)&v21,
                a1);
              GetDevBitmap(i, a2);
              DevBitmap = GetDevBitmap(i, a1);
              (*(void (__fastcall **)(struct _SURFOBJ *, __int64, struct _CLIPOBJ *, struct _XLATEOBJ *, struct _RECTL *, struct _POINTL *, unsigned int, void *, struct _DSSTATE *))(*(_QWORD *)(v16 + 1776) + 792LL))(
                DevBitmap,
                v18,
                a3,
                a4,
                a5,
                a6,
                a7,
                a8,
                v13);
              MARK_ACCDRV_NOTIFICATION::~MARK_ACCDRV_NOTIFICATION((MARK_ACCDRV_NOTIFICATION *)v22);
            }
          }
        }
        DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v25, v14);
      }
    }
  }
  v19 = EngDrawStream(a1, (__int64)a2, a3, (__int64)a4, (int)a5, (int *)a6, a7, (__int64)a8, v13);
  REDIROPEN::~REDIROPEN(&v23);
  REDIROPEN::~REDIROPEN(&v24);
  return v19;
}
