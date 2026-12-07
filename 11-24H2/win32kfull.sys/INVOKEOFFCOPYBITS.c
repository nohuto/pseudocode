/*
 * XREFs of ?INVOKEOFFCOPYBITS@@YAHPEAU_POINTL@@PEAU_SURFOBJ@@01PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@0@Z
 * Callers:
 *     ?bSpBltFromScreen@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?bSpBltScreenToScreen@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?vSpBigUnderlayCopy@@YAXPEAU_SPRITESTATE@@PEAU_POINTL@@PEAU_SURFOBJ@@PEAU_RECTL@@@Z
 *     ?vSpComposite@@YAXPEAVSPRITE@@PEAU_POINTL@@PEAU_SURFOBJ@@PEAU_RECTL@@@Z
 *     ?vSpDeviceControlSprites@@YAXPEAUHDEV__@@PEAVEWNDOBJ@@K@Z
 *     ?vSpRedrawArea@@YAXPEAU_SPRITESTATE@@PEAU_RECTL@@H@Z
 *     ?vSpRedrawAreaExMirror@@YAXPEAU_SPRITESTATE@@PEAU_RECTL@@@Z
 *     ?vSpRedrawSprite@@YAXPEAVSPRITE@@@Z
 *     ?vSpRedrawUncoveredArea@@YAXPEAVSPRITE@@PEAU_RECTL@@@Z
 *     ?vSpSmallUnderlayCopy@@YAXPEAVSPRITE@@PEAU_POINTL@@PEAU_SURFOBJ@@12JJPEAU_RECTL@@3@Z
 *     ?vSpUpdateLockedScreenAreas@@YAXPEAU_SPRITESTATE@@PEAU_POINTL@@PEAU_RECTL@@PEAU_CLIPOBJ@@H@Z
 *     ?vSpWriteToExMirror@@YAXPEAU_SPRITESTATE@@PEAU_POINTL@@PEAU_SURFOBJ@@PEAU_RECTL@@@Z
 *     ?vSpWriteToScreen@@YAXPEAU_SPRITESTATE@@PEAU_POINTL@@PEAU_SURFOBJ@@PEAU_RECTL@@@Z
 * Callees:
 *     ?bAllowShareAccess@@YAHPEAU_SURFOBJ@@@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?SpCopyBits@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 */

__int64 __fastcall INVOKEOFFCOPYBITS(
        struct _POINTL *a1,
        struct _SURFOBJ *a2,
        struct _POINTL *a3,
        struct _SURFOBJ *a4,
        struct _CLIPOBJ *a5,
        struct _XLATEOBJ *a6,
        struct _RECTL *a7,
        struct _POINTL *a8)
{
  HDEV hdev; // rax
  BOOL (__stdcall *v13)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // r14
  LONG y; // eax
  LONG x; // r12d
  LONG v16; // esi
  LONG v17; // edi
  LONG v18; // ecx
  unsigned int v19; // r12d
  unsigned int v20; // eax
  int v21; // edi
  int v22; // esi
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rcx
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
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // rdx
  __int64 v57; // rcx
  LONG v58; // [rsp+40h] [rbp-51h]
  struct _XLATEOBJ *v59; // [rsp+48h] [rbp-49h] BYREF
  unsigned __int64 v60; // [rsp+50h] [rbp-41h] BYREF
  struct _POINTL v61; // [rsp+58h] [rbp-39h] BYREF
  struct _RECTL *v62; // [rsp+60h] [rbp-31h]
  struct _POINTL *v63; // [rsp+68h] [rbp-29h]
  struct _RECTL v64; // [rsp+70h] [rbp-21h] BYREF

