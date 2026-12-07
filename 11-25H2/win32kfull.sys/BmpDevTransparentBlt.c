/*
 * XREFs of ?BmpDevTransparentBlt@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@3KK@Z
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

__int64 __fastcall BmpDevTransparentBlt(
        struct _SURFOBJ *a1,
        struct _SURFOBJ *a2,
        struct _CLIPOBJ *a3,
        struct _XLATEOBJ *a4,
        struct _RECTL *a5,
        struct _RECTL *a6,
        unsigned int a7,
        unsigned int a8)
{
  unsigned int v12; // ebp
  __int64 v13; // rdx
  BOOL (__stdcall *v14)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, RECTL *, ULONG, ULONG); // rax
  __int64 HDEV; // rax
  struct _DISPSURF *i; // rbx
  __int64 v17; // rdi
  struct _SURFOBJ *DevBitmap; // rax
  __int64 v19; // r11
  __int64 v20; // rdx
  __int64 v22; // [rsp+50h] [rbp-48h] BYREF
  _BYTE v23[8]; // [rsp+58h] [rbp-40h] BYREF
  struct SURFACE *v24; // [rsp+60h] [rbp-38h] BYREF
  struct SURFACE *v25; // [rsp+68h] [rbp-30h] BYREF

  v12 = 0;
  BMPDEVOPEN::BMPDEVOPEN((BMPDEVOPEN *)&v25, a1);
  BMPDEVOPEN::BMPDEVOPEN((BMPDEVOPEN *)&v24, a2);
  if ( a1 )
  {
    v14 = ((__int64)a1[1].hsurf & 0x8000) != 0
        ? (BOOL (__stdcall *)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, RECTL *, ULONG, ULONG))*((_QWORD *)a1->hdev + 409)
        : EngTransparentBlt;
    v12 = ((__int64 (__fastcall *)(struct _SURFOBJ *, struct _SURFOBJ *, struct _CLIPOBJ *, struct _XLATEOBJ *, struct _RECTL *, struct _RECTL *, unsigned int, unsigned int))v14)(
            a1,
            a2,
            a3,
            a4,
            a5,
            a6,
            a7,
            a8);
    HDEV = UserGetHDEV();
    if ( HDEV )
    {
      if ( (*(_DWORD *)(HDEV + 40) & 0x20000000) != 0 )
      {
        for ( i = **(struct _DISPSURF ***)(HDEV + 1784); i; i = *(struct _DISPSURF **)i )
        {
          v17 = *((_QWORD *)i + 6);
          v22 = v17;
          if ( v17
            && (*(_DWORD *)(v17 + 1808) & 0x8000000) != 0
            && (*(_DWORD *)(v17 + 2112) & 0x9000) == 0x9000
            && *(_QWORD *)(*(_QWORD *)(v17 + 1776) + 664LL) )
          {
            MARK_ACCDRV_NOTIFICATION::MARK_ACCDRV_NOTIFICATION(
              (MARK_ACCDRV_NOTIFICATION *)v23,
              (struct PDEVOBJ *)&v22,
              a1);
            GetDevBitmap(i, a2);
            DevBitmap = GetDevBitmap(i, a1);
            (*(void (__fastcall **)(struct _SURFOBJ *, __int64, struct _CLIPOBJ *, struct _XLATEOBJ *, struct _RECTL *, struct _RECTL *, unsigned int, unsigned int))(*(_QWORD *)(v17 + 1776) + 664LL))(
              DevBitmap,
              v19,
              a3,
              a4,
              a5,
              a6,
              a7,
              a8);
            MARK_ACCDRV_NOTIFICATION::~MARK_ACCDRV_NOTIFICATION((MARK_ACCDRV_NOTIFICATION *)v23);
          }
        }
      }
    }
  }
  BMPDEVOPEN::~BMPDEVOPEN(&v24, v13);
  BMPDEVOPEN::~BMPDEVOPEN(&v25, v20);
  return v12;
}
