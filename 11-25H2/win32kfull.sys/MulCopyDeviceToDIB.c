/*
 * XREFs of ?MulCopyDeviceToDIB@@YAHPEAU_SURFOBJ@@PEAVSURFMEM@@PEAU_RECTL@@@Z
 * Callers:
 *     ?EngStretchBltNew@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAUtagCOLORADJUSTMENT@@PEAU_POINTL@@PEAU_RECTL@@54K@Z
 *     ?EngStretchBltOld@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAUtagCOLORADJUSTMENT@@PEAU_POINTL@@PEAU_RECTL@@54KPEAH@Z
 *     ?MulAlphaBlend@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@3PEAU_BLENDOBJ@@@Z
 *     ?MulStretchBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAUtagCOLORADJUSTMENT@@PEAU_POINTL@@PEAU_RECTL@@54K@Z
 *     ?MulTransparentBlt@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@3KK@Z
 * Callees:
 *     ?MulBitBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     __security_check_cookie
 */

__int64 __fastcall MulCopyDeviceToDIB(struct _SURFOBJ *a1, struct SURFMEM *a2, struct _RECTL *a3)
{
  struct _RECTL v3; // xmm0
  __int64 p_hdev; // rax
  LONG v6; // esi
  LONG top; // r14d
  __int64 p_sizlBitmap; // rcx
  __int64 v11; // rax
  LONG v12; // edx
  LONG right; // r8d
  LONG v14; // edx
  int v15; // ecx
  __int64 p_cy; // rax
  LONG bottom; // edx
  LONG v18; // ecx
  LONG v19; // r8d
  LONG v20; // edx
  __int64 v21; // rax
  __int64 *v22; // rax
  __int64 p_iBitmapFormat; // rax
  __int64 p_hsurf; // rax
  Gre::Base *v25; // rcx
  struct Gre::Base::SESSION_GLOBALS *v26; // rax
  struct _XLATEOBJ *v28; // [rsp+20h] [rbp-59h]
  struct _POINTL *v29; // [rsp+38h] [rbp-41h]
  struct _BRUSHOBJ *v30; // [rsp+40h] [rbp-39h]
  struct _POINTL *v31; // [rsp+48h] [rbp-31h]
  __int64 v32; // [rsp+50h] [rbp-29h]
  struct _POINTL v33; // [rsp+60h] [rbp-19h] BYREF
  _DWORD v34[4]; // [rsp+68h] [rbp-11h] BYREF
  __int64 v35; // [rsp+78h] [rbp-1h]
  int v36; // [rsp+80h] [rbp+7h]
  int v37; // [rsp+84h] [rbp+Bh]
  struct _RECTL v38; // [rsp+88h] [rbp+Fh] BYREF

  v3 = *a3;
  p_hdev = (__int64)&a1->hdev;
  v34[3] = 0;
  v6 = _mm_cvtsi128_si32((__m128i)v3);
  v37 = 0;
  v38 = v3;
  top = v3.top;
  if ( !a1 )
  {
    p_hdev = 48LL;
  }
  p_sizlBitmap = (__int64)&a1->sizlBitmap;
  v11 = *(_QWORD *)p_hdev;
  v12 = *(_DWORD *)(v11 + 2576);
  if ( v6 < v12 )
  {
    v6 = *(_DWORD *)(v11 + 2576);
  }
  if ( !a1 )
  {
    p_sizlBitmap = 56LL;
  }
  right = v38.right;
  v14 = *(_DWORD *)p_sizlBitmap + v12;
  v15 = *(_DWORD *)(v11 + 2580);
  p_cy = (__int64)&a1->sizlBitmap.cy;
  if ( v38.right > v14 )
  {
    right = v14;
  }
  if ( v3.top < v15 )
  {
    top = v15;
  }
  if ( !a1 )
  {
    p_cy = 60LL;
  }
  bottom = v38.bottom;
  v18 = *(_DWORD *)p_cy + v15;
  if ( v38.bottom > v18 )
  {
    bottom = v18;
  }
  if ( top >= bottom || v6 >= right )
  {
    return 1LL;
  }
  v19 = right - v6;
  *(_QWORD *)&v38.left = 0LL;
  v20 = bottom - top;
  v38.right = v19;
  v38.bottom = v20;
  v21 = (__int64)&a1[1].hdev;
  v33.x = v6;
  v33.y = top;
  if ( !a1 )
  {
    v21 = 128LL;
  }
  v34[1] = v19;
  v34[2] = v20;
  v22 = *(__int64 **)v21;
  if ( v22 )
  {
    v35 = *v22;
  }
  else
  {
    v35 = 0LL;
  }
  LODWORD(v32) = 0;
  p_iBitmapFormat = (__int64)&a1->iBitmapFormat;
  LODWORD(v31) = 0;
  LODWORD(v30) = 1;
  LODWORD(v29) = 0;
  if ( !a1 )
  {
    p_iBitmapFormat = 96LL;
  }
  LODWORD(v28) = 0;
  v34[0] = *(_DWORD *)p_iBitmapFormat;
  p_hsurf = (__int64)&a1[1].hsurf;
  if ( !a1 )
  {
    p_hsurf = 112LL;
  }
  v36 = *(_DWORD *)p_hsurf & 0x40000;
  SURFMEM::bCreateDIB(
    (__int64)a2,
    (__int64)v34,
    0LL,
    0LL,
    (__int64)v28,
    0LL,
    0LL,
    (__int64)v29,
    (__int64)v30,
    (__int64)v31,
    v32);
  if ( *(_QWORD *)a2 )
  {
    v26 = Gre::Base::Globals(v25);
    if ( (unsigned int)MulBitBlt(
                         (struct _SURFOBJ *)((*(_QWORD *)a2 + 24LL) & -(__int64)(*(_QWORD *)a2 != 0LL)),
                         a1,
                         0LL,
                         0LL,
                         (struct _XLATEOBJ *)((char *)v26 + 4552),
                         &v38,
                         &v33,
                         0LL,
                         0LL,
                         0LL,
                         0xCCCCu) )
    {
      a3->left -= v6;
      a3->right -= v6;
      a3->top -= top;
      a3->bottom -= top;
      return 1LL;
    }
  }
  return 0LL;
}
