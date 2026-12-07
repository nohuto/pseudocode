/*
 * XREFs of ?BmpDevFillPath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@KK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0BMPDEVOPEN@@QEAA@PEAU_SURFOBJ@@@Z
 *     ??0MARK_ACCDRV_NOTIFICATION@@QEAA@AEAVPDEVOBJ@@PEAU_SURFOBJ@@@Z
 *     ??1BMPDEVOPEN@@QEAA@XZ
 *     ??1MARK_ACCDRV_NOTIFICATION@@QEAA@XZ
 *     _guard_dispatch_icall
 *     EngFillPath
 */

__int64 __fastcall BmpDevFillPath(
        struct _SURFOBJ *a1,
        PATHOBJ *ppo,
        CLIPOBJ *pco,
        BRUSHOBJ *pbo,
        POINTL *pptlBrushOrg,
        MIX mix,
        FLONG flOptions)
{
  unsigned int v11; // esi
  __int64 v12; // rdx
  __int64 HDEV; // rax
  _QWORD *i; // rbx
  __int64 v15; // r9
  __int64 v16; // r9
  __int64 v18; // [rsp+40h] [rbp-48h] BYREF
  _BYTE v19[8]; // [rsp+48h] [rbp-40h] BYREF
  struct SURFACE *v20[2]; // [rsp+50h] [rbp-38h] BYREF

  v11 = 0;
  BMPDEVOPEN::BMPDEVOPEN((BMPDEVOPEN *)v20, a1);
  if ( a1 )
  {
    v11 = EngFillPath(a1, ppo, pco, pbo, pptlBrushOrg, mix, flOptions);
    HDEV = UserGetHDEV();
    if ( HDEV )
    {
      if ( (*(_DWORD *)(HDEV + 40) & 0x20000000) != 0 )
      {
        for ( i = **(_QWORD ***)(HDEV + 1784); i; i = (_QWORD *)*i )
        {
          v15 = i[6];
          v18 = v15;
          if ( v15
            && (*(_DWORD *)(v15 + 1808) & 0x8000000) != 0
            && (*(_DWORD *)(v15 + 2112) & 0x9000) == 0x9000
            && *(_QWORD *)(*(_QWORD *)(v15 + 1776) + 192LL) )
          {
            MARK_ACCDRV_NOTIFICATION::MARK_ACCDRV_NOTIFICATION(
              (MARK_ACCDRV_NOTIFICATION *)v19,
              (struct PDEVOBJ *)&v18,
              a1);
            (*(void (__fastcall **)(struct _SURFOBJ *, PATHOBJ *, CLIPOBJ *, BRUSHOBJ *, POINTL *, MIX, FLONG))(*(_QWORD *)(v16 + 1776) + 192LL))(
              a1,
              ppo,
              pco,
              pbo,
              pptlBrushOrg,
              mix,
              flOptions);
            MARK_ACCDRV_NOTIFICATION::~MARK_ACCDRV_NOTIFICATION((MARK_ACCDRV_NOTIFICATION *)v19);
          }
        }
      }
    }
  }
  BMPDEVOPEN::~BMPDEVOPEN(v20, v12);
  return v11;
}
