/*
 * XREFs of RenderNineGrid
 * Callers:
 *     xxEngNineGrid
 * Callees:
 *     ?bAllowShareAccess@@YAHPEAU_SURFOBJ@@@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EngAlphaBlend
 *     EngCopyBits
 *     RenderNineGridInternal
 */

int __fastcall RenderNineGrid(
        struct _SURFOBJ *a1,
        __int64 a2,
        SURFOBJ *a3,
        CLIPOBJ *a4,
        RECTL *prclDest,
        XLATEOBJ *a6,
        __int64 *a7,
        int *a8,
        _DWORD *a9,
        _QWORD *a10,
        int a11)
{
  __int64 *v14; // r8
  int *v15; // rcx
  BOOL v16; // edx
  LONG left; // r9d
  LONG right; // r11d
  BOOL (__stdcall *v19)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, RECTL *, BLENDOBJ *); // r10
  USHORT iType; // ax
  BOOL (__stdcall *v22)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // r10
  int v23; // ecx
  int v24; // r8d
  __int64 (__fastcall *v25)(struct _SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, RECTL *, _DWORD, _DWORD); // rax
  POINTL pptlSrc; // [rsp+68h] [rbp-E0h] BYREF
  BLENDOBJ pBlendObj[2]; // [rsp+70h] [rbp-D8h] BYREF
  __int64 v30; // [rsp+78h] [rbp-D0h]
  __int64 v31; // [rsp+80h] [rbp-C8h]
  __int64 v32; // [rsp+88h] [rbp-C0h]
  __int64 *v33; // [rsp+90h] [rbp-B8h]
  __int64 v34; // [rsp+98h] [rbp-B0h]
  struct _SURFOBJ *v35; // [rsp+A0h] [rbp-A8h]
  SURFOBJ *v36; // [rsp+A8h] [rbp-A0h]
  CLIPOBJ *v37; // [rsp+B0h] [rbp-98h]
  RECTL *v38; // [rsp+B8h] [rbp-90h]
  _DWORD *v39; // [rsp+C0h] [rbp-88h]
  _QWORD *v40; // [rsp+C8h] [rbp-80h]
  LONG *p_top; // [rsp+D8h] [rbp-70h]
  LONG *p_bottom; // [rsp+E0h] [rbp-68h]
  RECTL prclSrc; // [rsp+E8h] [rbp-60h] BYREF
  __int64 v44; // [rsp+F8h] [rbp-50h] BYREF
  LONG v45; // [rsp+100h] [rbp-48h]
  LONG bottom; // [rsp+104h] [rbp-44h]

  *(_QWORD *)&prclSrc.left = a2;
  v35 = a1;
  v36 = a3;
  v37 = a4;
  v38 = prclDest;
  v14 = a7;
  v33 = a7;
  v15 = a8;
  v34 = (__int64)a8;
  v39 = a9;
  v40 = a10;
  v16 = a11 && (*a9 & 0x10) != 0;
  left = prclDest->left;
  LODWORD(v44) = prclDest->left;
  p_top = &prclDest->top;
  HIDWORD(v44) = prclDest->top;
  pptlSrc = (POINTL)&prclDest->right;
  right = prclDest->right;
  v45 = right;
  p_bottom = &prclDest->bottom;
  bottom = prclDest->bottom;
  if ( v16 )
  {
    v23 = *((_DWORD *)a7 + 2);
    v24 = *(_DWORD *)a7;
    v45 = v23 + *(_DWORD *)a7 - left;
    LODWORD(v44) = v23 + v24 - right;
    v14 = v33;
    v15 = (int *)v34;
  }
  RenderNineGridInternal((__int64)a3, *(__int64 *)&prclSrc.left, &v44, v14, v15, a9, (int)a10, v16);
  *(_QWORD *)&prclSrc.left = 0LL;
  prclSrc.right = *(_DWORD *)pptlSrc.x - prclDest->left;
  prclSrc.bottom = *p_bottom - *p_top;
  if ( (*a9 & 4) != 0 )
  {
    *(_QWORD *)&pBlendObj[0].BlendFunction.BlendOp = 33488896LL;
    v32 = a10[6];
    v31 = a10[5];
    v30 = a10[4];
    if ( a1->iType != 1 )
    {
      goto LABEL_7;
    }
    if ( bAllowShareAccess(a1)
      && GreGetCurrentThread()
      && *((_QWORD *)GreGetCurrentThread() + 34)
      && (*((_DWORD *)GreGetCurrentThread() + 87) || *((_DWORD *)GreGetCurrentThread() + 88))
      && (*(_DWORD *)(*((_QWORD *)GreGetCurrentThread() + 34) + 20LL) & 0x10000) != 0 )
    {
      v19 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, RECTL *, BLENDOBJ *))(*((_QWORD *)GreGetCurrentThread() + 34) + 120LL);
