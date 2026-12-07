/*
 * XREFs of ?BmpDevTextOut@@YAHPEAU_SURFOBJ@@PEAU_STROBJ@@PEAU_FONTOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@4PEAU_BRUSHOBJ@@5PEAU_POINTL@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0BMPDEVOPEN@@QEAA@PEAU_SURFOBJ@@@Z
 *     ??0MARK_ACCDRV_NOTIFICATION@@QEAA@AEAVPDEVOBJ@@PEAU_SURFOBJ@@@Z
 *     ??1BMPDEVOPEN@@QEAA@XZ
 *     ??1MARK_ACCDRV_NOTIFICATION@@QEAA@XZ
 *     _guard_dispatch_icall
 *     EngTextOut
 */

__int64 __fastcall BmpDevTextOut(
        struct _SURFOBJ *a1,
        STROBJ *pstro,
        FONTOBJ *pfo,
        CLIPOBJ *pco,
        RECTL *prclExtra,
        RECTL *prclOpaque,
        BRUSHOBJ *pboFore,
        BRUSHOBJ *pboOpaque,
        POINTL *pptlOrg,
        MIX mix)
{
  unsigned int v14; // esi
  __int64 v15; // rdx
  __int64 HDEV; // rax
  _QWORD *i; // rbx
  __int64 v18; // r9
  __int64 v19; // r9
  __int64 v21; // [rsp+60h] [rbp-48h] BYREF
  _BYTE v22[8]; // [rsp+68h] [rbp-40h] BYREF
  struct SURFACE *v23[2]; // [rsp+70h] [rbp-38h] BYREF

  v14 = 0;
  BMPDEVOPEN::BMPDEVOPEN((BMPDEVOPEN *)v23, a1);
  if ( a1 )
  {
    v14 = EngTextOut(a1, pstro, pfo, pco, prclExtra, prclOpaque, pboFore, pboOpaque, pptlOrg, mix);
    HDEV = UserGetHDEV();
    if ( HDEV )
    {
      if ( (*(_DWORD *)(HDEV + 40) & 0x20000000) != 0 )
      {
        for ( i = **(_QWORD ***)(HDEV + 1784); i; i = (_QWORD *)*i )
        {
          v18 = i[6];
          v21 = v18;
          if ( v18
            && (*(_DWORD *)(v18 + 1808) & 0x8000000) != 0
            && (*(_DWORD *)(v18 + 2112) & 0x9000) == 0x9000
            && *(_QWORD *)(*(_QWORD *)(v18 + 1776) + 256LL) )
          {
            MARK_ACCDRV_NOTIFICATION::MARK_ACCDRV_NOTIFICATION(
              (MARK_ACCDRV_NOTIFICATION *)v22,
              (struct PDEVOBJ *)&v21,
              a1);
            (*(void (__fastcall **)(struct _SURFOBJ *, STROBJ *, FONTOBJ *, CLIPOBJ *, RECTL *, RECTL *, BRUSHOBJ *, BRUSHOBJ *, POINTL *, MIX))(*(_QWORD *)(v19 + 1776) + 256LL))(
              a1,
              pstro,
              pfo,
              pco,
              prclExtra,
              prclOpaque,
              pboFore,
              pboOpaque,
              pptlOrg,
              mix);
            MARK_ACCDRV_NOTIFICATION::~MARK_ACCDRV_NOTIFICATION((MARK_ACCDRV_NOTIFICATION *)v22);
          }
        }
      }
    }
  }
  BMPDEVOPEN::~BMPDEVOPEN(v23, v15);
  return v14;
}
