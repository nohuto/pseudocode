/*
 * XREFs of ?BmpDevStrokePath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_XFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@PEAU_LINEATTRS@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0BMPDEVOPEN@@QEAA@PEAU_SURFOBJ@@@Z
 *     ??0MARK_ACCDRV_NOTIFICATION@@QEAA@AEAVPDEVOBJ@@PEAU_SURFOBJ@@@Z
 *     ??1BMPDEVOPEN@@QEAA@XZ
 *     ??1MARK_ACCDRV_NOTIFICATION@@QEAA@XZ
 *     _guard_dispatch_icall
 *     EngStrokePath
 */

__int64 __fastcall BmpDevStrokePath(
        struct _SURFOBJ *a1,
        PATHOBJ *ppo,
        CLIPOBJ *pco,
        XFORMOBJ *pxo,
        BRUSHOBJ *pbo,
        POINTL *pptlBrushOrg,
        LINEATTRS *plineattrs,
        MIX mix)
{
  unsigned int v12; // esi
  __int64 v13; // rdx
  __int64 HDEV; // rax
  _QWORD *i; // rbx
  __int64 v16; // r9
  __int64 v17; // r9
  __int64 v19; // [rsp+50h] [rbp-48h] BYREF
  _BYTE v20[8]; // [rsp+58h] [rbp-40h] BYREF
  struct SURFACE *v21[2]; // [rsp+60h] [rbp-38h] BYREF

  v12 = 0;
  BMPDEVOPEN::BMPDEVOPEN((BMPDEVOPEN *)v21, a1);
  if ( a1 )
  {
    v12 = EngStrokePath(a1, ppo, pco, pxo, pbo, pptlBrushOrg, plineattrs, mix);
    HDEV = UserGetHDEV();
    if ( HDEV )
    {
      if ( (*(_DWORD *)(HDEV + 40) & 0x20000000) != 0 )
      {
        for ( i = **(_QWORD ***)(HDEV + 1784); i; i = (_QWORD *)*i )
        {
          v16 = i[6];
          v19 = v16;
          if ( v16
            && (*(_DWORD *)(v16 + 1808) & 0x8000000) != 0
            && (*(_DWORD *)(v16 + 2112) & 0x9000) == 0x9000
            && *(_QWORD *)(*(_QWORD *)(v16 + 1776) + 184LL) )
          {
            MARK_ACCDRV_NOTIFICATION::MARK_ACCDRV_NOTIFICATION(
              (MARK_ACCDRV_NOTIFICATION *)v20,
              (struct PDEVOBJ *)&v19,
              a1);
            (*(void (__fastcall **)(struct _SURFOBJ *, PATHOBJ *, CLIPOBJ *, XFORMOBJ *, BRUSHOBJ *, POINTL *, LINEATTRS *, MIX))(*(_QWORD *)(v17 + 1776) + 184LL))(
              a1,
              ppo,
              pco,
              pxo,
              pbo,
              pptlBrushOrg,
              plineattrs,
              mix);
            MARK_ACCDRV_NOTIFICATION::~MARK_ACCDRV_NOTIFICATION((MARK_ACCDRV_NOTIFICATION *)v20);
          }
        }
      }
    }
  }
  BMPDEVOPEN::~BMPDEVOPEN(v21, v13);
  return v12;
}
