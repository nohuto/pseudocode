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
  LONG v24; // [rsp+40h] [rbp-51h]
  struct _XLATEOBJ *v25; // [rsp+48h] [rbp-49h] BYREF
  unsigned __int64 v26; // [rsp+50h] [rbp-41h] BYREF
  struct _POINTL v27; // [rsp+58h] [rbp-39h] BYREF
  struct _RECTL *v28; // [rsp+60h] [rbp-31h]
  struct _POINTL *v29; // [rsp+68h] [rbp-29h]
  struct _RECTL v30; // [rsp+70h] [rbp-21h] BYREF

  v25 = a6;
  v29 = a8;
  v28 = a7;
  if ( _bittest((const signed __int32 *)&a2[1].hsurf, 0xAu) || !a4->hdev )
  {
    if ( a2->iType == 1
      && bAllowShareAccess(a2)
      && GreGetCurrentThread()
      && *((_QWORD *)GreGetCurrentThread() + 34)
      && (*((_DWORD *)GreGetCurrentThread() + 87) || *((_DWORD *)GreGetCurrentThread() + 88))
      && _bittest((const signed __int32 *)(*((_QWORD *)GreGetCurrentThread() + 34) + 20LL), 0xAu) )
    {
      goto LABEL_29;
    }
    if ( (a2->iType != 1
       || !bAllowShareAccess(a2)
       || !GreGetCurrentThread()
       || !*((_QWORD *)GreGetCurrentThread() + 34)
       || !*((_DWORD *)GreGetCurrentThread() + 87) && !*((_DWORD *)GreGetCurrentThread() + 88))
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
    || !GreGetCurrentThread()
    || !*((_QWORD *)GreGetCurrentThread() + 34)
    || !*((_DWORD *)GreGetCurrentThread() + 87) && !*((_DWORD *)GreGetCurrentThread() + 88)
    || !_bittest((const signed __int32 *)(*((_QWORD *)GreGetCurrentThread() + 34) + 20LL), 0xAu) )
  {
    if ( (a4->iType != 1
       || !bAllowShareAccess(a4)
       || !GreGetCurrentThread()
       || !*((_QWORD *)GreGetCurrentThread() + 34)
       || !*((_DWORD *)GreGetCurrentThread() + 87) && !*((_DWORD *)GreGetCurrentThread() + 88))
      && _bittest((const signed __int32 *)&a4[1].hsurf, 0xAu) )
    {
      hdev = a4->hdev;
      goto LABEL_6;
    }
    goto LABEL_18;
  }
LABEL_29:
  v13 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))(*((_QWORD *)GreGetCurrentThread()
                                                                                               + 34)
                                                                                             + 80LL);
LABEL_7:
  y = a3->y;
  x = a3->x;
  v16 = a1->x;
  v17 = a1->y;
  v24 = y;
  if ( a5 )
  {
    v26 = 0LL;
    if ( v16 || v17 )
    {
      a5->rclBounds.left += v16;
      a5->rclBounds.right += v16;
      a5->rclBounds.top += v17;
      a5->rclBounds.bottom += v17;
      if ( a5->iDComplexity )
      {
        v26 = __PAIR64__(v17, v16);
        RGNOBJ::bOffset((__int64)&a5[2].rclBounds.top, (__int64)&v26);
      }
    }
  }
  v30.left = v16 + v28->left;
  v30.right = v16 + v28->right;
  v30.top = v17 + v28->top;
  v30.bottom = v17 + v28->bottom;
  v18 = x + v29->x;
  v19 = 0;
  v27.x = v18;
  v27.y = v29->y + v24;
  if ( v13 )
  {
    if ( (char *)v13 == (char *)SpCopyBits )
    {
      v20 = SpCopyBits(a2, a4, a5, v25, &v30, &v27);
    }
    else
    {
      v20 = ((__int64 (__fastcall *)(struct _SURFOBJ *, struct _SURFOBJ *, struct _CLIPOBJ *, struct _XLATEOBJ *))v13)(
              a2,
              a4,
              a5,
              v25);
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
        v25 = (struct _XLATEOBJ *)__PAIR64__(v21, v22);
        RGNOBJ::bOffset((__int64)&a5[2].rclBounds.top, (__int64)&v25);
      }
    }
  }
  return v19;
}
