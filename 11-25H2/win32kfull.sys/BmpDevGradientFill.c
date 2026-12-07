/*
 * XREFs of ?BmpDevGradientFill@@YAHPEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_TRIVERTEX@@KPEAXKPEAU_RECTL@@PEAU_POINTL@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0BMPDEVOPEN@@QEAA@PEAU_SURFOBJ@@@Z
 *     ??0MARK_ACCDRV_NOTIFICATION@@QEAA@AEAVPDEVOBJ@@PEAU_SURFOBJ@@@Z
 *     ??1BMPDEVOPEN@@QEAA@XZ
 *     ??1MARK_ACCDRV_NOTIFICATION@@QEAA@XZ
 *     _guard_dispatch_icall
 *     EngGradientFill
 */

__int64 __fastcall BmpDevGradientFill(
        struct _SURFOBJ *a1,
        CLIPOBJ *pco,
        XLATEOBJ *pxlo,
        TRIVERTEX *pVertex,
        ULONG nVertex,
        PVOID pMesh,
        ULONG nMesh,
        RECTL *prclExtents,
        POINTL *pptlDitherOrg,
        ULONG ulMode)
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
    v14 = EngGradientFill(a1, pco, pxlo, pVertex, nVertex, pMesh, nMesh, prclExtents, pptlDitherOrg, ulMode);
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
            && *(_QWORD *)(*(_QWORD *)(v18 + 1776) + 616LL) )
          {
            MARK_ACCDRV_NOTIFICATION::MARK_ACCDRV_NOTIFICATION(
              (MARK_ACCDRV_NOTIFICATION *)v22,
              (struct PDEVOBJ *)&v21,
              a1);
            (*(void (__fastcall **)(struct _SURFOBJ *, CLIPOBJ *, XLATEOBJ *, TRIVERTEX *, ULONG, PVOID, ULONG, RECTL *, POINTL *, ULONG))(*(_QWORD *)(v19 + 1776) + 616LL))(
              a1,
              pco,
              pxlo,
              pVertex,
              nVertex,
              pMesh,
              nMesh,
              prclExtents,
              pptlDitherOrg,
              ulMode);
            MARK_ACCDRV_NOTIFICATION::~MARK_ACCDRV_NOTIFICATION((MARK_ACCDRV_NOTIFICATION *)v22);
          }
        }
      }
    }
  }
  BMPDEVOPEN::~BMPDEVOPEN(v23, v15);
  return v14;
}
