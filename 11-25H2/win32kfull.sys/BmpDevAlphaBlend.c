/*
 * XREFs of ?BmpDevAlphaBlend@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@3PEAU_BLENDOBJ@@@Z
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

__int64 __fastcall BmpDevAlphaBlend(
        struct _SURFOBJ *a1,
        struct _SURFOBJ *a2,
        struct _CLIPOBJ *a3,
        struct _XLATEOBJ *a4,
        struct _RECTL *a5,
        struct _RECTL *a6,
        struct _BLENDOBJ *a7)
{
  unsigned int v11; // ebp
  __int64 v12; // rdx
  BOOL (__stdcall *v13)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, RECTL *, BLENDOBJ *); // rax
  __int64 HDEV; // rax
  struct _DISPSURF *i; // rbx
  __int64 v16; // rdi
  struct _SURFOBJ *DevBitmap; // rax
  __int64 v18; // r11
  __int64 v19; // rdx
  __int64 v21; // [rsp+40h] [rbp-48h] BYREF
  _BYTE v22[8]; // [rsp+48h] [rbp-40h] BYREF
  struct SURFACE *v23; // [rsp+50h] [rbp-38h] BYREF
  struct SURFACE *v24; // [rsp+58h] [rbp-30h] BYREF

  v11 = 0;
  BMPDEVOPEN::BMPDEVOPEN((BMPDEVOPEN *)&v24, a1);
  BMPDEVOPEN::BMPDEVOPEN((BMPDEVOPEN *)&v23, a2);
  if ( a1 )
  {
    v13 = ((__int64)a1[1].hsurf & 0x10000) != 0
        ? (BOOL (__stdcall *)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, RECTL *, BLENDOBJ *))*((_QWORD *)a1->hdev + 406)
        : EngAlphaBlend;
    v11 = ((__int64 (__fastcall *)(struct _SURFOBJ *, struct _SURFOBJ *, struct _CLIPOBJ *, struct _XLATEOBJ *, struct _RECTL *, struct _RECTL *, struct _BLENDOBJ *))v13)(
            a1,
            a2,
            a3,
            a4,
            a5,
            a6,
            a7);
    HDEV = UserGetHDEV();
    if ( HDEV )
    {
      if ( (*(_DWORD *)(HDEV + 40) & 0x20000000) != 0 )
      {
        for ( i = **(struct _DISPSURF ***)(HDEV + 1784); i; i = *(struct _DISPSURF **)i )
        {
          v16 = *((_QWORD *)i + 6);
          v21 = v16;
          if ( v16
            && (*(_DWORD *)(v16 + 1808) & 0x8000000) != 0
            && (*(_DWORD *)(v16 + 2112) & 0x9000) == 0x9000
            && *(_QWORD *)(*(_QWORD *)(v16 + 1776) + 640LL) )
          {
            MARK_ACCDRV_NOTIFICATION::MARK_ACCDRV_NOTIFICATION(
              (MARK_ACCDRV_NOTIFICATION *)v22,
              (struct PDEVOBJ *)&v21,
              a1);
            GetDevBitmap(i, a2);
            DevBitmap = GetDevBitmap(i, a1);
            (*(void (__fastcall **)(struct _SURFOBJ *, __int64, struct _CLIPOBJ *, struct _XLATEOBJ *, struct _RECTL *, struct _RECTL *, struct _BLENDOBJ *))(*(_QWORD *)(v16 + 1776) + 640LL))(
              DevBitmap,
              v18,
              a3,
              a4,
              a5,
              a6,
              a7);
            MARK_ACCDRV_NOTIFICATION::~MARK_ACCDRV_NOTIFICATION((MARK_ACCDRV_NOTIFICATION *)v22);
          }
        }
      }
    }
  }
  BMPDEVOPEN::~BMPDEVOPEN(&v23, v12);
  BMPDEVOPEN::~BMPDEVOPEN(&v24, v19);
  return v11;
}
