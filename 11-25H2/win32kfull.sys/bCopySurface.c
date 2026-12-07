/*
 * XREFs of ?bCopySurface@@YAHPEAVSURFMEM@@PEAU_SURFOBJ@@@Z
 * Callers:
 *     ?bLock@DEVLOCKBLTOBJ@@QEAAHAEAVXDCOBJ@@0@Z
 * Callees:
 *     __security_check_cookie
 *     EngCopyBits
 */

__int64 __fastcall bCopySurface(struct SURFMEM *a1, struct _SURFOBJ *a2)
{
  unsigned int v2; // ebx
  __int64 p_hdev; // rax
  __int64 *v6; // rax
  __int64 p_hsurf; // rax
  ULONG iBitmapFormat; // ecx
  Gre::Base *v9; // rcx
  struct Gre::Base::SESSION_GLOBALS *v10; // rax
  RECTL *prclDest; // [rsp+20h] [rbp-39h]
  __int64 v13; // [rsp+38h] [rbp-21h]
  __int64 v14; // [rsp+40h] [rbp-19h]
  __int64 v15; // [rsp+48h] [rbp-11h]
  __int64 v16; // [rsp+50h] [rbp-9h]
  int v17; // [rsp+60h] [rbp+7h] BYREF
  SIZEL sizlBitmap; // [rsp+64h] [rbp+Bh]
  int v19; // [rsp+6Ch] [rbp+13h]
  __int64 v20; // [rsp+70h] [rbp+17h]
  int v21; // [rsp+78h] [rbp+1Fh]
  int v22; // [rsp+7Ch] [rbp+23h]
  RECTL pptlSrc; // [rsp+80h] [rbp+27h] BYREF

  v2 = 0;
  sizlBitmap = a2->sizlBitmap;
  p_hdev = (__int64)&a2[1].hdev;
  v19 = 0;
  if ( !a2 )
  {
    p_hdev = 128LL;
  }
  v22 = 0;
  v6 = *(__int64 **)p_hdev;
  if ( v6 )
  {
    v20 = *v6;
  }
  else
  {
    v20 = 0LL;
  }
  p_hsurf = (__int64)&a2[1].hsurf;
  if ( !a2 )
  {
    p_hsurf = 112LL;
  }
  iBitmapFormat = a2->iBitmapFormat;
  v21 = *(_DWORD *)p_hsurf & 0x40000;
  if ( iBitmapFormat == 7 )
  {
    v17 = 2;
  }
  else if ( iBitmapFormat == 8 )
  {
    v17 = 3;
  }
  else
  {
    v17 = iBitmapFormat;
  }
  LODWORD(v16) = 0;
  LODWORD(v15) = 0;
  LODWORD(v14) = 1;
  LODWORD(v13) = 0;
  LODWORD(prclDest) = 0;
  if ( !(unsigned int)SURFMEM::bCreateDIB(
                        (__int64)a1,
                        (__int64)&v17,
                        0LL,
                        0LL,
                        (__int64)prclDest,
                        0LL,
                        0LL,
                        v13,
                        v14,
                        v15,
                        v16) )
  {
    return 0LL;
  }
  pptlSrc.right = a2->sizlBitmap.cx;
  pptlSrc.bottom = a2->sizlBitmap.cy;
  *(_QWORD *)&pptlSrc.left = 0LL;
  v10 = Gre::Base::Globals(v9);
  LOBYTE(v2) = EngCopyBits(
                 (SURFOBJ *)((*(_QWORD *)a1 + 24LL) & -(__int64)(*(_QWORD *)a1 != 0LL)),
                 a2,
                 0LL,
                 (XLATEOBJ *)((char *)v10 + 4552),
                 &pptlSrc,
                 (POINTL *)&pptlSrc);
  return v2;
}
