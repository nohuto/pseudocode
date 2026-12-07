/*
 * XREFs of ?BltLnk@@YAHPEAVSURFACE@@00PEAVECLIPOBJ@@PEAVXLATE@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 * Callers:
 *     ?bExpandAndCopyText@@YAHPEAVSURFACE@@PEAU_FONTOBJ@@PEAU_GLYPHPOS@@KPEAEKK00PEAU_RECTL@@4HHK44KPEAU_BRUSHOBJ@@PEAU_POINTL@@PEAH@Z
 *     EngBitBlt
 * Callees:
 *     ?bEnum@XCLIPOBJ@@QEAAHKPEAXPEAK@Z
 *     ?BltLnkRect@@YAXPEAU_BLTLNKINFO@@PEAU_RECTL@@@Z
 *     ?bUMPDSecurityGateEx@@YAHXZ
 *     ?cEnumStart@XCLIPOBJ@@QEAAKHKKK@Z
 *     ?pvGetEngRbrush@@YAPEAXPEAU_BRUSHOBJ@@PEAVSURFACE@@@Z
 *     __security_check_cookie
 *     EngCopyBits
 *     memset_0
 */

__int64 __fastcall BltLnk(
        struct SURFACE *a1,
        struct SURFACE *a2,
        struct SURFACE *a3,
        struct ECLIPOBJ *a4,
        struct XLATE *a5,
        struct _RECTL *a6,
        struct _POINTL *a7,
        struct _POINTL *a8,
        struct _BRUSHOBJ *a9,
        struct _POINTL *a10,
        unsigned int a11)
{
  struct _RECTL *v12; // r15
  int v14; // ecx
  struct _BRUSHOBJ *v15; // rbx
  unsigned __int64 v16; // rcx
  struct _RECTL v17; // xmm0
  struct SURFACE *v18; // r10
  int v19; // edx
  char v20; // r13
  char v21; // r12
  char v22; // di
  char v23; // si
  int v24; // r11d
  int v25; // edx
  LONG x; // r9d
  LONG y; // ecx
  int v28; // r13d
  int v29; // eax
  unsigned int v30; // r8d
  int v31; // r9d
  PVOID v32; // rdi
  struct _POINTL *v33; // rdx
  XCLIPOBJ *v34; // r10
  struct _RECTL v35; // xmm0
  int v36; // esi
  unsigned int v37; // r12d
  LONG left; // eax
  struct _RECTL *v39; // rbx
  LONG v40; // ecx
  LONG right; // edi
  LONG v42; // eax
  LONG top; // r8d
  LONG v44; // eax
  LONG bottom; // eax
  LONG v46; // edx
  struct SURFACE *v48; // rsi
  ULONG iSolidColor; // ecx
  unsigned int v50; // ecx
  int v51; // r10d
  int v52; // r8d
  int v53; // r9d
  int v54; // eax
  int v55; // r9d
  int v56; // ecx
  unsigned int v57; // r10d
  signed int v58; // r8d
  int flColorType; // ebx
  struct _BRUSHOBJ *EngRbrush; // rax
  int v61; // ecx
  LONG v62; // r14d
  bool v63; // zf
  int v64; // eax
  int v65; // eax
  struct Gre::Base::SESSION_GLOBALS *v66; // rax
  RECTL *prclDest; // [rsp+20h] [rbp-E0h]
  __int64 v68; // [rsp+38h] [rbp-C8h]
  __int64 v69; // [rsp+40h] [rbp-C0h]
  __int64 v70; // [rsp+48h] [rbp-B8h]
  __int64 v71; // [rsp+50h] [rbp-B0h]
  int v72; // [rsp+60h] [rbp-A0h]
  int v73; // [rsp+60h] [rbp-A0h]
  unsigned __int8 v74; // [rsp+64h] [rbp-9Ch]
  unsigned __int8 v75; // [rsp+65h] [rbp-9Bh]
  unsigned int v76; // [rsp+6Ch] [rbp-94h]
  int v77; // [rsp+70h] [rbp-90h]
  unsigned int v78; // [rsp+70h] [rbp-90h]
  POINTL pptlSrc; // [rsp+78h] [rbp-88h] BYREF
  BOOL v80; // [rsp+80h] [rbp-80h]
  struct _POINTL *v81; // [rsp+88h] [rbp-78h]
  __int64 v82; // [rsp+90h] [rbp-70h] BYREF
  char v83; // [rsp+98h] [rbp-68h]
  int v84; // [rsp+9Ch] [rbp-64h]
  BOOL v85; // [rsp+A0h] [rbp-60h]
  BOOL v86; // [rsp+A4h] [rbp-5Ch]
  BOOL v87; // [rsp+A8h] [rbp-58h]
  BOOL v88; // [rsp+ACh] [rbp-54h]
  BOOL v89; // [rsp+B0h] [rbp-50h]
  BOOL v90; // [rsp+B4h] [rbp-4Ch]
  struct SURFACE *v91; // [rsp+B8h] [rbp-48h]
  XCLIPOBJ *v92; // [rsp+C0h] [rbp-40h]
  POINTL *v93; // [rsp+C8h] [rbp-38h]
  struct SURFACE *v94; // [rsp+D0h] [rbp-30h]
  struct _POINTL *v95; // [rsp+D8h] [rbp-28h]
  struct _BRUSHOBJ *v96; // [rsp+E0h] [rbp-20h]
  int v97; // [rsp+E8h] [rbp-18h] BYREF
  LONG v98; // [rsp+ECh] [rbp-14h]
  LONG v99; // [rsp+F0h] [rbp-10h]
  int v100; // [rsp+F4h] [rbp-Ch]
  __int64 v101; // [rsp+F8h] [rbp-8h]
  __int64 v102; // [rsp+100h] [rbp+0h]
  struct _RECTL *v103; // [rsp+108h] [rbp+8h]
  struct _RECTL v104; // [rsp+110h] [rbp+10h] BYREF
  struct SURFACE *v105; // [rsp+120h] [rbp+20h]
  struct SURFACE *v106; // [rsp+128h] [rbp+28h]
  struct SURFACE *v107; // [rsp+130h] [rbp+30h]
  struct ECLIPOBJ *v108; // [rsp+138h] [rbp+38h]
  struct XLATE *v109; // [rsp+140h] [rbp+40h]
  struct _BRUSHOBJ *v110; // [rsp+148h] [rbp+48h]
  __int64 v111; // [rsp+150h] [rbp+50h]
  __int64 v112; // [rsp+158h] [rbp+58h]
  PVOID v113; // [rsp+160h] [rbp+60h]
  PVOID pvRbrush; // [rsp+168h] [rbp+68h]
  unsigned int v115; // [rsp+170h] [rbp+70h]
  int v116; // [rsp+174h] [rbp+74h]
  int v117; // [rsp+178h] [rbp+78h]
  int v118; // [rsp+17Ch] [rbp+7Ch]
  int v119; // [rsp+180h] [rbp+80h]
  int v120; // [rsp+184h] [rbp+84h]
  int v121; // [rsp+188h] [rbp+88h]
  int v122; // [rsp+18Ch] [rbp+8Ch]
  int v123; // [rsp+190h] [rbp+90h]
  int v124; // [rsp+194h] [rbp+94h]
  int v125; // [rsp+198h] [rbp+98h]
  unsigned __int64 v126; // [rsp+19Ch] [rbp+9Ch]
  int v127; // [rsp+1A4h] [rbp+A4h]
  int v128; // [rsp+1A8h] [rbp+A8h]
  ULONG v129; // [rsp+1ACh] [rbp+ACh]
  LONG v130; // [rsp+1B0h] [rbp+B0h]
  LONG v131; // [rsp+1B4h] [rbp+B4h]
  unsigned int v132; // [rsp+1B8h] [rbp+B8h]
  int v133; // [rsp+1BCh] [rbp+BCh]
  int v134; // [rsp+1C0h] [rbp+C0h]
  int v135; // [rsp+1C4h] [rbp+C4h]
  unsigned int v136; // [rsp+1DCh] [rbp+DCh]
  int v137; // [rsp+1E0h] [rbp+E0h]
  BOOL v138; // [rsp+1E4h] [rbp+E4h]
  BOOL v139; // [rsp+1E8h] [rbp+E8h]
  BOOL v140; // [rsp+1ECh] [rbp+ECh]
  BOOL v141; // [rsp+1F0h] [rbp+F0h]
  char v142; // [rsp+1F4h] [rbp+F4h]
  char v143; // [rsp+1F5h] [rbp+F5h]
  RECTL v144; // [rsp+200h] [rbp+100h] BYREF
  unsigned int v145; // [rsp+210h] [rbp+110h] BYREF
  _OWORD v146[20]; // [rsp+214h] [rbp+114h] BYREF

  v12 = a6;
  v95 = a8;
  v93 = a7;
  v96 = a9;
  v94 = a3;
  v91 = a2;
  v92 = a4;
  v103 = a6;
  v81 = a10;
  v72 = 0;
  memset_0(&v104, 0, 0xE8uLL);
  memset_0(&v145, 0, 0x144uLL);
  v14 = *((_DWORD *)a1 + 24);
  v15 = 0LL;
  v82 = 0LL;
  v83 = 0;
  v84 = 0;
  v16 = (unsigned int)(v14 - 1);
  if ( (_DWORD)v16 )
  {
    v16 = (unsigned int)(v16 - 1);
    if ( (_DWORD)v16 )
    {
      v16 = (unsigned int)(v16 - 1);
      if ( (_DWORD)v16 )
      {
        v16 = (unsigned int)(v16 - 1);
        if ( (_DWORD)v16 )
        {
          v16 = (unsigned int)(v16 - 1);
          if ( (_DWORD)v16 )
          {
            if ( (_DWORD)v16 == 1 )
            {
              v72 = 64;
            }
          }
          else
          {
            v72 = 83;
          }
        }
        else
        {
          v72 = 126;
        }
      }
      else
      {
        v72 = 250;
      }
    }
    else
    {
      v72 = 498;
    }
  }
  else
  {
    v72 = 1986;
  }
  if ( a5 )
  {
    v109 = a5;
  }
  else
  {
    v109 = (struct Gre::Base::SESSION_GLOBALS *)((char *)Gre::Base::Globals((Gre::Base *)v16) + 4552);
  }
  v17 = *a6;
  v18 = v91;
  v108 = a4;
  v105 = a1;
  v106 = v91;
  v110 = v96;
  v76 = a11 >> 8;
  v74 = a11 & 0xA5 | (8 * (a11 & 0xA)) | ((unsigned __int8)a11 >> 3) & 0xA;
  v75 = BYTE1(a11) & 0xA5 | (8 * (BYTE1(a11) & 0xA)) | (BYTE1(a11) >> 3) & 0xA;
  v80 = (unsigned __int8)a11 != a11 >> 8;
  v104 = v17;
  v87 = (a11 & 0xF) != (unsigned __int8)a11 >> 4;
  v90 = (BYTE1(a11) & 0xF) != BYTE1(a11) >> 4;
  if ( (a11 & 0xF) != (unsigned __int8)a11 >> 4 || (v19 = 0, (BYTE1(a11) & 0xF) != BYTE1(a11) >> 4) )
  {
    v19 = 1;
  }
  v77 = v19;
  v20 = (unsigned __int8)(a11 & 0xC3 | (4 * (a11 & 0xC)) | ((unsigned __int8)a11 >> 2) & 0xC) >> 4;
  v21 = a11 & 3 | (4 * (a11 & 0xC)) & 0xF | ((unsigned __int8)a11 >> 2) & 0xC;
  v22 = BYTE1(a11) & 3 | (4 * (BYTE1(a11) & 0xC)) & 0xF | (BYTE1(a11) >> 2) & 0xC;
  v85 = v21 != v20;
  v23 = (unsigned __int8)(BYTE1(a11) & 0xC3 | (4 * (BYTE1(a11) & 0xC)) | (BYTE1(a11) >> 2) & 0xC) >> 4;
  v88 = v22 != v23;
  pptlSrc.x = v21 != v20 || v22 != v23;
  v86 = (v74 & 0xF) != v74 >> 4;
  v89 = (v75 & 0xF) != v75 >> 4;
  if ( v19 || (unsigned __int8)a11 != a11 >> 8 && !v94 )
  {
    if ( v96 && v96->iSolidColor == -1 )
    {
      EngRbrush = (struct _BRUSHOBJ *)pvGetEngRbrush(v96, a1);
      v18 = v91;
      v15 = EngRbrush;
    }
    else
    {
      v15 = v96;
    }
  }
  v24 = 1;
  v117 = 1;
  v116 = 1;
  v115 = 4;
  if ( pptlSrc.x )
  {
    v25 = *((_DWORD *)v18 + 22);
    v111 = *((_QWORD *)v18 + 10);
    x = v93->x;
    y = v93->y;
    v118 = v25;
    v126 = __PAIR64__(y, x);
    if ( v111 != *((_QWORD *)a1 + 10) )
    {
      v28 = v72;
LABEL_19:
      v122 = v25;
      goto LABEL_20;
    }
    v63 = y == a6->top;
    if ( y >= a6->top )
    {
      v64 = 1;
      v116 = 1;
      if ( v63 )
      {
        if ( x < a6->left )
        {
          v64 = -1;
        }
        v116 = v64;
      }
    }
    else
    {
      v24 = -1;
      v117 = -1;
      v115 = 2;
      v64 = 1;
      v116 = 1;
    }
    if ( (unsigned __int8)a11 != v76 && v21 != v20 && v22 != v23 )
    {
      v28 = v72;
      goto LABEL_131;
    }
    if ( v64 == -1 || v24 == -1 )
    {
      v28 = v72;
      if ( a6->right - a6->left > v72 )
      {
LABEL_131:
        v65 = *((_DWORD *)v18 + 24);
        LODWORD(v71) = 0;
        LODWORD(v70) = 0;
        v98 = a6->right - a6->left;
        LODWORD(v69) = 1;
        LODWORD(v68) = 0;
        v99 = a6->bottom - a6->top;
        v100 = 0;
        v102 = 1LL;
        v97 = v65;
        v101 = 0LL;
        LODWORD(prclDest) = 0;
        SURFMEM::bCreateDIB((__int64)&v82, (__int64)&v97, 0LL, 0LL, (__int64)prclDest, 0LL, 0LL, v68, v69, v70, v71);
        if ( !v82 )
        {
          goto LABEL_49;
        }
        *(_QWORD *)&v144.left = 0LL;
        pptlSrc = *v93;
        v144.right = v98;
        v144.bottom = v99;
        v66 = Gre::Base::Globals((Gre::Base *)v93);
        if ( !EngCopyBits(
                (SURFOBJ *)((v82 + 24) & -(__int64)(v82 != 0)),
                (SURFOBJ *)((char *)v91 + 24),
                0LL,
                (XLATEOBJ *)((char *)v66 + 4552),
                &v144,
                &pptlSrc) )
        {
          goto LABEL_49;
        }
        v24 = v117;
        v111 = *(_QWORD *)(v82 + 80);
        v25 = *(_DWORD *)(v82 + 88);
        v118 = v25;
        v126 = 0LL;
      }
    }
    else
    {
      v28 = v72;
    }
    if ( v24 != 1 )
    {
      v25 = -v25;
    }
    goto LABEL_19;
  }
  v111 = 0LL;
  v28 = v72;
LABEL_20:
  v112 = *((_QWORD *)a1 + 10);
  v29 = *((_DWORD *)a1 + 22);
  v119 = v29;
  if ( v24 != 1 )
  {
    v29 = -v29;
  }
  v30 = a11 >> 8;
  v31 = (unsigned __int8)a11;
  v123 = v29;
  if ( (unsigned __int8)a11 == v76 || (v48 = v94) == 0LL )
  {
    v107 = 0LL;
    v32 = 0LL;
    v113 = 0LL;
  }
  else
  {
    if ( (unsigned int)bUMPDSecurityGateEx() && !v95 )
    {
      goto LABEL_49;
    }
    v50 = *((_DWORD *)v48 + 14);
    v51 = v95->x;
    v32 = (PVOID)*((_QWORD *)v48 + 10);
    v52 = *((_DWORD *)v48 + 15);
    v53 = v95->y;
    v113 = v32;
    v107 = v48;
    v132 = v50;
    v133 = v52;
    v134 = v51;
    v135 = v53;
    if ( v51 >= (int)v50 )
    {
      v134 = v51 % v50;
    }
    else if ( v51 < 0 )
    {
      v134 = v50 - (-1 - v51) % v50 - 1;
    }
    if ( v53 >= v52 )
    {
      v135 = v53 % v52;
    }
    else if ( v53 < 0 )
    {
      v135 = v52 - ~v53 % v52 - 1;
    }
    v24 = v117;
    v54 = *((_DWORD *)v48 + 22);
    v30 = a11 >> 8;
    v31 = (unsigned __int8)a11;
    v121 = v54;
    if ( v117 != 1 )
    {
      v54 = -v54;
    }
    v125 = v54;
  }
  if ( !v77 )
  {
    pvRbrush = 0LL;
LABEL_26:
    v33 = v81;
    goto LABEL_27;
  }
  if ( !v96 )
  {
    goto LABEL_49;
  }
  iSolidColor = v96->iSolidColor;
  if ( v96->iSolidColor != -1 )
  {
    pvRbrush = 0LL;
    switch ( *((_DWORD *)a1 + 24) )
    {
      case 1:
        if ( iSolidColor )
        {
          iSolidColor = -1;
        }
        goto LABEL_64;
      case 2:
        iSolidColor |= 16 * iSolidColor;
        break;
      case 3:
        break;
      case 4:
LABEL_138:
        iSolidColor |= iSolidColor << 16;
        goto LABEL_64;
      default:
LABEL_64:
        v127 = iSolidColor;
        goto LABEL_26;
    }
    iSolidColor |= iSolidColor << 8;
    goto LABEL_138;
  }
  if ( !v15 )
  {
    goto LABEL_49;
  }
  v127 = -1;
  if ( !v15[1].pvRbrush )
  {
    goto LABEL_26;
  }
  v61 = *(&v15[1].iSolidColor + 1);
  v33 = v81;
  v120 = v61;
  pvRbrush = v15[1].pvRbrush;
  v128 = *(&v15->flColorType + 1);
  v129 = v15[1].iSolidColor;
  v130 = v81->x;
  v131 = v81->y;
  if ( v24 != 1 )
  {
    v61 = -v61;
  }
  v124 = v61;
LABEL_27:
  if ( v31 != v30 && !v32 )
  {
    if ( v15 && v15[2].pvRbrush )
    {
      v32 = v15[2].pvRbrush;
      v55 = a6->left - v33->x;
      v56 = a6->top - v33->y;
      v113 = v32;
      v57 = *(&v15[1].flColorType + 1);
      v132 = v57;
      v58 = v15[2].iSolidColor;
      v133 = v58;
      flColorType = v15[2].flColorType;
      v121 = flColorType;
      v134 = v55;
      v135 = v56;
      if ( v55 < (int)v57 )
      {
        if ( v55 < 0 )
        {
          v134 = v57 - ~v55 % v57 - 1;
        }
      }
      else
      {
        v134 = v55 % v57;
      }
      if ( v56 < v58 )
      {
        if ( v56 < 0 )
        {
          v135 = v58 - ~v56 % v58 - 1;
        }
      }
      else
      {
        v135 = v56 % v58;
      }
      if ( v24 != 1 )
      {
        flColorType = -flColorType;
      }
      v125 = flColorType;
    }
    if ( !v32 )
    {
      goto LABEL_49;
    }
  }
  v34 = v92;
  if ( v92 && *((_BYTE *)v92 + 20) )
  {
    if ( *((_BYTE *)v92 + 20) != 1 )
    {
      if ( *((_BYTE *)v92 + 20) == 3 )
      {
        v73 = 1;
        v36 = 1;
        XCLIPOBJ::cEnumStart(v92, 0, 0, v115, 0x14u);
        v34 = v92;
        goto LABEL_31;
      }
LABEL_49:
      SURFMEM::~SURFMEM((__int64)&v82);
      return 0LL;
    }
    v35 = *(struct _RECTL *)((char *)v92 + 4);
  }
  else
  {
    v35 = *a6;
  }
  v36 = 0;
  v145 = 1;
  v73 = 0;
  v146[0] = v35;
LABEL_31:
  if ( v36 )
  {
    goto LABEL_52;
  }
  while ( 1 )
  {
    v37 = 0;
    v78 = 0;
    if ( v145 )
    {
      do
      {
        left = v12->left;
        v39 = (struct _RECTL *)&v146[v37];
        v40 = v39->left;
        if ( v39->left < v12->left )
        {
          v39->left = left;
          v40 = left;
        }
        right = v39->right;
        v42 = v12->right;
        if ( right > v42 )
        {
          v39->right = v42;
          right = v42;
        }
        top = v39->top;
        v44 = v12->top;
        if ( top < v44 )
        {
          v39->top = v44;
          top = v44;
        }
        bottom = v39->bottom;
        v46 = v12->bottom;
        if ( bottom > v46 )
        {
          v39->bottom = v46;
          bottom = v46;
        }
        if ( top < bottom && right - v40 > 0 )
        {
          do
          {
            v62 = right;
            if ( right - v40 > v28 )
            {
              v62 = v40 + v28;
              v39->right = v40 + v28;
            }
            if ( (_BYTE)a11 != 0xAA )
            {
              v142 = a11;
              v137 = v74;
              v138 = v85;
              v139 = v86;
              v140 = v87;
              v141 = v80;
              v136 = a11 & 0xC3 | (unsigned __int8)((4 * (a11 & 0xC)) | ((unsigned __int8)a11 >> 2) & 0xC);
              v143 = 0;
              BltLnkRect((struct _BLTLNKINFO *)&v104, v39);
            }
            if ( (unsigned __int8)a11 != v76 && BYTE1(a11) != 0xAA )
            {
              v136 = BYTE1(a11) & 0xC3 | (unsigned __int8)((4 * (BYTE1(a11) & 0xC)) | (BYTE1(a11) >> 2) & 0xC);
              v137 = v75;
              v138 = v88;
              v139 = v89;
              v140 = v90;
              v141 = v80;
              v142 = BYTE1(a11);
              v143 = -1;
              BltLnkRect((struct _BLTLNKINFO *)&v104, v39);
            }
            v39->left = v62;
            v39->right = right;
            v40 = v62;
          }
          while ( right - v62 > 0 );
          v12 = v103;
          v37 = v78;
        }
        v78 = ++v37;
      }
      while ( v37 < v145 );
      v36 = v73;
    }
    v34 = v92;
    if ( !v36 )
    {
      break;
    }
LABEL_52:
    v36 = XCLIPOBJ::bEnum(v34, 0x144u, (char *)&v145, 0LL);
    v73 = v36;
  }
  SURFMEM::~SURFMEM((__int64)&v82);
  return 1LL;
}
