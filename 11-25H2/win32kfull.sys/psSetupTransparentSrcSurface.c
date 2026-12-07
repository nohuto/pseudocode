/*
 * XREFs of ?psSetupTransparentSrcSurface@@YAPEAVSURFACE@@PEAV1@0PEAU_RECTL@@PEAU_XLATEOBJ@@1AEAVSURFMEM@@KK@Z
 * Callers:
 *     EngAlphaBlend
 *     EngTransparentBlt
 * Callees:
 *     ??0ECLIPOBJ@@QEAA@XZ
 *     ??0RGNMEMOBJTMP@@QEAA@XZ
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?bIsSourceBGRA@@YAHPEAVSURFACE@@@Z
 *     ?MulCopyBits@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EngStretchBlt
 *     memset_0
 */

struct SURFACE *__fastcall psSetupTransparentSrcSurface(
        struct SURFACE *a1,
        struct SURFACE *a2,
        struct _RECTL *a3,
        struct _XLATEOBJ *a4,
        RECTL *a5,
        struct SURFACE **a6,
        unsigned int a7,
        unsigned int a8)
{
  struct SURFACE *v10; // rsi
  LONG right; // edx
  LONG left; // r8d
  LONG *p_right; // r13
  LONG v14; // r9d
  int v15; // ecx
  bool v16; // al
  LONG v17; // ecx
  LONG v18; // ecx
  LONG v19; // edx
  LONG v20; // ecx
  LONG v21; // edx
  LONG v22; // ecx
  LONG v23; // r13d
  LONG v24; // ecx
  LONG v25; // edx
  LONG v26; // ecx
  LONG v27; // r8d
  __int64 *v29; // rax
  LONG v30; // r10d
  LONG v31; // edi
  LONG v32; // r13d
  LONG v33; // r8d
  int v34; // r10d
  int v35; // r8d
  int DIB; // r13d
  LONG v37; // edi
  CLIPOBJ *v38; // r13
  int v39; // ecx
  int v40; // edx
  int v41; // edi
  __int64 v42; // rdi
  __int64 *v43; // rax
  LONG v44; // r13d
  BOOL (__stdcall *v45)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // r10
  struct _SURFOBJ *v46; // rdx
  struct _SURFOBJ *v47; // rcx
  int v48; // edx
  int v49; // ecx
  struct SURFACE *v50; // rdi
  size_t v51; // r8
  _DWORD *v52; // rdx
  unsigned int j; // ecx
  _BYTE *v54; // r8
  _BYTE *v55; // r9
  _BYTE *v56; // rdx
  __int64 v57; // rcx
  _BYTE *v58; // rdx
  _WORD *v59; // rdx
  unsigned int i; // ecx
  unsigned int v61; // edx
  void *v62; // rcx
  unsigned __int64 v63; // rdx
  struct Gre::Base::SESSION_GLOBALS *v64; // r8
  unsigned __int64 v65; // rdx
  struct SURFACE *v66; // rdi
  struct SURFACE *v67; // rcx
  LONG *v68; // r8
  struct _RECTL *v69; // rdx
  LONG *v70; // rax
  XLATEOBJ *pxlo; // [rsp+20h] [rbp-258h]
  RECTL *prclDest; // [rsp+38h] [rbp-240h]
  RECTL *prclSrc; // [rsp+40h] [rbp-238h]
  POINTL *pptlMask; // [rsp+48h] [rbp-230h]
  __int64 iMode; // [rsp+50h] [rbp-228h]
  LONG v76; // [rsp+60h] [rbp-218h]
  LONG top; // [rsp+64h] [rbp-214h]
  __int64 v78; // [rsp+70h] [rbp-208h] BYREF
  int v79; // [rsp+78h] [rbp-200h]
  LONG v80; // [rsp+7Ch] [rbp-1FCh]
  int IsSourceBGRA; // [rsp+80h] [rbp-1F8h]
  struct _POINTL v82; // [rsp+88h] [rbp-1F0h] BYREF
  struct SURFACE *v83; // [rsp+90h] [rbp-1E8h]
  struct _RECTL *v84; // [rsp+98h] [rbp-1E0h]
  POINTL pptlHTOrg; // [rsp+A0h] [rbp-1D8h] BYREF
  int v86; // [rsp+A8h] [rbp-1D0h] BYREF
  LONG v87; // [rsp+ACh] [rbp-1CCh]
  LONG v88; // [rsp+B0h] [rbp-1C8h]
  int v89; // [rsp+B4h] [rbp-1C4h]
  __int64 v90; // [rsp+B8h] [rbp-1C0h]
  int v91; // [rsp+C0h] [rbp-1B8h]
  int v92; // [rsp+C4h] [rbp-1B4h]
  LONG bottom; // [rsp+C8h] [rbp-1B0h]
  LONG v94; // [rsp+CCh] [rbp-1ACh]
  LONG v95; // [rsp+D0h] [rbp-1A8h]
  LONG v96; // [rsp+D4h] [rbp-1A4h]
  _BYTE *v97; // [rsp+D8h] [rbp-1A0h]
  LONG *v98; // [rsp+E0h] [rbp-198h]
  LONG *p_bottom; // [rsp+E8h] [rbp-190h]
  __int64 v100; // [rsp+F0h] [rbp-188h]
  LONG *p_top; // [rsp+F8h] [rbp-180h]
  struct Gre::Base::SESSION_GLOBALS *v102; // [rsp+100h] [rbp-178h]
  _DWORD v103[4]; // [rsp+108h] [rbp-170h] BYREF
  __int64 v104; // [rsp+118h] [rbp-160h]
  int v105; // [rsp+120h] [rbp-158h]
  int v106; // [rsp+124h] [rbp-154h]
  struct Gre::Base::SESSION_GLOBALS *v107; // [rsp+128h] [rbp-150h]
  _DWORD *v108; // [rsp+130h] [rbp-148h]
  _BYTE *v109; // [rsp+138h] [rbp-140h]
  _WORD *v110; // [rsp+140h] [rbp-138h]
  XLATEOBJ *v111; // [rsp+148h] [rbp-130h]
  struct _RECTL v112; // [rsp+150h] [rbp-128h] BYREF
  RECTL v113; // [rsp+160h] [rbp-118h] BYREF
  __int64 v114; // [rsp+170h] [rbp-108h] BYREF
  int v115; // [rsp+178h] [rbp-100h]
  int v116; // [rsp+17Ch] [rbp-FCh]
  RECTL v117; // [rsp+180h] [rbp-F8h] BYREF
  _BYTE v118[160]; // [rsp+190h] [rbp-E8h] BYREF

  v10 = a1;
  v83 = a1;
  v84 = a3;
  v111 = a4;
  pptlHTOrg = (POINTL)a5;
  v82 = (struct _POINTL)a6;
  v102 = Gre::Base::Globals(a1);
  right = a3->right;
  left = a3->left;
  LODWORD(v78) = right - a3->left;
  bottom = a3->bottom;
  top = a3->top;
  p_right = &a5->right;
  v98 = &a5->right;
  v94 = a5->right;
  v14 = a5->left;
  v15 = v94 - a5->left;
  p_bottom = &a5->bottom;
  p_top = &a5->top;
  v96 = a5->bottom;
  v95 = a5->top;
  v16 = (_DWORD)v78 != v15 || bottom - top != v96 - v95;
  IsSourceBGRA = 0;
  v79 = 0;
  if ( v10 && a2 )
  {
    if ( !v16 )
    {
      if ( v14 < 0 )
      {
        a3->left = left - v14;
        a5->left = 0;
        right = a3->right;
      }
      v17 = *((_DWORD *)v10 + 14);
      if ( *p_right > v17 )
      {
        a3->right = v17 + right - *p_right;
        *p_right = *((_DWORD *)v10 + 14);
      }
      if ( *p_top < 0 )
      {
        a3->top -= *p_top;
        a5->top = 0;
      }
      v18 = a5->bottom;
      v19 = *((_DWORD *)v10 + 15);
      if ( v18 > v19 )
      {
        a3->bottom = v19 + a3->bottom - v18;
        a5->bottom = *((_DWORD *)v10 + 15);
      }
      if ( a3->left < 0 )
      {
        a5->left -= a3->left;
        a3->left = 0;
      }
      v20 = a3->right;
      v21 = *((_DWORD *)a2 + 14);
      if ( v20 > v21 )
      {
        a5->right = v21 + a5->right - v20;
        a3->right = *((_DWORD *)a2 + 14);
      }
      v22 = a3->top;
      if ( v22 < 0 )
      {
        a5->top -= v22;
        a3->top = 0;
      }
      v23 = a3->bottom;
      v24 = *((_DWORD *)a2 + 15);
      if ( v23 > v24 )
      {
        a5->bottom = v24 + a5->bottom - v23;
        v23 = *((_DWORD *)a2 + 15);
        a3->bottom = v23;
      }
      v25 = a3->left;
      v26 = a3->right;
      if ( a3->left >= v26 || (v27 = a3->top, v27 >= v23) )
      {
        a3->left = v26;
        return v10;
      }
      if ( !*((_WORD *)v10 + 50) )
      {
        return v10;
      }
      v103[3] = 0;
      v106 = 0;
      v42 = *((_QWORD *)v10 + 6);
      v43 = (__int64 *)*((_QWORD *)v10 + 16);
      LODWORD(v78) = v26 - v25;
      v44 = v23 - v27;
      v103[1] = v26 - v25;
      v103[2] = v44;
      v103[0] = *((_DWORD *)v10 + 24);
      v105 = *((_DWORD *)v10 + 28) & 0x40000;
      v104 = 0LL;
      if ( v43 )
      {
        v104 = *v43;
      }
      LODWORD(iMode) = 0;
      LODWORD(pptlMask) = 0;
      LODWORD(prclSrc) = 1;
      LODWORD(prclDest) = 0;
      LODWORD(pxlo) = 0;
      if ( (unsigned int)SURFMEM::bCreateDIB(
                           (__int64)a6,
                           (__int64)v103,
                           0LL,
                           0LL,
                           (__int64)pxlo,
                           0LL,
                           0LL,
                           (__int64)prclDest,
                           (__int64)prclSrc,
                           (__int64)pptlMask,
                           iMode) )
      {
        *(_QWORD *)&v112.left = 0LL;
        v112.right = v78;
        v112.bottom = v44;
        *((_QWORD *)*a6 + 6) = *((_QWORD *)v10 + 6);
        v82.x = a5->left;
        v82.y = a5->top;
        if ( (*((_DWORD *)v10 + 28) & 0x400) != 0 )
        {
          v45 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))(v42 + 2832);
        }
        else
        {
          v45 = EngCopyBits;
        }
        v46 = (struct _SURFOBJ *)((char *)v10 + 24);
        v47 = (struct _SURFOBJ *)(((unsigned __int64)*a6 + 24) & -(__int64)(*a6 != 0LL));
        if ( (char *)v45 == (char *)MulCopyBits )
        {
          MulCopyBits(v47, v46, 0LL, 0LL, &v112, &v82);
        }
        else
        {
          ((void (__fastcall *)(struct _SURFOBJ *, struct _SURFOBJ *, _QWORD, _QWORD, struct _RECTL *, struct _POINTL *))v45)(
            v47,
            v46,
            0LL,
            0LL,
            &v112,
            &v82);
        }
        *a5 = v112;
        return *a6;
      }
      return 0LL;
    }
    v89 = 0;
    v92 = 0;
    v29 = (__int64 *)*((_QWORD *)v10 + 16);
    v30 = *((_DWORD *)a2 + 14);
    v31 = *((_DWORD *)a2 + 15);
    v32 = 0;
    if ( left > 0 )
    {
      v32 = left;
    }
    v80 = v32;
    v112.left = v32;
    v33 = 0;
    if ( top > 0 )
    {
      v33 = top;
    }
    v76 = v33;
    v112.top = v33;
    if ( v30 > right )
    {
      v30 = right;
    }
    v112.right = v30;
    if ( v31 > bottom )
    {
      v31 = bottom;
    }
    v112.bottom = v31;
    if ( v32 >= v30 || v33 >= v31 )
    {
      return 0LL;
    }
    if ( v14 < 0 || v94 > *((_DWORD *)v10 + 14) || v95 < 0 || v96 > *((_DWORD *)v10 + 15) )
    {
      v79 = 1;
    }
    if ( !a7 )
    {
      IsSourceBGRA = bIsSourceBGRA(v10);
      v87 = v34 - v32;
      v88 = v31 - v35;
      v86 = 6;
      v91 = *((_DWORD *)v10 + 28) & 0x40000;
      v90 = **((_QWORD **)v102 + 472);
      LODWORD(iMode) = 0;
      LODWORD(pptlMask) = 0;
      LODWORD(prclSrc) = 1;
      LODWORD(prclDest) = 0;
      LODWORD(pxlo) = 0;
      DIB = SURFMEM::bCreateDIB(
              (__int64)a6,
              (__int64)&v86,
              0LL,
              0LL,
              (__int64)pxlo,
              0LL,
              0LL,
              (__int64)prclDest,
              (__int64)prclSrc,
              (__int64)pptlMask,
              iMode);
      if ( !DIB || !v79 || IsSourceBGRA )
      {
        v37 = v76;
        goto LABEL_47;
      }
      v63 = *((unsigned int *)*a6 + 16);
      v64 = (struct Gre::Base::SESSION_GLOBALS *)*((_QWORD *)*a6 + 9);
      v102 = v64;
      v107 = v64;
      v65 = v63 >> 2;
      v100 = v65;
      if ( !v65 )
      {
        goto LABEL_110;
      }
      if ( ((unsigned __int8)v64 & 4) != 0 )
      {
        *(_DWORD *)v64 = -16777216;
        v100 = --v65;
        if ( !v65 )
        {
LABEL_110:
          v37 = v76;
LABEL_47:
          if ( DIB )
          {
            pptlHTOrg = 0LL;
            v113 = *a3;
            ECLIPOBJ::ECLIPOBJ((ECLIPOBJ *)v118);
            v38 = 0LL;
            RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v78);
            if ( !v78 )
            {
              goto LABEL_65;
            }
            v113.left -= v80;
            v39 = v113.right - v80;
            v113.right -= v80;
            v40 = v113.top - v37;
            v113.top -= v37;
            v41 = v113.bottom - v76;
            v113.bottom -= v76;
            if ( v113.left < 0 || v39 > *((_DWORD *)*a6 + 14) || v40 < 0 || v41 > *((_DWORD *)*a6 + 15) )
            {
              v48 = *((_DWORD *)*a6 + 15);
              v49 = *((_DWORD *)*a6 + 14);
              v114 = 0LL;
              v115 = v49;
              v116 = v48;
              RGNOBJ::vSet((__int64)&v78, (__int64)&v114);
              v38 = (CLIPOBJ *)v118;
              v117 = v113;
              XCLIPOBJ::vSetup((__int64)v118, v78, (__int64)&v117, 0LL);
            }
            *((_QWORD *)*a6 + 6) = *((_QWORD *)v10 + 6);
            if ( EngStretchBlt(
                   (SURFOBJ *)(((unsigned __int64)*a6 + 24) & -(__int64)(*a6 != 0LL)),
                   (SURFOBJ *)((char *)v10 + 24),
                   0LL,
                   v38,
                   v111,
                   0LL,
                   &pptlHTOrg,
                   &v113,
                   a5,
                   0LL,
                   3u) )
            {
              a5->left = 0;
              *v98 = v87;
              *p_top = 0;
              *p_bottom = v88;
              *a3 = v112;
              if ( !IsSourceBGRA && !a7 )
              {
                v66 = *a6;
                v67 = (struct SURFACE *)*((_QWORD *)*a6 + 10);
                v68 = (LONG *)((char *)v67 + *((_DWORD *)*a6 + 15) * *((_DWORD *)*a6 + 22));
                p_bottom = v68;
                while ( 1 )
                {
                  v83 = v67;
                  if ( v67 == (struct SURFACE *)v68 )
                  {
                    break;
                  }
                  v69 = (struct _RECTL *)v67;
                  v84 = (struct _RECTL *)v67;
                  v70 = (LONG *)((char *)v67 + 4 * *((int *)v66 + 14));
                  v98 = v70;
                  while ( v69 != (struct _RECTL *)v70 )
                  {
                    v69->left ^= 0xFF000000;
                    v69 = (struct _RECTL *)((char *)v69 + 4);
                    v84 = v69;
                  }
                  v66 = *a6;
                  v67 = (struct SURFACE *)((char *)v67 + *((int *)*a6 + 22));
                }
              }
              v10 = *a6;
            }
            else
            {
LABEL_65:
              v10 = 0LL;
            }
            RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v78);
            return v10;
          }
          return 0LL;
        }
        v64 = (struct Gre::Base::SESSION_GLOBALS *)((char *)v64 + 4);
        v107 = v64;
      }
      memset64(v64, 0xFF000000FF000000uLL, v65 >> 1);
      if ( (v65 & 1) != 0 )
      {
        *((_DWORD *)v64 + v65 - 1) = -16777216;
      }
      goto LABEL_110;
    }
    v87 = v78;
    v88 = bottom - top;
    v86 = *((_DWORD *)v10 + 24);
    v91 = *((_DWORD *)v10 + 28) & 0x40000;
    v90 = 0LL;
    if ( v29 )
    {
      v90 = *v29;
    }
    LODWORD(iMode) = 0;
    LODWORD(pptlMask) = 0;
    LODWORD(prclSrc) = 1;
    LODWORD(prclDest) = 0;
    LODWORD(pxlo) = 0;
    DIB = SURFMEM::bCreateDIB(
            (__int64)a6,
            (__int64)&v86,
            0LL,
            0LL,
            (__int64)pxlo,
            0LL,
            0LL,
            (__int64)prclDest,
            (__int64)prclSrc,
            (__int64)pptlMask,
            iMode);
    if ( DIB && v79 )
    {
      v50 = *a6;
      v51 = *((unsigned int *)*a6 + 16);
      if ( *((_DWORD *)v10 + 24) == 1 )
      {
        v62 = (void *)*((_QWORD *)v50 + 9);
        if ( a8 )
        {
          v61 = 255;
        }
        else
        {
          v61 = 0;
        }
      }
      else
      {
        if ( *((_DWORD *)v10 + 24) == 2 )
        {
          v61 = a8 | (16 * a8);
        }
        else
        {
          if ( *((_DWORD *)v10 + 24) != 3 )
          {
            switch ( *((_DWORD *)v10 + 24) )
            {
              case 4:
                v59 = (_WORD *)*((_QWORD *)v50 + 9);
                v110 = v59;
                for ( i = 0; i < (unsigned int)v51 >> 1; ++i )
                {
                  *v59++ = a8;
                  v110 = v59;
                }
                break;
              case 5:
                v54 = (_BYTE *)*((_QWORD *)v50 + 10);
                v109 = v54;
                v55 = &v54[*((_DWORD *)v50 + 15) * *((_DWORD *)v50 + 22)];
                while ( v54 != v55 )
                {
                  v56 = v54;
                  v97 = v54;
                  v57 = 3 * *((_DWORD *)v50 + 14) - 2LL;
                  while ( v56 < &v54[v57] )
                  {
                    *v56 = a8;
                    v58 = v56 + 1;
                    *v58++ = BYTE1(a8);
                    *v58 = BYTE2(a8);
                    v56 = v58 + 1;
                    v97 = v56;
                  }
                  v50 = *a6;
                  v54 += *((int *)*a6 + 22);
                  v109 = v54;
                }
                break;
              case 6:
                v52 = (_DWORD *)*((_QWORD *)v50 + 9);
                v108 = v52;
                for ( j = 0; j < (unsigned int)v51 >> 2; ++j )
                {
                  *v52++ = a8;
                  v108 = v52;
                }
                break;
            }
            goto LABEL_101;
          }
          v61 = a8;
        }
        v62 = (void *)*((_QWORD *)v50 + 9);
      }
      memset_0(v62, v61, v51);
    }
LABEL_101:
    v37 = v76;
    goto LABEL_47;
  }
  return 0LL;
}
