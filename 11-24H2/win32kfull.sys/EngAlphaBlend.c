/*
 * XREFs of EngAlphaBlend
 * Callers:
 *     ?bShadowAlphaCursor@@YAHPEAU_SURFOBJ@@00PEAU_XLATEOBJ@@1PEAU_RECTL@@H@Z
 *     ?MulAlphaBlend@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@3PEAU_BLENDOBJ@@@Z
 *     ?PanAlphaBlend@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@3PEAU_BLENDOBJ@@@Z
 *     ?RedirAlphaBlend@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@3PEAU_BLENDOBJ@@@Z
 *     ?SpAlphaBlend@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@3PEAU_BLENDOBJ@@@Z
 *     GreAlphaBlend
 *     GrePtInSprite
 *     NtGdiEngAlphaBlend
 *     RenderNineGrid
 * Callees:
 *     ?AlphaScanLineBlend@@YAHPEAEPEAU_RECTL@@J0JPEAU_POINTL@@PEAU_XLATEOBJ@@33VXEPALOBJ@@4PEAU_ALPHA_DISPATCH_FORMAT@@@Z
 *     ?bDetermineAlphaBlendFunction@@YAHPEAVSURFACE@@0PEAVXEPALOBJ@@1PEAVXLATE@@JPEAU_ALPHA_DISPATCH_FORMAT@@H@Z
 *     ?bEnum@XCLIPOBJ@@QEAAHKPEAXPEAK@Z
 *     ?cEnumStart@XCLIPOBJ@@QEAAKHKKK@Z
 *     ?psSetupTransparentSrcSurface@@YAPEAVSURFACE@@PEAV1@0PEAU_RECTL@@PEAU_XLATEOBJ@@1AEAVSURFMEM@@KK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EngHTBlt
 *     memset_0
 */

