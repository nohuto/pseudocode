/*
 * XREFs of ?bSpDwmUpdateMaskCursor@@YAHPEAUHDEV__@@PEAVDWMSPRITE@@PEAVSFMLOGICALSURFACE@@PEAU_SURFOBJ@@3PEAU_RECTL@@PEAKPEAPEAV3@@Z
 * Callers:
 *     ?bSpDwmUpdateCursor@@YAHPEAUHSPRITE__@@PEAU_SURFOBJ@@1PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_BLENDFUNCTION@@@Z
 * Callees:
 *     ?bInitXlateObj@EXLATEOBJ@@QEAAHPEAXJVXEPALOBJ@@111KKKK@Z
 *     ?bSpDwmUpdateSpriteShape@@YAHPEAUHDEV__@@PEAVDWMSPRITE@@PEAVSFMLOGICALSURFACE@@PEAU_SURFOBJ@@PEAU_RECTL@@PEAVPALETTE@@PEAK4PEAPEAV3@@Z
 *     ?vAltUnlock@EXLATEOBJ@@QEAAXXZ
 *     ?vSpDwmMaskToARGB@@YAXPEAU_SURFOBJ@@0PEAH@Z
 *     __security_check_cookie
 *     EngCopyBits
 */

__int64 __fastcall bSpDwmUpdateMaskCursor(
        Gre::Base *a1,
        struct DWMSPRITE *a2,
        struct SFMLOGICALSURFACE *a3,
        struct _SURFOBJ *a4,
        SURFOBJ *psoSrc,
        struct _RECTL *a6,
        unsigned int *a7,
        struct SFMLOGICALSURFACE **a8)
{
  struct Gre::Base::SESSION_GLOBALS *v9; // rax
  struct Gre::Base::SESSION_GLOBALS *v10; // rdi
  unsigned int DIB; // r14d
  __int64 v12; // rsi
  __int64 v13; // rbx
  __int64 v14; // rdi
  __int64 v15; // r15
  struct _SURFOBJ *v16; // r12
  int inited; // eax
  SURFOBJ *v18; // rbx
  struct DWMSPRITE *v19; // rdx
  struct SFMLOGICALSURFACE *v20; // r8
  Gre::Base *v21; // rcx
  RECTL *prclDest; // [rsp+20h] [rbp-E0h]
  RECTL *prclDesta; // [rsp+20h] [rbp-E0h]
  struct _RECTL *v25; // [rsp+38h] [rbp-C8h]
  struct _RECTL *v26; // [rsp+38h] [rbp-C8h]
  struct SFMLOGICALSURFACE **v27; // [rsp+40h] [rbp-C0h]
  struct SFMLOGICALSURFACE **v28; // [rsp+40h] [rbp-C0h]
  __int64 v29; // [rsp+48h] [rbp-B8h]
  __int64 v30; // [rsp+48h] [rbp-B8h]
  __int64 v31; // [rsp+50h] [rbp-B0h]
  __int64 v32; // [rsp+50h] [rbp-B0h]
  int v33; // [rsp+60h] [rbp-A0h] BYREF
  XLATEOBJ *pxlo; // [rsp+68h] [rbp-98h] BYREF
  XLATEOBJ *v35; // [rsp+70h] [rbp-90h] BYREF
  SURFOBJ *v36; // [rsp+78h] [rbp-88h]
  __int64 v37; // [rsp+80h] [rbp-80h] BYREF
  char v38; // [rsp+88h] [rbp-78h]
  int v39; // [rsp+8Ch] [rbp-74h]
  __int64 v40; // [rsp+90h] [rbp-70h] BYREF
  char v41; // [rsp+98h] [rbp-68h]
  int v42; // [rsp+9Ch] [rbp-64h]
  _DWORD v43[2]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v44; // [rsp+A8h] [rbp-58h]
  int v45; // [rsp+ACh] [rbp-54h]
  __int64 v46; // [rsp+B0h] [rbp-50h]
  __int64 v47; // [rsp+B8h] [rbp-48h]
  struct DWMSPRITE *v48; // [rsp+C0h] [rbp-40h]
  struct SFMLOGICALSURFACE **v49; // [rsp+C8h] [rbp-38h]
  struct SFMLOGICALSURFACE *v50; // [rsp+D0h] [rbp-30h]
  HDEV v51; // [rsp+D8h] [rbp-28h]
  RECTL pptlSrc; // [rsp+E0h] [rbp-20h] BYREF

