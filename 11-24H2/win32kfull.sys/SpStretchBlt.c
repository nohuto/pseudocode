/*
 * XREFs of ?SpStretchBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAUtagCOLORADJUSTMENT@@PEAU_POINTL@@PEAU_RECTL@@54K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0ENUMUNDERLAYS@@QEAA@PEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@@Z
 *     ?bAllowShareAccess@@YAHPEAU_SURFOBJ@@@Z
 *     ?bEnum@ENUMUNDERLAYS@@QEAAHPEAPEAU_SURFOBJ@@PEAU_POINTL@@PEAPEAU_CLIPOBJ@@@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     __security_check_cookie
 *     EngStretchBlt
 *     OffStretchBlt
 */

BOOL __fastcall SpStretchBlt(
        struct _SURFOBJ *a1,
        struct _SURFOBJ *a2,
        struct _SURFOBJ *a3,
        struct _CLIPOBJ *a4,
        XLATEOBJ *pxlo,
        COLORADJUSTMENT *pca,
        POINTL *pptlHTOrg,
        RECTL *prclDest,
        RECTL *prclSrc,
        struct _POINTL *pptlMask,
        ULONG iMode)
{
  int v11; // r13d
  int v14; // r12d
  HDEV hdev; // rax
  LONG left; // edx
  LONG right; // r8d
  LONG top; // eax
  LONG bottom; // ecx
  struct _SURFOBJ *v21; // rsi
  PVOID *p_pvScan0; // rbx
  int hsurf; // eax
  int v24; // eax
  PVOID *v25; // rdi
  CLIPOBJ *v26; // r12
  BOOL (__stdcall *v27)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, COLORADJUSTMENT *, POINTL *, RECTL *, RECTL *, POINTL *, ULONG); // rcx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rdx
  __int64 v45; // rcx
  int v46; // [rsp+70h] [rbp-90h]
  CLIPOBJ *ppco; // [rsp+78h] [rbp-88h] BYREF
  struct _POINTL v48; // [rsp+80h] [rbp-80h] BYREF
  struct _SURFOBJ *v49; // [rsp+88h] [rbp-78h] BYREF
  __int64 v50; // [rsp+90h] [rbp-70h]
  __int64 v51; // [rsp+98h] [rbp-68h]
  __int64 v52; // [rsp+A0h] [rbp-60h]
  __int64 v53; // [rsp+A8h] [rbp-58h]
  __int64 v54; // [rsp+B0h] [rbp-50h]
  __int64 v55; // [rsp+B8h] [rbp-48h]
  int v56[2]; // [rsp+C0h] [rbp-40h] BYREF
  struct _RECTL v57; // [rsp+C8h] [rbp-38h] BYREF
  _BYTE v58[912]; // [rsp+E0h] [rbp-20h] BYREF

  v11 = 0;
  v48 = 0LL;
  v14 = 1;
  v46 = 1;
  hdev = a2->hdev;
  v49 = a1;
  ppco = a4;
  v55 = (__int64)a3;
  v54 = (__int64)pxlo;
  v53 = (__int64)pca;
  v52 = (__int64)pptlHTOrg;
  v51 = (__int64)prclSrc;
  v50 = (__int64)pptlMask;
  if ( !hdev || *((struct _SURFOBJ **)hdev + 14) != a2 )
  {
    left = prclDest->left;
    right = prclDest->right;
    top = prclDest->top;
    bottom = prclDest->bottom;
    v57.left = left;
    v57.top = top;
    v57.right = right;
    v57.bottom = bottom;
    if ( left > right )
    {
      v57.left = right;
      v57.right = left;
    }
    if ( top > bottom )
    {
      v57.top = bottom;
      v57.bottom = top;
    }
    ENUMUNDERLAYS::ENUMUNDERLAYS((ENUMUNDERLAYS *)v58, a1, a4, &v57);
    *(_QWORD *)v56 = 0LL;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( !(unsigned int)ENUMUNDERLAYS::bEnum((ENUMUNDERLAYS *)v58, &v49, &v48, &ppco) )
        {
          return v14;
        }
        v21 = v49;
        p_pvScan0 = 0LL;
        if ( v49 )
        {
          hsurf = (int)v49[1].hsurf;
          if ( (hsurf & 0x80004000) != 0 && (hsurf & 0x200) == 0 )
          {
            p_pvScan0 = &v49[-1].pvScan0;
            GreLockDisplayDevice((__int64)v49->hdev);
          }
        }
        v24 = (int)a2[1].hsurf;
        v25 = 0LL;
        if ( (v24 & 0x80004000) != 0 && (v24 & 0x200) == 0 )
        {
          v25 = &a2[-1].pvScan0;
          GreLockDisplayDevice((__int64)a2->hdev);
        }
        if ( !p_pvScan0 || *((_WORD *)p_pvScan0 + 50) != 1 || EngUpdateDeviceSurface((SURFOBJ *)(p_pvScan0 + 3), &ppco) )
        {
          break;
        }
        if ( v25 )
        {
          GreUnlockDisplayDevice((__int64)v25[6]);
        }
LABEL_27:
        GreUnlockDisplayDevice((__int64)p_pvScan0[6]);
      }
      v26 = ppco;
      if ( v21->iType == 1 )
      {
        if ( bAllowShareAccess(v21)
          && GreGetCurrentThread(v29, v28)
          && *((_QWORD *)GreGetCurrentThread(v31, v30) + 34)
          && (*((_DWORD *)GreGetCurrentThread(v33, v32) + 87) || *((_DWORD *)GreGetCurrentThread(v35, v34) + 88)) )
        {
          v37 = *((_QWORD *)GreGetCurrentThread(v35, v34) + 34);
          if ( (*(_DWORD *)(v37 + 20) & 2) != 0 )
          {
            v27 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, COLORADJUSTMENT *, POINTL *, RECTL *, RECTL *, POINTL *, ULONG))(*((_QWORD *)GreGetCurrentThread(v37, v36) + 34) + 88LL);
            goto LABEL_22;
          }
        }
        if ( v21->iType == 1
          && bAllowShareAccess(v21)
          && GreGetCurrentThread(v39, v38)
          && *((_QWORD *)GreGetCurrentThread(v41, v40) + 34)
          && (*((_DWORD *)GreGetCurrentThread(v43, v42) + 87) || *((_DWORD *)GreGetCurrentThread(v45, v44) + 88)) )
        {
LABEL_45:
          v27 = EngStretchBlt;
          goto LABEL_22;
        }
      }
      if ( ((__int64)v21[1].hsurf & 2) == 0 )
      {
        goto LABEL_45;
      }
      v11 |= 1u;
      v27 = (BOOL (__stdcall *)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, COLORADJUSTMENT *, POINTL *, RECTL *, RECTL *, POINTL *, ULONG))*((_QWORD *)v21->hdev + 166);
LABEL_22:
      v14 = OffStretchBlt(
              (__int64 (__fastcall *)(__int64, __int64, __int64, struct _CLIPOBJ *, __int64, __int64, __int64 *, _DWORD *, _DWORD *, __int64, int))v27,
              (int *)&v48,
              (__int64)v21,
              v56,
              (__int64)a2,
              v55,
              v26,
              v54,
              v53,
              (__int64 *)v52,
              &prclDest->left,
              (_DWORD *)v51,
              v50,
              iMode) & v46;
      v46 = v14;
      if ( (v11 & 1) != 0 )
      {
        v11 &= ~1u;
      }
      if ( v25 )
      {
        GreUnlockDisplayDevice((__int64)v25[6]);
      }
      if ( p_pvScan0 )
      {
        goto LABEL_27;
      }
    }
  }
  return EngStretchBlt(a1, a2, a3, a4, pxlo, pca, pptlHTOrg, prclDest, prclSrc, pptlMask, iMode);
}