LABEL_9:
      if ( v19 == EngAlphaBlend )
      {
        return EngAlphaBlend(a1, a3, a4, a6, prclDest, &prclSrc, pBlendObj);
      }
      else
      {
        return ((__int64 (__fastcall *)(struct _SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, RECTL *, BLENDOBJ *))v19)(
                 a1,
                 a3,
                 a4,
                 a6,
                 prclDest,
                 &prclSrc,
                 pBlendObj);
      }
    }
    if ( a1->iType != 1
      || !bAllowShareAccess(a1)
      || !GreGetCurrentThread()
      || !*((_QWORD *)GreGetCurrentThread() + 34)
      || !*((_DWORD *)GreGetCurrentThread() + 87) && !*((_DWORD *)GreGetCurrentThread() + 88) )
    {
LABEL_7:
      if ( ((__int64)a1[1].hsurf & 0x10000) != 0 )
      {
        v19 = (BOOL (__stdcall *)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, RECTL *, BLENDOBJ *))*((_QWORD *)a1->hdev + 170);
        goto LABEL_9;
      }
    }
    v19 = EngAlphaBlend;
    goto LABEL_9;
  }
  iType = a1->iType;
  if ( (*a9 & 8) != 0 )
  {
    if ( iType == 1
      && bAllowShareAccess(a1)
      && GreGetCurrentThread()
      && *((_QWORD *)GreGetCurrentThread() + 34)
      && (*((_DWORD *)GreGetCurrentThread() + 87) || *((_DWORD *)GreGetCurrentThread() + 88))
      && (*(_DWORD *)(*((_QWORD *)GreGetCurrentThread() + 34) + 20LL) & 0x8000) != 0 )
    {
      v25 = *(__int64 (__fastcall **)(struct _SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, RECTL *, _DWORD, _DWORD))(*((_QWORD *)GreGetCurrentThread() + 34) + 112LL);
      return v25(a1, a3, a4, a6, prclDest, &prclSrc, a9[5], 0);
    }
    else if ( a1->iType == 1
           && bAllowShareAccess(a1)
           && GreGetCurrentThread()
           && *((_QWORD *)GreGetCurrentThread() + 34)
           && (*((_DWORD *)GreGetCurrentThread() + 87) || *((_DWORD *)GreGetCurrentThread() + 88))
           || ((__int64)a1[1].hsurf & 0x8000) == 0 )
    {
      return ((__int64 (__fastcall *)(struct _SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, RECTL *, _DWORD, _DWORD))EngTransparentBlt)(
               a1,
               a3,
               a4,
               a6,
               prclDest,
               &prclSrc,
               a9[5],
               0);
    }
    else
    {
      return (*((__int64 (__fastcall **)(struct _SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, RECTL *, _DWORD, _DWORD))a1->hdev
              + 169))(
               a1,
               a3,
               a4,
               a6,
               prclDest,
               &prclSrc,
               a9[5],
               0);
    }
  }
  else
  {
    pptlSrc = 0LL;
    if ( iType == 1
      && bAllowShareAccess(a1)
      && GreGetCurrentThread()
      && *((_QWORD *)GreGetCurrentThread() + 34)
      && (*((_DWORD *)GreGetCurrentThread() + 87) || *((_DWORD *)GreGetCurrentThread() + 88))
      && (*(_DWORD *)(*((_QWORD *)GreGetCurrentThread() + 34) + 20LL) & 0x400) != 0 )
    {
      v22 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))(*((_QWORD *)GreGetCurrentThread() + 34)
                                                                                                 + 80LL);
    }
    else if ( a1->iType == 1
           && bAllowShareAccess(a1)
           && GreGetCurrentThread()
           && *((_QWORD *)GreGetCurrentThread() + 34)
           && (*((_DWORD *)GreGetCurrentThread() + 87) || *((_DWORD *)GreGetCurrentThread() + 88))
           || ((__int64)a1[1].hsurf & 0x400) == 0 )
    {
      v22 = EngCopyBits;
    }
    else
    {
      v22 = (BOOL (__stdcall *)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))*((_QWORD *)a1->hdev
                                                                                                + 165);
    }
    if ( v22 == EngCopyBits )
    {
      return EngCopyBits(a1, a3, a4, a6, prclDest, &pptlSrc);
    }
    else
    {
      return ((__int64 (__fastcall *)(struct _SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))v22)(
               a1,
               a3,
               a4,
               a6,
               prclDest,
               &pptlSrc);
    }
  }
}