  v59 = a6;
  v63 = a8;
  v62 = a7;
  if ( _bittest((const signed __int32 *)&a2[1].hsurf, 0xAu) || !a4->hdev )
  {
    if ( a2->iType == 1
      && bAllowShareAccess(a2)
      && GreGetCurrentThread(v43, v42)
      && *((_QWORD *)GreGetCurrentThread(v45, v44) + 34)
      && (*((_DWORD *)GreGetCurrentThread(v47, v46) + 87) || *((_DWORD *)GreGetCurrentThread(v49, v48) + 88)) )
    {
      v33 = *((_QWORD *)GreGetCurrentThread(v49, v48) + 34);
      if ( _bittest((const signed __int32 *)(v33 + 20), 0xAu) )
      {
        goto LABEL_29;
      }
    }
    if ( (a2->iType != 1
       || !bAllowShareAccess(a2)
       || !GreGetCurrentThread(v51, v50)
       || !*((_QWORD *)GreGetCurrentThread(v53, v52) + 34)
       || !*((_DWORD *)GreGetCurrentThread(v55, v54) + 87) && !*((_DWORD *)GreGetCurrentThread(v57, v56) + 88))
      && _bittest((const signed __int32 *)&a2[1].hsurf, 0xAu) )
    {
      hdev = a2->hdev;
LABEL_6:
      v13 = (BOOL (__stdcall *)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))*((_QWORD *)hdev + 165);
      goto LABEL_7;
    }
LABEL_18:
    v13 = EngCopyBits;
    goto LABEL_7;
  }
  if ( a4->iType != 1
    || !bAllowShareAccess(a4)
    || !GreGetCurrentThread(v25, v24)
    || !*((_QWORD *)GreGetCurrentThread(v27, v26) + 34)
    || !*((_DWORD *)GreGetCurrentThread(v29, v28) + 87) && !*((_DWORD *)GreGetCurrentThread(v31, v30) + 88)
    || (v33 = *((_QWORD *)GreGetCurrentThread(v31, v30) + 34), !_bittest((const signed __int32 *)(v33 + 20), 0xAu)) )
  {
    if ( (a4->iType != 1
       || !bAllowShareAccess(a4)
       || !GreGetCurrentThread(v35, v34)
       || !*((_QWORD *)GreGetCurrentThread(v37, v36) + 34)
       || !*((_DWORD *)GreGetCurrentThread(v39, v38) + 87) && !*((_DWORD *)GreGetCurrentThread(v41, v40) + 88))
      && _bittest((const signed __int32 *)&a4[1].hsurf, 0xAu) )
    {
      hdev = a4->hdev;
      goto LABEL_6;
    }
    goto LABEL_18;
  }
LABEL_29:
  v13 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))(*((_QWORD *)GreGetCurrentThread(v33, v32)
                                                                                               + 34)
                                                                                             + 80LL);
LABEL_7:
  y = a3->y;
  x = a3->x;
  v16 = a1->x;
  v17 = a1->y;
  v58 = y;
  if ( a5 )
  {
    v60 = 0LL;
    if ( v16 || v17 )
    {
      a5->rclBounds.left += v16;
      a5->rclBounds.right += v16;
      a5->rclBounds.top += v17;
      a5->rclBounds.bottom += v17;
      if ( a5->iDComplexity )
      {
        v60 = __PAIR64__(v17, v16);
        RGNOBJ::bOffset((__int64)&a5[2].rclBounds.top, (__int64)&v60);
      }
    }
  }
  v64.left = v16 + v62->left;
  v64.right = v16 + v62->right;
  v64.top = v17 + v62->top;
  v64.bottom = v17 + v62->bottom;
  v18 = x + v63->x;
  v19 = 0;
  v61.x = v18;
  v61.y = v63->y + v58;
  if ( v13 )
  {
    if ( (char *)v13 == (char *)SpCopyBits )
    {
      v20 = SpCopyBits(a2, a4, a5, v59, &v64, &v61);
    }
    else
    {
      v20 = ((__int64 (__fastcall *)(struct _SURFOBJ *, struct _SURFOBJ *, struct _CLIPOBJ *, struct _XLATEOBJ *))v13)(
              a2,
              a4,
              a5,
              v59);
    }
    v19 = v20;
  }
  if ( a5 )
  {
    v21 = -v17;
    v22 = -v16;
    if ( v22 || v21 )
    {
      a5->rclBounds.left += v22;
      a5->rclBounds.right += v22;
      a5->rclBounds.top += v21;
      a5->rclBounds.bottom += v21;
      if ( a5->iDComplexity )
      {
        v59 = (struct _XLATEOBJ *)__PAIR64__(v21, v22);
        RGNOBJ::bOffset((__int64)&a5[2].rclBounds.top, (__int64)&v59);
      }
    }
  }
  return v19;
}
