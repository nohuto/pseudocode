/*
 * XREFs of ?BmpDevBitBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 * Callers:
 *     ?BmpDevCopyBits@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@@Z
 * Callees:
 *     ??0BMPDEVOPEN@@QEAA@PEAU_SURFOBJ@@@Z
 *     ??0MARK_ACCDRV_NOTIFICATION@@QEAA@AEAVPDEVOBJ@@PEAU_SURFOBJ@@@Z
 *     ??1BMPDEVOPEN@@QEAA@XZ
 *     ??1MARK_ACCDRV_NOTIFICATION@@QEAA@XZ
 *     ?GetDevBitmap@@YAPEAU_SURFOBJ@@PEAU_DISPSURF@@PEAU1@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall BmpDevBitBlt(
        struct _SURFOBJ *a1,
        struct _SURFOBJ *a2,
        struct _SURFOBJ *a3,
        struct _CLIPOBJ *a4,
        struct _XLATEOBJ *a5,
        struct _RECTL *a6,
        struct _POINTL *a7,
        struct _POINTL *a8,
        struct _BRUSHOBJ *a9,
        struct _POINTL *a10,
        unsigned int a11)
{
  unsigned int v15; // ebp
  __int64 v16; // rdx
  BOOL (__stdcall *v17)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4); // rax
  __int64 HDEV; // rax
  struct _DISPSURF *i; // rdi
  __int64 v20; // rsi
  struct _SURFOBJ *DevBitmap; // rax
  __int64 v22; // r11
  __int64 v23; // rdx
  __int64 v24; // rdx
  __int64 v26; // [rsp+60h] [rbp-58h] BYREF
  _BYTE v27[8]; // [rsp+68h] [rbp-50h] BYREF
  struct SURFACE *v28; // [rsp+70h] [rbp-48h] BYREF
  struct SURFACE *v29; // [rsp+78h] [rbp-40h] BYREF
  struct SURFACE *v30[2]; // [rsp+80h] [rbp-38h] BYREF

  v15 = 0;
  BMPDEVOPEN::BMPDEVOPEN((BMPDEVOPEN *)v30, a1);
  BMPDEVOPEN::BMPDEVOPEN((BMPDEVOPEN *)&v29, a2);
  BMPDEVOPEN::BMPDEVOPEN((BMPDEVOPEN *)&v28, a3);
  if ( a1 )
  {
    v17 = ((__int64)a1[1].hsurf & 1) != 0
        ? (BOOL (__stdcall *)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4))*((_QWORD *)a1->hdev + 353)
        : EngBitBlt;
    v15 = ((__int64 (__fastcall *)(struct _SURFOBJ *, struct _SURFOBJ *, struct _SURFOBJ *, struct _CLIPOBJ *, struct _XLATEOBJ *, struct _RECTL *, struct _POINTL *, struct _POINTL *, struct _BRUSHOBJ *, struct _POINTL *, unsigned int))v17)(
            a1,
            a2,
            a3,
            a4,
            a5,
            a6,
            a7,
            a8,
            a9,
            a10,
            a11);
    HDEV = UserGetHDEV();
    if ( HDEV )
    {
      if ( (*(_DWORD *)(HDEV + 40) & 0x20000000) != 0 )
      {
        for ( i = **(struct _DISPSURF ***)(HDEV + 1784); i; i = *(struct _DISPSURF **)i )
        {
          v20 = *((_QWORD *)i + 6);
          v26 = v20;
          if ( v20
            && (*(_DWORD *)(v20 + 1808) & 0x8000000) != 0
            && (*(_DWORD *)(v20 + 2112) & 0x9000) == 0x9000
            && *(_QWORD *)(*(_QWORD *)(v20 + 1776) + 216LL) )
          {
            MARK_ACCDRV_NOTIFICATION::MARK_ACCDRV_NOTIFICATION(
              (MARK_ACCDRV_NOTIFICATION *)v27,
              (struct PDEVOBJ *)&v26,
              a1);
            GetDevBitmap(i, a2);
            DevBitmap = GetDevBitmap(i, a1);
            (*(void (__fastcall **)(struct _SURFOBJ *, __int64, struct _SURFOBJ *, struct _CLIPOBJ *, struct _XLATEOBJ *, struct _RECTL *, struct _POINTL *, struct _POINTL *, struct _BRUSHOBJ *, struct _POINTL *, unsigned int))(*(_QWORD *)(v20 + 1776) + 216LL))(
              DevBitmap,
              v22,
              a3,
              a4,
              a5,
              a6,
              a7,
              a8,
              a9,
              a10,
              a11);
            MARK_ACCDRV_NOTIFICATION::~MARK_ACCDRV_NOTIFICATION((MARK_ACCDRV_NOTIFICATION *)v27);
          }
        }
      }
    }
  }
  BMPDEVOPEN::~BMPDEVOPEN(&v28, v16);
  BMPDEVOPEN::~BMPDEVOPEN(&v29, v23);
  BMPDEVOPEN::~BMPDEVOPEN(v30, v24);
  return v15;
}
