/*
 * XREFs of ?SpPlgBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAUtagCOLORADJUSTMENT@@PEAU_POINTL@@PEAU_POINTFIX@@PEAU_RECTL@@4K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0ENUMUNDERLAYS@@QEAA@PEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@@Z
 *     ?bAllowShareAccess@@YAHPEAU_SURFOBJ@@@Z
 *     ?bEnum@ENUMUNDERLAYS@@QEAAHPEAPEAU_SURFOBJ@@PEAU_POINTL@@PEAPEAU_CLIPOBJ@@@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     __security_check_cookie
 *     EngPlgBlt
 *     OffPlgBlt
 */

BOOL __fastcall SpPlgBlt(
        struct _SURFOBJ *a1,
        struct _SURFOBJ *a2,
        struct _SURFOBJ *a3,
        struct _CLIPOBJ *a4,
        XLATEOBJ *pxlo,
        COLORADJUSTMENT *pca,
        POINTL *pptlBrushOrg,
        POINTFIX *pptfx,
        struct _RECTL *a9,
        struct _POINTL *a10,
        ULONG iMode)
{
  int v11; // r12d
  int v14; // r13d
  FIX x; // ecx
  BOOL v16; // r10d
  bool v17; // zf
  bool v18; // sf
  bool v19; // of
  FIX y; // ecx
  __int64 v21; // r10
  BOOL v22; // eax
  __int64 v23; // r11
  HDEV hdev; // rax
  CLIPOBJ *v25; // r13
  BOOL (__stdcall *v26)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, COLORADJUSTMENT *, POINTL *, POINTFIX *, RECTL *, POINTL *, ULONG); // rcx
  struct _SURFOBJ *v27; // rsi
  PVOID *p_pvScan0; // rbx
  int hsurf; // eax
  int v30; // eax
  PVOID *v31; // rdi
  int v33; // [rsp+70h] [rbp-90h]
  CLIPOBJ *ppco; // [rsp+78h] [rbp-88h] BYREF
  struct _POINTL v35; // [rsp+80h] [rbp-80h] BYREF
  struct _SURFOBJ *v36; // [rsp+88h] [rbp-78h] BYREF
  POINTL *pptl; // [rsp+90h] [rbp-70h]
  RECTL *prcl; // [rsp+98h] [rbp-68h]
  __int64 v39; // [rsp+A0h] [rbp-60h]
  __int64 v40; // [rsp+A8h] [rbp-58h]
  __int64 v41; // [rsp+B0h] [rbp-50h]
  __int64 v42; // [rsp+B8h] [rbp-48h]
  int v43[2]; // [rsp+C0h] [rbp-40h] BYREF
  struct _RECTL v44; // [rsp+C8h] [rbp-38h] BYREF
  _BYTE v45[912]; // [rsp+E0h] [rbp-20h] BYREF

  v11 = 0;
  prcl = a9;
  pptl = a10;
  v14 = 1;
  v36 = a1;
  x = pptfx[1].x;
  v16 = x <= pptfx[3].x;
  v33 = 1;
  ppco = a4;
  v19 = __OFSUB__(x, pptfx->x);
  v17 = x == pptfx->x;
  v18 = x - pptfx->x < 0;
  y = pptfx[1].y;
  v21 = !(v18 ^ v19 | v17) ^ (unsigned int)v16;
  v42 = (__int64)a3;
  v41 = (__int64)pxlo;
  v19 = __OFSUB__(y, pptfx[3].y);
  v17 = y == pptfx[3].y;
  v18 = y - pptfx[3].y < 0;
  v40 = (__int64)pca;
  v39 = (__int64)pptlBrushOrg;
  v22 = y <= pptfx->y;
  v35 = 0LL;
  v23 = v22 ^ (unsigned int)!(v18 ^ v19 | v17);
  hdev = a2->hdev;
  if ( !hdev || *((struct _SURFOBJ **)hdev + 14) != a2 )
  {
    if ( pptfx[v21].x > pptfx[(unsigned int)v21 ^ 3LL].x )
    {
      v21 = (unsigned int)v21 ^ 3;
    }
    if ( pptfx[v23].y > pptfx[(unsigned int)v23 ^ 3LL].y )
    {
      v23 = (unsigned int)v23 ^ 3;
    }
    v44.left = (pptfx[v21].x >> 4) - 1;
    v44.top = (pptfx[v23].y >> 4) - 1;
    v44.right = ((pptfx[(unsigned int)v21 ^ 3LL].x + 15) >> 4) + 1;
    v44.bottom = ((pptfx[(unsigned int)v23 ^ 3LL].y + 15) >> 4) + 1;
    ENUMUNDERLAYS::ENUMUNDERLAYS((ENUMUNDERLAYS *)v45, a1, a4, &v44);
    *(_QWORD *)v43 = 0LL;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( !(unsigned int)ENUMUNDERLAYS::bEnum((ENUMUNDERLAYS *)v45, &v36, &v35, &ppco) )
        {
          return v14;
        }
        v27 = v36;
        p_pvScan0 = 0LL;
        if ( v36 )
        {
          hsurf = (int)v36[1].hsurf;
          if ( (hsurf & 0x80004000) != 0 && (hsurf & 0x200) == 0 )
          {
            p_pvScan0 = &v36[-1].pvScan0;
            GreLockDisplayDevice((__int64)v36->hdev);
          }
        }
        v30 = (int)a2[1].hsurf;
        v31 = 0LL;
        if ( (v30 & 0x80004000) != 0 && (v30 & 0x200) == 0 )
        {
          v31 = &a2[-1].pvScan0;
          GreLockDisplayDevice((__int64)a2->hdev);
        }
        if ( !p_pvScan0 || *((_WORD *)p_pvScan0 + 50) != 1 || EngUpdateDeviceSurface((SURFOBJ *)(p_pvScan0 + 3), &ppco) )
        {
          break;
        }
        if ( v31 )
        {
          GreUnlockDisplayDevice((__int64)v31[6]);
        }
LABEL_32:
        GreUnlockDisplayDevice((__int64)p_pvScan0[6]);
      }
      v25 = ppco;
      if ( v27->iType == 1 )
      {
        if ( bAllowShareAccess(v27)
          && GreGetCurrentThread()
          && *((_QWORD *)GreGetCurrentThread() + 34)
          && (*((_DWORD *)GreGetCurrentThread() + 87) || *((_DWORD *)GreGetCurrentThread() + 88))
          && (*(_DWORD *)(*((_QWORD *)GreGetCurrentThread() + 34) + 20LL) & 4) != 0 )
        {
          v26 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, COLORADJUSTMENT *, POINTL *, POINTFIX *, RECTL *, POINTL *, ULONG))(*((_QWORD *)GreGetCurrentThread() + 34) + 128LL);
          goto LABEL_13;
        }
        if ( v27->iType == 1
          && bAllowShareAccess(v27)
          && GreGetCurrentThread()
          && *((_QWORD *)GreGetCurrentThread() + 34)
          && (*((_DWORD *)GreGetCurrentThread() + 87) || *((_DWORD *)GreGetCurrentThread() + 88)) )
        {
LABEL_46:
          v26 = EngPlgBlt;
          goto LABEL_13;
        }
      }
      if ( ((__int64)v27[1].hsurf & 4) == 0 )
      {
        goto LABEL_46;
      }
      v11 |= 1u;
      v26 = (BOOL (__stdcall *)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, COLORADJUSTMENT *, POINTL *, POINTFIX *, RECTL *, POINTL *, ULONG))*((_QWORD *)v27->hdev + 171);
LABEL_13:
      v14 = OffPlgBlt(
              (__int64 (__fastcall *)(__int64, __int64, __int64, struct _CLIPOBJ *, __int64, __int64, __int64 *, _DWORD *, __int128 *, __int64, int))v26,
              (int *)&v35,
              (__int64)v27,
              v43,
              (__int64)a2,
              v42,
              v25,
              v41,
              v40,
              (__int64 *)v39,
              pptfx,
              (__int128 *)&prcl->left,
              (__int64)pptl,
              iMode) & v33;
      v33 = v14;
      if ( (v11 & 1) != 0 )
      {
        v11 &= ~1u;
      }
      if ( v31 )
      {
        GreUnlockDisplayDevice((__int64)v31[6]);
      }
      if ( p_pvScan0 )
      {
        goto LABEL_32;
      }
    }
  }
  return EngPlgBlt(a1, a2, a3, a4, pxlo, pca, pptlBrushOrg, pptfx, prcl, pptl, iMode);
}
