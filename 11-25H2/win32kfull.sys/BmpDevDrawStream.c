/*
 * XREFs of ?BmpDevDrawStream@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@KPEAXPEAU_DSSTATE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0BMPDEVOPEN@@QEAA@PEAU_SURFOBJ@@@Z
 *     ??0MARK_ACCDRV_NOTIFICATION@@QEAA@AEAVPDEVOBJ@@PEAU_SURFOBJ@@@Z
 *     ??1BMPDEVOPEN@@QEAA@XZ
 *     ??1MARK_ACCDRV_NOTIFICATION@@QEAA@XZ
 *     ?GetDevBitmap@@YAPEAU_SURFOBJ@@PEAU_DISPSURF@@PEAU1@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall BmpDevDrawStream(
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
  unsigned int v13; // ebp
  __int64 v14; // rdx
  HDEV hdev; // rax
  __int64 (__fastcall *v16)(struct _SURFOBJ *, __int64, CLIPOBJ *, __int64, int, int *, unsigned int, __int64, struct _DSSTATE *); // r10
  __int64 v17; // rax
  struct _DISPSURF *i; // rdi
  __int64 v19; // rsi
  struct _SURFOBJ *DevBitmap; // rax
  __int64 v21; // r11
  __int64 v22; // rdx
  __int64 v24; // [rsp+50h] [rbp-48h] BYREF
  _BYTE v25[8]; // [rsp+58h] [rbp-40h] BYREF
  struct SURFACE *v26; // [rsp+60h] [rbp-38h] BYREF
  struct SURFACE *v27; // [rsp+68h] [rbp-30h] BYREF

  v13 = 0;
  BMPDEVOPEN::BMPDEVOPEN((BMPDEVOPEN *)&v27, a1);
  BMPDEVOPEN::BMPDEVOPEN((BMPDEVOPEN *)&v26, a2);
  if ( a1 )
  {
    hdev = a1->hdev;
    v16 = (__int64 (__fastcall *)(struct _SURFOBJ *, __int64, CLIPOBJ *, __int64, int, int *, unsigned int, __int64, struct _DSSTATE *))EngDrawStream;
    if ( *((_QWORD *)hdev + 425) )
    {
      v16 = (__int64 (__fastcall *)(struct _SURFOBJ *, __int64, CLIPOBJ *, __int64, int, int *, unsigned int, __int64, struct _DSSTATE *))*((_QWORD *)hdev + 425);
    }
    if ( SLODWORD(a1[1].hsurf) >= 0 && (((_DWORD)hdev[10] & 0x20000) == 0 || a1->iType != 3) )
    {
      v16 = (__int64 (__fastcall *)(struct _SURFOBJ *, __int64, CLIPOBJ *, __int64, int, int *, unsigned int, __int64, struct _DSSTATE *))EngDrawStream;
    }
    v13 = v16(a1, (__int64)a2, a3, (__int64)a4, (int)a5, (int *)a6, a7, (__int64)a8, a9);
    v17 = UserGetHDEV();
    if ( v17 )
    {
      if ( (*(_DWORD *)(v17 + 40) & 0x20000000) != 0 )
      {
        for ( i = **(struct _DISPSURF ***)(v17 + 1784); i; i = *(struct _DISPSURF **)i )
        {
          v19 = *((_QWORD *)i + 6);
          v24 = v19;
          if ( v19
            && (*(_DWORD *)(v19 + 1808) & 0x8000000) != 0
            && (*(_DWORD *)(v19 + 2112) & 0x9000) == 0x9000
            && *(_QWORD *)(*(_QWORD *)(v19 + 1776) + 792LL) )
          {
            MARK_ACCDRV_NOTIFICATION::MARK_ACCDRV_NOTIFICATION(
              (MARK_ACCDRV_NOTIFICATION *)v25,
              (struct PDEVOBJ *)&v24,
              a1);
            GetDevBitmap(i, a2);
            DevBitmap = GetDevBitmap(i, a1);
            (*(void (__fastcall **)(struct _SURFOBJ *, __int64, struct _CLIPOBJ *, struct _XLATEOBJ *, struct _RECTL *, struct _POINTL *, unsigned int, void *, struct _DSSTATE *))(*(_QWORD *)(v19 + 1776) + 792LL))(
              DevBitmap,
              v21,
              a3,
              a4,
              a5,
              a6,
              a7,
              a8,
              a9);
            MARK_ACCDRV_NOTIFICATION::~MARK_ACCDRV_NOTIFICATION((MARK_ACCDRV_NOTIFICATION *)v25);
          }
        }
      }
    }
  }
  BMPDEVOPEN::~BMPDEVOPEN(&v26, v14);
  BMPDEVOPEN::~BMPDEVOPEN(&v27, v22);
  return v13;
}
