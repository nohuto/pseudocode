/*
 * XREFs of OffBitBlt
 * Callers:
 *     ?bBitBltFromScreen@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?bBitBltScreenToScreen@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?bSpBltFromScreen@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?bSpBltScreenToScreen@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?SpBitBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?vSpComposite@@YAXPEAVSPRITE@@PEAU_POINTL@@PEAU_SURFOBJ@@PEAU_RECTL@@@Z
 *     ?vSpDrawCursor@@YAXPEAVSPRITE@@PEAU_POINTL@@PEAU_SURFOBJ@@PEAU_RECTL@@1@Z
 * Callees:
 *     ?SpBitBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 */

__int64 __fastcall OffBitBlt(
        __int64 (__fastcall *a1)(struct _SURFOBJ *a1, struct _SURFOBJ *a2, struct _SURFOBJ *a3, struct _CLIPOBJ *a4, struct _XLATEOBJ *a5, struct _RECTL *a6, struct _POINTL *a7, struct _POINTL *a8, struct _BRUSHOBJ *a9, struct _POINTL *a10, unsigned int a11),
        int *a2,
        struct _SURFOBJ *a3,
        _DWORD *a4,
        struct _SURFOBJ *a5,
        struct _SURFOBJ *a6,
        struct _CLIPOBJ *a7,
        struct _XLATEOBJ *a8,
        int *a9,
        struct _POINTL *a10,
        struct _POINTL *a11,
        struct _BRUSHOBJ *a12,
        struct _POINTL *a13,
        unsigned int a14)
{
  struct _SURFOBJ *v15; // r11
  struct _XLATEOBJ *v16; // r9
  __int64 (__fastcall *v17)(struct _SURFOBJ *, struct _SURFOBJ *, struct _SURFOBJ *, struct _CLIPOBJ *, struct _XLATEOBJ *, struct _RECTL *, struct _POINTL *, struct _POINTL *, struct _BRUSHOBJ *, struct _POINTL *, unsigned int); // r10
  struct _POINTL *v18; // r15
  struct _POINTL *v19; // r14
  int v20; // esi
  int v21; // edi
  struct _SURFOBJ *v22; // r8
  int v23; // ecx
  unsigned int v24; // eax
  int v25; // edi
  int v26; // esi
  unsigned int v27; // r14d
  struct _SURFOBJ *v29; // [rsp+60h] [rbp-71h] BYREF
  __int64 v30; // [rsp+68h] [rbp-69h] BYREF
  __int64 v31; // [rsp+70h] [rbp-61h] BYREF
  _DWORD v32[2]; // [rsp+78h] [rbp-59h] BYREF
  struct _BRUSHOBJ *v33; // [rsp+80h] [rbp-51h]
  struct _POINTL *v34; // [rsp+88h] [rbp-49h]
  __int64 (__fastcall *v35)(struct _SURFOBJ *, struct _SURFOBJ *, struct _SURFOBJ *, struct _CLIPOBJ *, struct _XLATEOBJ *, struct _RECTL *, struct _POINTL *, struct _POINTL *, struct _BRUSHOBJ *, struct _POINTL *, unsigned int); // [rsp+90h] [rbp-41h]
  struct _SURFOBJ *v36; // [rsp+98h] [rbp-39h]
  struct _SURFOBJ *v37; // [rsp+A0h] [rbp-31h]
  struct _XLATEOBJ *v38; // [rsp+A8h] [rbp-29h]
  struct _RECTL v39; // [rsp+B0h] [rbp-21h] BYREF

  v15 = a3;
  v16 = a8;
  v17 = a1;
  v18 = a10;
  v19 = a13;
  v20 = *a2;
  v21 = a2[1];
  v29 = a5;
  v34 = a11;
  v36 = a3;
  v22 = a6;
  v33 = a12;
  v35 = a1;
  v37 = a6;
  v38 = a8;
  if ( a7 && (v20 || v21) )
  {
    a7->rclBounds.left += v20;
    a7->rclBounds.right += v20;
    a7->rclBounds.top += v21;
    a7->rclBounds.bottom += v21;
    if ( a7->iDComplexity )
    {
      v32[0] = v20;
      v32[1] = v21;
      RGNOBJ::bOffset((__int64)&a7[2].rclBounds.top, (__int64)v32);
      v17 = v35;
      v15 = v36;
      v22 = v37;
      v16 = v38;
    }
  }
  v23 = *a9;
  v30 = 0LL;
  v39.left = v20 + v23;
  v39.right = v20 + a9[2];
  v39.top = v21 + a9[1];
  v39.bottom = v21 + a9[3];
  if ( a10 )
  {
    LODWORD(v30) = a10->x + *a4;
    v18 = (struct _POINTL *)&v30;
    HIDWORD(v30) = a4[1] + a10->y;
  }
  v31 = 0LL;
  if ( a13 )
  {
    LODWORD(v31) = v20 + a13->x;
    v19 = (struct _POINTL *)&v31;
    HIDWORD(v31) = v21 + a13->y;
  }
  if ( v17 == SpBitBlt )
  {
    v24 = SpBitBlt(v15, v29, v22, a7, v16, &v39, v18, v34, v33, v19, a14);
  }
  else
  {
    v24 = ((__int64 (__fastcall *)(struct _SURFOBJ *, struct _SURFOBJ *, struct _SURFOBJ *, struct _CLIPOBJ *))v17)(
            v15,
            v29,
            v22,
            a7);
  }
  v25 = -v21;
  v26 = -v20;
  v27 = v24;
  if ( a7 && (v26 || v25) )
  {
    a7->rclBounds.left += v26;
    a7->rclBounds.right += v26;
    a7->rclBounds.top += v25;
    a7->rclBounds.bottom += v25;
    if ( a7->iDComplexity )
    {
      v29 = (struct _SURFOBJ *)__PAIR64__(v25, v26);
      RGNOBJ::bOffset((__int64)&a7[2].rclBounds.top, (__int64)&v29);
    }
  }
  return v27;
}
