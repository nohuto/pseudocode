/*
 * XREFs of ?BmpDevPlgBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAUtagCOLORADJUSTMENT@@PEAU_POINTL@@PEAU_POINTFIX@@PEAU_RECTL@@4K@Z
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

__int64 __fastcall BmpDevPlgBlt(
        struct _SURFOBJ *a1,
        struct _SURFOBJ *a2,
        struct _SURFOBJ *a3,
        struct _CLIPOBJ *a4,
        struct _XLATEOBJ *a5,
        struct tagCOLORADJUSTMENT *a6,
        struct _POINTL *a7,
        struct _POINTFIX *a8,
        struct _RECTL *a9,
        struct _POINTL *a10,
        unsigned int a11)
{
  unsigned int v15; // r14d
  __int64 v16; // rdx
  unsigned int v17; // eax
  __int64 HDEV; // rax
  struct _DISPSURF *v19; // rdi
  __int64 v20; // rbp
  struct _SURFOBJ *DevBitmap; // rbx
  struct _SURFOBJ *v22; // rax
  __int64 v23; // r11
  __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 v27; // [rsp+60h] [rbp-58h] BYREF
  _BYTE v28[8]; // [rsp+68h] [rbp-50h] BYREF
  struct SURFACE *v29; // [rsp+70h] [rbp-48h] BYREF
  struct SURFACE *v30; // [rsp+78h] [rbp-40h] BYREF
  struct SURFACE *v31[2]; // [rsp+80h] [rbp-38h] BYREF
  unsigned int v32; // [rsp+C0h] [rbp+8h]

  v15 = 0;
  BMPDEVOPEN::BMPDEVOPEN((BMPDEVOPEN *)v31, a1);
  BMPDEVOPEN::BMPDEVOPEN((BMPDEVOPEN *)&v30, a2);
  BMPDEVOPEN::BMPDEVOPEN((BMPDEVOPEN *)&v29, a3);
  if ( a1 )
  {
    v17 = ((__int64)a1[1].hsurf & 4) != 0
        ? (*((__int64 (__fastcall **)(struct _SURFOBJ *, struct _SURFOBJ *, struct _SURFOBJ *, struct _CLIPOBJ *, struct _XLATEOBJ *, struct tagCOLORADJUSTMENT *, struct _POINTL *, struct _POINTFIX *, struct _RECTL *, struct _POINTL *, unsigned int))a1->hdev
           + 405))(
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
            a11)
        : ((__int64 (__fastcall *)(struct _SURFOBJ *, struct _SURFOBJ *, struct _SURFOBJ *, struct _CLIPOBJ *, struct _XLATEOBJ *, struct tagCOLORADJUSTMENT *, struct _POINTL *, struct _POINTFIX *, struct _RECTL *, struct _POINTL *, unsigned int))EngPlgBlt)(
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
    v15 = v17;
    v32 = v17;
    HDEV = UserGetHDEV();
    if ( HDEV )
    {
      if ( (*(_DWORD *)(HDEV + 40) & 0x20000000) != 0 )
      {
        v19 = **(struct _DISPSURF ***)(HDEV + 1784);
        if ( v19 )
        {
          do
          {
            v20 = *((_QWORD *)v19 + 6);
            v27 = v20;
            if ( v20
              && (*(_DWORD *)(v20 + 1808) & 0x8000000) != 0
              && (*(_DWORD *)(v20 + 2112) & 0x9000) == 0x9000
              && *(_QWORD *)(*(_QWORD *)(v20 + 1776) + 632LL) )
            {
              MARK_ACCDRV_NOTIFICATION::MARK_ACCDRV_NOTIFICATION(
                (MARK_ACCDRV_NOTIFICATION *)v28,
                (struct PDEVOBJ *)&v27,
                a1);
              DevBitmap = GetDevBitmap(v19, a3);
              GetDevBitmap(v19, a2);
              v22 = GetDevBitmap(v19, a1);
              (*(void (__fastcall **)(struct _SURFOBJ *, __int64, struct _SURFOBJ *, struct _CLIPOBJ *, struct _XLATEOBJ *, struct tagCOLORADJUSTMENT *, struct _POINTL *, struct _POINTFIX *, struct _RECTL *, struct _POINTL *, unsigned int))(*(_QWORD *)(v20 + 1776) + 632LL))(
                v22,
                v23,
                DevBitmap,
                a4,
                a5,
                a6,
                a7,
                a8,
                a9,
                a10,
                a11);
              MARK_ACCDRV_NOTIFICATION::~MARK_ACCDRV_NOTIFICATION((MARK_ACCDRV_NOTIFICATION *)v28);
            }
            v19 = *(struct _DISPSURF **)v19;
          }
          while ( v19 );
          v15 = v32;
        }
      }
    }
  }
  BMPDEVOPEN::~BMPDEVOPEN(&v29, v16);
  BMPDEVOPEN::~BMPDEVOPEN(&v30, v24);
  BMPDEVOPEN::~BMPDEVOPEN(v31, v25);
  return v15;
}
