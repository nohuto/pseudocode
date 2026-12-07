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
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 (__fastcall *v53)(struct _SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, RECTL *, _DWORD, _DWORD); // rax
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // rdx
  __int64 v65; // rcx
  __int64 v66; // rdx
  __int64 v67; // rcx
  __int64 v68; // rdx
  __int64 v69; // rcx
  __int64 v70; // rdx
  __int64 v71; // rcx
  __int64 v72; // rdx
  __int64 v73; // rcx
  __int64 v74; // rdx
  __int64 v75; // rcx
  __int64 v76; // rdx
  __int64 v77; // rcx
  __int64 v78; // rdx
  __int64 v79; // rcx
  POINTL pptlSrc; // [rsp+68h] [rbp-E0h] BYREF
  BLENDOBJ pBlendObj[2]; // [rsp+70h] [rbp-D8h] BYREF
  __int64 v84; // [rsp+78h] [rbp-D0h]
  __int64 v85; // [rsp+80h] [rbp-C8h]
  __int64 v86; // [rsp+88h] [rbp-C0h]
  __int64 *v87; // [rsp+90h] [rbp-B8h]
  __int64 v88; // [rsp+98h] [rbp-B0h]
  struct _SURFOBJ *v89; // [rsp+A0h] [rbp-A8h]
  SURFOBJ *v90; // [rsp+A8h] [rbp-A0h]
  CLIPOBJ *v91; // [rsp+B0h] [rbp-98h]
  RECTL *v92; // [rsp+B8h] [rbp-90h]
  _DWORD *v93; // [rsp+C0h] [rbp-88h]
  _QWORD *v94; // [rsp+C8h] [rbp-80h]
  LONG *p_top; // [rsp+D8h] [rbp-70h]
  LONG *p_bottom; // [rsp+E0h] [rbp-68h]
  RECTL prclSrc; // [rsp+E8h] [rbp-60h] BYREF
  __int64 v98; // [rsp+F8h] [rbp-50h] BYREF
  LONG v99; // [rsp+100h] [rbp-48h]
  LONG bottom; // [rsp+104h] [rbp-44h]

  *(_QWORD *)&prclSrc.left = a2;
  v89 = a1;
  v90 = a3;
  v91 = a4;
  v92 = prclDest;
  v14 = a7;
  v87 = a7;
  v15 = a8;
  v88 = (__int64)a8;
  v93 = a9;
  v94 = a10;
  v16 = a11 && (*a9 & 0x10) != 0;
  left = prclDest->left;
  LODWORD(v98) = prclDest->left;
  p_top = &prclDest->top;
  HIDWORD(v98) = prclDest->top;
  pptlSrc = (POINTL)&prclDest->right;
  right = prclDest->right;
  v99 = right;
  p_bottom = &prclDest->bottom;
  bottom = prclDest->bottom;
  if ( v16 )
  {
    v23 = *((_DWORD *)a7 + 2);
    v24 = *(_DWORD *)a7;
    v99 = v23 + *(_DWORD *)a7 - left;
    LODWORD(v98) = v23 + v24 - right;
    v14 = v87;
    v15 = (int *)v88;
  }
  RenderNineGridInternal((__int64)a3, *(__int64 *)&prclSrc.left, &v98, v14, v15, a9, (int)a10, v16);
  *(_QWORD *)&prclSrc.left = 0LL;
  prclSrc.right = *(_DWORD *)pptlSrc.x - prclDest->left;
  prclSrc.bottom = *p_bottom - *p_top;
  if ( (*a9 & 4) != 0 )
  {
    *(_QWORD *)&pBlendObj[0].BlendFunction.BlendOp = 33488896LL;
    v86 = a10[6];
    v85 = a10[5];
    v84 = a10[4];
    if ( a1->iType != 1 )
    {
      goto LABEL_7;
    }
    if ( bAllowShareAccess(a1)
      && GreGetCurrentThread(v26, v25)
      && *((_QWORD *)GreGetCurrentThread(v28, v27) + 34)
      && (*((_DWORD *)GreGetCurrentThread(v30, v29) + 87) || *((_DWORD *)GreGetCurrentThread(v32, v31) + 88)) )
    {
      v34 = *((_QWORD *)GreGetCurrentThread(v32, v31) + 34);
      if ( (*(_DWORD *)(v34 + 20) & 0x10000) != 0 )
      {
        v19 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, RECTL *, BLENDOBJ *))(*((_QWORD *)GreGetCurrentThread(v34, v33) + 34) + 120LL);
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
    }
    if ( a1->iType != 1
      || !bAllowShareAccess(a1)
      || !GreGetCurrentThread(v36, v35)
      || !*((_QWORD *)GreGetCurrentThread(v38, v37) + 34)
      || !*((_DWORD *)GreGetCurrentThread(v40, v39) + 87) && !*((_DWORD *)GreGetCurrentThread(v42, v41) + 88) )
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
      && GreGetCurrentThread(v44, v43)
      && *((_QWORD *)GreGetCurrentThread(v46, v45) + 34)
      && (*((_DWORD *)GreGetCurrentThread(v48, v47) + 87) || *((_DWORD *)GreGetCurrentThread(v50, v49) + 88))
      && (v52 = *((_QWORD *)GreGetCurrentThread(v50, v49) + 34), (*(_DWORD *)(v52 + 20) & 0x8000) != 0) )
    {
      v53 = *(__int64 (__fastcall **)(struct _SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, RECTL *, _DWORD, _DWORD))(*((_QWORD *)GreGetCurrentThread(v52, v51) + 34) + 112LL);
      return v53(a1, a3, a4, a6, prclDest, &prclSrc, a9[5], 0);
    }
    else if ( a1->iType == 1
           && bAllowShareAccess(a1)
           && GreGetCurrentThread(v55, v54)
           && *((_QWORD *)GreGetCurrentThread(v57, v56) + 34)
           && (*((_DWORD *)GreGetCurrentThread(v59, v58) + 87) || *((_DWORD *)GreGetCurrentThread(v61, v60) + 88))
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
      && GreGetCurrentThread(v63, v62)
      && *((_QWORD *)GreGetCurrentThread(v65, v64) + 34)
      && (*((_DWORD *)GreGetCurrentThread(v67, v66) + 87) || *((_DWORD *)GreGetCurrentThread(v69, v68) + 88))
      && (v71 = *((_QWORD *)GreGetCurrentThread(v69, v68) + 34), (*(_DWORD *)(v71 + 20) & 0x400) != 0) )
    {
      v22 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))(*((_QWORD *)GreGetCurrentThread(v71, v70) + 34)
                                                                                                 + 80LL);
    }
    else if ( a1->iType == 1
           && bAllowShareAccess(a1)
           && GreGetCurrentThread(v73, v72)
           && *((_QWORD *)GreGetCurrentThread(v75, v74) + 34)
           && (*((_DWORD *)GreGetCurrentThread(v77, v76) + 87) || *((_DWORD *)GreGetCurrentThread(v79, v78) + 88))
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