BOOL __stdcall EngAlphaBlend(
        SURFOBJ *psoDest,
        SURFOBJ *psoSrc,
        CLIPOBJ *pco,
        XLATEOBJ *pxlo,
        RECTL *prclDest,
        RECTL *prclSrc,
        BLENDOBJ *pBlendObj)
{
  BOOL v7; // edi
  char *p_pvScan0; // r14
  RECTL v10; // xmm0
  struct SURFACE *v11; // r15
  RECTL v12; // xmm1
  int v13; // esi
  __int64 v14; // rax
  struct SURFACE *v15; // rcx
  LONG left; // r15d
  LONG right; // r12d
  char *v18; // rdx
  int v19; // esi
  struct _RECTL v20; // xmm6
  int v21; // eax
  int v22; // r13d
  __int64 *v23; // rax
  __int64 v24; // rbx
  int v25; // ecx
  char *v26; // r15
  Gre::Base *v27; // rcx
  struct Gre::Base::SESSION_GLOBALS *v28; // r9
  BOOL (__stdcall *v29)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // rax
  char *v30; // r9
  char *v31; // rcx
  ULONG *pulXlate; // rax
  __int64 v33; // rbx
  XCLIPOBJ *v35; // r13
  unsigned __int64 v36; // rcx
  int v37; // eax
  LONG v38; // r10d
  LONG bottom; // r11d
  unsigned int v40; // r13d
  struct SURFACE *v41; // rdi
  int *v42; // rdx
  int v43; // eax
  LONG v44; // r8d
  int v45; // r9d
  __int64 v46; // r9
  int v47; // r8d
  int v48; // eax
  int v49; // eax
  char *v50; // r15
  __int64 v51; // rbx
  struct Gre::Base::SESSION_GLOBALS *v52; // rax
  struct _RECTL v53; // xmm0
  RECTL *v54; // [rsp+28h] [rbp-E0h]
  int *v55; // [rsp+30h] [rbp-D8h]
  __int64 v56; // [rsp+40h] [rbp-C8h]
  __int64 v57; // [rsp+48h] [rbp-C0h]
  __int64 v58; // [rsp+50h] [rbp-B8h]
  __int64 v59; // [rsp+58h] [rbp-B0h]
  ULONG *v60; // [rsp+68h] [rbp-A0h] BYREF
  int v61; // [rsp+70h] [rbp-98h]
  int v62; // [rsp+74h] [rbp-94h]
  struct SURFACE *v63; // [rsp+78h] [rbp-90h] BYREF
  HDEV hdev; // [rsp+80h] [rbp-88h] BYREF
  char *v65; // [rsp+88h] [rbp-80h]
  __int64 v66; // [rsp+90h] [rbp-78h] BYREF
  XLATEOBJ *v67; // [rsp+98h] [rbp-70h]
  char *v68; // [rsp+A0h] [rbp-68h] BYREF
  char v69; // [rsp+A8h] [rbp-60h]
  int v70; // [rsp+ACh] [rbp-5Ch]
  LONG v71; // [rsp+B0h] [rbp-58h]
  LONG top; // [rsp+B4h] [rbp-54h]
  struct _XLATEOBJ *v73; // [rsp+B8h] [rbp-50h]
  XCLIPOBJ *v74; // [rsp+C0h] [rbp-48h]
  int v75[2]; // [rsp+C8h] [rbp-40h] BYREF
  struct SURFACE *v76; // [rsp+D0h] [rbp-38h] BYREF
  char v77; // [rsp+D8h] [rbp-30h]
  int v78; // [rsp+DCh] [rbp-2Ch]
  _DWORD v79[4]; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v80; // [rsp+F0h] [rbp-18h]
  int v81; // [rsp+F8h] [rbp-10h]
  int v82; // [rsp+FCh] [rbp-Ch]
  __int64 v83; // [rsp+100h] [rbp-8h]
  __int64 v84; // [rsp+108h] [rbp+0h]
  _OWORD v85[2]; // [rsp+110h] [rbp+8h] BYREF
  __int128 v86; // [rsp+130h] [rbp+28h]
  struct _RECTL v87; // [rsp+148h] [rbp+40h] BYREF
  RECTL v88; // [rsp+158h] [rbp+50h] BYREF
  struct _RECTL v89; // [rsp+168h] [rbp+60h] BYREF
  struct _RECTL v90; // [rsp+178h] [rbp+70h] BYREF
  unsigned int v91; // [rsp+188h] [rbp+80h] BYREF
  struct _RECTL v92; // [rsp+18Ch] [rbp+84h] BYREF
  char v93[316]; // [rsp+19Ch] [rbp+94h] BYREF

  v7 = 0;
  v74 = (XCLIPOBJ *)pco;
  p_pvScan0 = (char *)&psoDest[-1].pvScan0;
  v67 = pxlo;
  v10 = *prclDest;
  if ( !psoDest )
  {
    p_pvScan0 = 0LL;
  }
  v11 = (struct SURFACE *)&psoSrc[-1].pvScan0;
  v12 = *prclSrc;
  v73 = *(struct _XLATEOBJ **)&pBlendObj[2].BlendFunction.BlendOp;
  if ( !psoSrc )
  {
    v11 = 0LL;
  }
  v13 = 1;
  v84 = *(_QWORD *)&pBlendObj[4].BlendFunction.BlendOp;
  v14 = *(_QWORD *)&pBlendObj[6].BlendFunction.BlendOp;
  v87 = v10;
  v83 = v14;
  v65 = p_pvScan0;
  v88 = v12;
  memset(v85, 0, sizeof(v85));
  v86 = 0LL;
  if ( p_pvScan0 )
  {
    DWORD2(v86) = *pBlendObj;
    v68 = 0LL;
    v69 = 0;
    v70 = 0;
    v76 = 0LL;
    v77 = 0;
    v78 = 0;
    if ( (BYTE9(v86) & 1) != 0 )
    {
      hdev = 0LL;
      if ( v87.right - v87.left != v88.right - v88.left || v87.bottom - v87.top != v88.bottom - v88.top )
      {
        LOBYTE(v7) = (unsigned int)EngHTBlt(
                                     psoDest,
                                     psoSrc,
                                     0LL,
                                     (CLIPOBJ *)v74,
                                     (struct XLATE *)v67,
                                     0LL,
                                     (Gre::Base *)&hdev,
                                     (Gre::Base *)prclDest,
                                     &prclSrc->left,
                                     0LL,
                                     512,
                                     (__int64)pBlendObj) == 1;
        SURFMEM::~SURFMEM((__int64)&v76);
        SURFMEM::~SURFMEM((__int64)&v68);
        return v7;
      }
    }
    hdev = psoDest->hdev;
    PDEVOBJ::vSync((__int64)&hdev, (__int64)psoDest, 0LL, 0LL);
    v63 = (struct SURFACE *)psoSrc->hdev;
    PDEVOBJ::vSync((__int64)&v63, (__int64)psoSrc, 0LL, 0LL);
    v63 = psSetupTransparentSrcSurface(v11, (struct SURFACE *)p_pvScan0, &v87, v73, &v88, &v76, 0, 0);
    v15 = v63;
    if ( !v63 )
    {
      goto LABEL_30;
    }
    left = v87.left;
    right = v87.right;
    if ( v87.left == v87.right )
    {
      goto LABEL_30;
    }
    v18 = v65;
    v19 = v87.right - v87.left;
    v71 = v88.left;
    top = v88.top;
    v20 = v87;
    v90 = v87;
    v21 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v87, 4));
    v62 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v87, 12));
    v22 = v62 - v21;
    v61 = v21;
    hdev = (HDEV)EngCopyBits;
    if ( *((_WORD *)v65 + 50) )
    {
      v23 = (__int64 *)*((_QWORD *)v65 + 16);
      v24 = *((_QWORD *)v65 + 6);
      v79[0] = *((_DWORD *)v65 + 24);
      v25 = *((_DWORD *)v65 + 28) & 0x40000;
      v79[3] = 0;
      v82 = 0;
      v79[1] = v87.right - v87.left;
      v79[2] = v22;
      v81 = v25;
      v80 = 0LL;
      if ( v23 )
      {
        v80 = *v23;
      }
      LODWORD(v59) = 0;
      LODWORD(v58) = 0;
      LODWORD(v57) = 1;
      LODWORD(v56) = 0;
      LODWORD(v54) = 0;
      if ( !(unsigned int)SURFMEM::bCreateDIB(
                            (__int64)&v68,
                            (__int64)v79,
                            0LL,
                            0LL,
                            (__int64)v54,
                            0LL,
                            0LL,
                            v56,
                            v57,
                            v58,
                            v59) )
      {
        goto LABEL_29;
      }
      v26 = v65;
      v27 = (Gre::Base *)*((_QWORD *)v65 + 6);
      *((_QWORD *)v68 + 6) = v27;
      v75[0] = v87.left;
      v75[1] = v87.top;
      *(_QWORD *)&v89.left = 0LL;
      *(_QWORD *)&v89.right = __PAIR64__(v22, v19);
      v28 = Gre::Base::Globals(v27);
      if ( (*((_DWORD *)v26 + 28) & 0x400) != 0 )
      {
        v29 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))(v24 + 2832);
      }
      else
      {
        v29 = EngCopyBits;
      }
      v30 = (char *)v28 + 4552;
      v31 = v68 + 24;
      if ( !v68 )
      {
        v31 = 0LL;
      }
      v55 = v75;
      if ( ((unsigned int (__fastcall *)(char *, char *, _QWORD, char *, struct _RECTL *))v29)(
             v31,
             v26 + 24,
             0LL,
             v30,
             &v89) )
      {
        v20 = v89;
        p_pvScan0 = v68;
        v87 = v89;
      }
      else
      {
        v20 = v87;
        p_pvScan0 = 0LL;
      }
      if ( !p_pvScan0 )
      {
        goto LABEL_29;
      }
      v18 = v65;
      v15 = v63;
      left = v20.left;
      v62 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v20, 12));
      v61 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v20, 4));
      right = _mm_srli_si128((__m128i)v20, 8).m128i_u32[0];
    }
    pulXlate = (ULONG *)*((_QWORD *)v15 + 16);
    v33 = *((_QWORD *)p_pvScan0 + 16);
    v60 = pulXlate;
    v66 = v33;
    if ( !pulXlate )
    {
      if ( !v67 || (pulXlate = v67[1].pulXlate) == 0LL )
      {
        pulXlate = *(ULONG **)(*((_QWORD *)v15 + 6) + 1792LL);
      }
      v60 = pulXlate;
    }
    if ( !v33 )
    {
      v33 = *(_QWORD *)(*((_QWORD *)p_pvScan0 + 6) + 1792LL);
      v66 = v33;
    }
    if ( pulXlate && v33 )
    {
      v35 = 0LL;
      if ( p_pvScan0 == v18 )
      {
        v35 = v74;
      }
      v67 = (XLATEOBJ *)v35;
      v13 = bDetermineAlphaBlendFunction(
              (struct SURFACE *)p_pvScan0,
              v15,
              (struct XEPALOBJ *)&v66,
              (struct XEPALOBJ *)&v60,
              (struct XLATE *)v73,
              (int)v55,
              (struct _ALPHA_DISPATCH_FORMAT *)v85);
      if ( v13 )
      {
        memset_0(v93, 0, 0x130uLL);
        v91 = 1;
        v37 = 0;
        LODWORD(v60) = 0;
        v92 = v20;
        if ( v35 )
        {
          v36 = (unsigned int)*((unsigned __int8 *)v35 + 20) - 1;
          if ( *((_BYTE *)v35 + 20) == 1 )
          {
            v53 = *(struct _RECTL *)((char *)v35 + 4);
            LODWORD(v60) = 0;
            v92 = v53;
          }
          else if ( *((_BYTE *)v35 + 20) == 3 )
          {
            LODWORD(v60) = 1;
            XCLIPOBJ::cEnumStart(v35, 0, 0, 1u, 0x14u);
            bottom = v87.bottom;
            v38 = v87.top;
            v37 = (int)v60;
            right = v87.right;
            left = v87.left;
            goto LABEL_39;
          }
        }
        v38 = v61;
        bottom = v62;
LABEL_39:
        if ( !v37 )
        {
          goto LABEL_41;
        }
        do
        {
          v37 = XCLIPOBJ::bEnum(v35, 0x144u, (char *)&v91, 0LL);
          bottom = v87.bottom;
          v38 = v87.top;
          right = v87.right;
          left = v87.left;
          LODWORD(v60) = v37;
LABEL_41:
          v40 = 0;
          if ( v91 )
          {
            v41 = v63;
            do
            {
              v42 = &v92.left + 4 * v40;
              v43 = *v42;
              if ( *v42 < left )
              {
                *v42 = left;
                v43 = left;
              }
              v44 = v42[2];
              if ( v44 > right )
              {
                v42[2] = right;
                v44 = right;
              }
              v36 = (unsigned int)v42[1];
              if ( (int)v36 < v38 )
              {
                v42[1] = v38;
                v36 = (unsigned int)v38;
              }
              v45 = v42[3];
              if ( v45 > bottom )
              {
                v42[3] = bottom;
                v45 = bottom;
              }
              if ( (int)v36 < v45 && v43 < v44 )
              {
                v46 = *((_QWORD *)v41 + 10);
                v47 = *((_DWORD *)p_pvScan0 + 22);
                LODWORD(v66) = v71 + v43 - left;
                v48 = *((_DWORD *)v41 + 22);
                HIDWORD(v66) = top + v36 - v38;
                v49 = AlphaScanLineBlend(
                        *((_QWORD *)p_pvScan0 + 10),
                        v42,
                        v47,
                        v46,
                        v48,
                        &v66,
                        (__int64)v73,
                        v84,
                        v83,
                        v33,
                        v59,
                        (__int64)v85);
                bottom = v87.bottom;
                v13 = v49;
                v38 = v87.top;
                right = v87.right;
                left = v87.left;
              }
              ++v40;
            }
            while ( v40 < v91 );
            v37 = (int)v60;
          }
          v35 = (XCLIPOBJ *)v67;
        }
        while ( v37 );
        v50 = v65;
        if ( p_pvScan0 != v65 )
        {
          v51 = *((_QWORD *)v65 + 6);
          v63 = 0LL;
          v52 = Gre::Base::Globals((Gre::Base *)v36);
          if ( (*((_DWORD *)v50 + 28) & 0x400) != 0 )
          {
            hdev = *(HDEV *)(v51 + 2832);
          }
          ((void (__fastcall *)(char *, char *, XCLIPOBJ *, char *, struct _RECTL *, struct SURFACE **))hdev)(
            v50 + 24,
            p_pvScan0 + 24,
            v74,
            (char *)v52 + 4552,
            &v90,
            &v63);
        }
      }
LABEL_30:
      SURFMEM::~SURFMEM((__int64)&v76);
      SURFMEM::~SURFMEM((__int64)&v68);
      return v13;
    }
LABEL_29:
    v13 = 0;
    goto LABEL_30;
  }
  return 0;
}
