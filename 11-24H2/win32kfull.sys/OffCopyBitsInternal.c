/*
 * XREFs of ?OffCopyBitsInternal@@YAHP6AHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@@Z40401234@Z
 * Callers:
 *     ?bBitBltFromScreen@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?bBitBltScreenToScreen@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?bSpCreateShape@@YAHPEAVSPRITE@@PEAU_POINTL@@PEAU_SURFOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAVPALETTE@@KK4@Z
 *     ?MulUpdateColors@@YAHPEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@@Z
 *     ?vSpReadFromScreen@@YAXPEAU_SPRITESTATE@@PEAU_POINTL@@PEAU_SURFOBJ@@PEAU_RECTL@@@Z
 * Callees:
 *     ?SpCopyBits@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 */

__int64 __fastcall OffCopyBitsInternal(
        __int64 (__fastcall *a1)(struct _SURFOBJ *a1, struct _SURFOBJ *a2, struct _CLIPOBJ *a3, struct _XLATEOBJ *a4, struct _RECTL *a5, struct _POINTL *a6),
        struct _POINTL *a2,
        struct _SURFOBJ *a3,
        struct _POINTL *a4,
        struct _SURFOBJ *a5,
        struct _CLIPOBJ *a6,
        struct _XLATEOBJ *a7,
        struct _RECTL *a8,
        struct _POINTL *a9)
{
  struct _XLATEOBJ *v11; // r8
  struct _POINTL *v12; // r10
  LONG x; // esi
  LONG y; // edi
  LONG v15; // eax
  unsigned int v16; // r14d
  unsigned int v17; // eax
  int v18; // edi
  int v19; // esi
  LONG v21; // [rsp+40h] [rbp-41h] BYREF
  LONG v22; // [rsp+44h] [rbp-3Dh]
  LONG v23; // [rsp+48h] [rbp-39h]
  LONG v24; // [rsp+4Ch] [rbp-35h]
  struct _POINTL v25; // [rsp+50h] [rbp-31h] BYREF
  struct _XLATEOBJ *v26; // [rsp+58h] [rbp-29h]
  struct _POINTL *v27; // [rsp+60h] [rbp-21h]
  struct _RECTL v28; // [rsp+68h] [rbp-19h] BYREF

  v11 = a7;
  v12 = a9;
  x = a2->x;
  y = a2->y;
  v23 = a4->x;
  v15 = a4->y;
  v26 = a7;
  v24 = v15;
  v27 = a9;
  if ( a6 && (x || y) )
  {
    a6->rclBounds.left += x;
    a6->rclBounds.right += x;
    a6->rclBounds.top += y;
    a6->rclBounds.bottom += y;
    if ( a6->iDComplexity )
    {
      v21 = x;
      v22 = y;
      RGNOBJ::bOffset((__int64)&a6[2].rclBounds.top, (__int64)&v21);
      v11 = v26;
      v12 = v27;
    }
  }
  v28.left = x + a8->left;
  v28.right = x + a8->right;
  v28.top = y + a8->top;
  v16 = 0;
  v28.bottom = y + a8->bottom;
  v25.x = v12->x + v23;
  v25.y = v12->y + v24;
  if ( a1 )
  {
    if ( a1 == SpCopyBits )
    {
      v17 = SpCopyBits(a3, a5, a6, v11, &v28, &v25);
    }
    else
    {
      v17 = ((__int64 (__fastcall *)(struct _SURFOBJ *, struct _SURFOBJ *, struct _CLIPOBJ *, struct _XLATEOBJ *))a1)(
              a3,
              a5,
              a6,
              v11);
    }
    v16 = v17;
  }
  if ( a6 )
  {
    v18 = -y;
    v19 = -x;
    if ( v19 || v18 )
    {
      a6->rclBounds.left += v19;
      a6->rclBounds.right += v19;
      a6->rclBounds.top += v18;
      a6->rclBounds.bottom += v18;
      if ( a6->iDComplexity )
      {
        v21 = v19;
        v22 = v18;
        RGNOBJ::bOffset((__int64)&a6[2].rclBounds.top, (__int64)&v21);
      }
    }
  }
  return v16;
}