  v36 = a4;
  v49 = a8;
  v50 = a3;
  v48 = a2;
  v51 = (HDEV)a1;
  v9 = Gre::Base::Globals(a1);
  v43[1] = a4->sizlBitmap.cx;
  LODWORD(v31) = 0;
  LODWORD(v29) = 0;
  v10 = v9;
  LODWORD(v9) = a4->sizlBitmap.cy;
  v45 = 0;
  LODWORD(v27) = 1;
  LODWORD(v25) = 0;
  LODWORD(prclDest) = 0;
  v47 = 1LL;
  v40 = 0LL;
  v41 = 0;
  v42 = 0;
  v37 = 0LL;
  v38 = 0;
  v39 = 0;
  v43[0] = 6;
  v44 = (unsigned int)v9;
  v46 = 0LL;
  DIB = SURFMEM::bCreateDIB(
          (__int64)&v40,
          (__int64)v43,
          0LL,
          0LL,
          (__int64)prclDest,
          0LL,
          0LL,
          (__int64)v25,
          (__int64)v27,
          v29,
          v31);
  if ( DIB )
  {
    if ( !psoSrc
      || (v44 >>= 1,
          LODWORD(v32) = 0,
          LODWORD(v30) = 0,
          LODWORD(v28) = 1,
          LODWORD(v26) = 0,
          LODWORD(prclDesta) = 0,
          (DIB = SURFMEM::bCreateDIB(
                   (__int64)&v37,
                   (__int64)v43,
                   0LL,
                   0LL,
                   (__int64)prclDesta,
                   0LL,
                   0LL,
                   (__int64)v26,
                   (__int64)v28,
                   v30,
                   v32)) != 0) )
    {
      v12 = *((_QWORD *)v10 + 475);
      v13 = *((_QWORD *)v10 + 471);
      v14 = *((_QWORD *)v10 + 472);
      v15 = (v40 + 24) & -(__int64)(v40 != 0);
      pptlSrc = *a6;
      v16 = (struct _SURFOBJ *)((v37 + 24) & -(__int64)(v37 != 0));
      v35 = 0LL;
      pxlo = 0LL;
      if ( v37
        && (unsigned int)EXLATEOBJ::bInitXlateObj(
                           (Gre::Base *)&pxlo,
                           0LL,
                           0,
                           (__int64)psoSrc[1].hdev,
                           v14,
                           v13,
                           v13,
                           0,
                           0xFFFFFF,
                           0,
                           0) )
      {
        DIB = EngCopyBits(v16, psoSrc, 0LL, pxlo, &pptlSrc, (POINTL *)&pptlSrc);
      }
      inited = EXLATEOBJ::bInitXlateObj((Gre::Base *)&v35, 0LL, 0, v12, v14, v13, v13, 0, 0xFFFFFF, 0, 0);
      v18 = v36;
      if ( inited )
      {
        pptlSrc.bottom += v36->sizlBitmap.cy >> 1;
        DIB = EngCopyBits((SURFOBJ *)v15, v36, 0LL, v35, &pptlSrc, (POINTL *)&pptlSrc);
      }
      if ( DIB )
      {
        v33 = 0;
        vSpDwmMaskToARGB((struct _SURFOBJ *)v15, v16, &v33);
        v19 = v48;
        v20 = v50;
        v21 = (Gre::Base *)v51;
        *((_DWORD *)v48 + 37) = (v33 != 0 ? 4 : 0) | *((_DWORD *)v48 + 37) & 0xFFFFFFFB;
        pptlSrc.top += v18->sizlBitmap.cy >> 1;
        DIB = bSpDwmUpdateSpriteShape(
                v21,
                v19,
                v20,
                (struct _SURFOBJ *)v15,
                &pptlSrc,
                *(struct PALETTE **)(v15 + 104),
                a7,
                0LL,
                v49);
      }
      EXLATEOBJ::vAltUnlock((Gre::Base **)&pxlo);
      EXLATEOBJ::vAltUnlock((Gre::Base **)&v35);
    }
  }
  SURFMEM::~SURFMEM((__int64)&v37);
  SURFMEM::~SURFMEM((__int64)&v40);
  return DIB;
}
