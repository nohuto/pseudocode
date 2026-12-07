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
  __int64 y; // rcx
  __int64 v20; // rdx
  char v21; // r13
  char v22; // r12
  char v23; // di
  char v24; // si
  int v25; // r11d
  LONG x; // r9d
  int v27; // r13d
  int v28; // eax
  unsigned int v29; // r8d
  int v30; // r9d
  PVOID v31; // rdi
  struct _POINTL *v32; // rdx
  XCLIPOBJ *v33; // r10
  struct _RECTL v34; // xmm0
  int v35; // esi
  unsigned int v36; // r12d
  LONG left; // eax
  struct _RECTL *v38; // rbx
  LONG v39; // ecx
  LONG right; // edi
  LONG v41; // eax
  LONG top; // r8d
  LONG v43; // eax
  LONG bottom; // eax
  LONG v45; // edx
  struct SURFACE *v47; // rsi
  ULONG iSolidColor; // ecx
  unsigned int v49; // ecx
  int v50; // r10d
  int v51; // r8d
  int v52; // r9d
  int v53; // eax
  int v54; // r9d
  int v55; // ecx
  unsigned int v56; // r10d
  signed int v57; // r8d
  int flColorType; // ebx
  struct _BRUSHOBJ *EngRbrush; // rax
  int v60; // ecx
  LONG v61; // r14d
  bool v62; // zf
  int v63; // eax
  int v64; // eax
  struct Gre::Base::SESSION_GLOBALS *v65; // rax
  RECTL *prclDest; // [rsp+20h] [rbp-E0h]
  __int64 v67; // [rsp+38h] [rbp-C8h]
  __int64 v68; // [rsp+40h] [rbp-C0h]
  __int64 v69; // [rsp+48h] [rbp-B8h]
  __int64 v70; // [rsp+50h] [rbp-B0h]
  int v71; // [rsp+60h] [rbp-A0h]
  int v72; // [rsp+60h] [rbp-A0h]
  unsigned __int8 v73; // [rsp+64h] [rbp-9Ch]
  unsigned __int8 v74; // [rsp+65h] [rbp-9Bh]
  unsigned int v75; // [rsp+6Ch] [rbp-94h]
  int v76; // [rsp+70h] [rbp-90h]
  unsigned int v77; // [rsp+70h] [rbp-90h]
  POINTL pptlSrc; // [rsp+78h] [rbp-88h] BYREF
  BOOL v79; // [rsp+80h] [rbp-80h]
  struct _POINTL *v80; // [rsp+88h] [rbp-78h]
  __int64 v81; // [rsp+90h] [rbp-70h] BYREF
  char v82; // [rsp+98h] [rbp-68h]
  int v83; // [rsp+9Ch] [rbp-64h]
  BOOL v84; // [rsp+A0h] [rbp-60h]
  BOOL v85; // [rsp+A4h] [rbp-5Ch]
  BOOL v86; // [rsp+A8h] [rbp-58h]
  BOOL v87; // [rsp+ACh] [rbp-54h]
  BOOL v88; // [rsp+B0h] [rbp-50h]
  BOOL v89; // [rsp+B4h] [rbp-4Ch]
  struct SURFACE *v90; // [rsp+B8h] [rbp-48h]
  XCLIPOBJ *v91; // [rsp+C0h] [rbp-40h]
  POINTL *v92; // [rsp+C8h] [rbp-38h]
  struct SURFACE *v93; // [rsp+D0h] [rbp-30h]
  struct _POINTL *v94; // [rsp+D8h] [rbp-28h]
  struct _BRUSHOBJ *v95; // [rsp+E0h] [rbp-20h]
  int v96; // [rsp+E8h] [rbp-18h] BYREF
  LONG v97; // [rsp+ECh] [rbp-14h]
  LONG v98; // [rsp+F0h] [rbp-10h]
  int v99; // [rsp+F4h] [rbp-Ch]
  __int64 v100; // [rsp+F8h] [rbp-8h]
  __int64 v101; // [rsp+100h] [rbp+0h]
  struct _RECTL *v102; // [rsp+108h] [rbp+8h]
  struct _RECTL v103; // [rsp+110h] [rbp+10h] BYREF
  struct SURFACE *v104; // [rsp+120h] [rbp+20h]
  struct SURFACE *v105; // [rsp+128h] [rbp+28h]
  struct SURFACE *v106; // [rsp+130h] [rbp+30h]
  struct ECLIPOBJ *v107; // [rsp+138h] [rbp+38h]
  struct XLATE *v108; // [rsp+140h] [rbp+40h]
  struct _BRUSHOBJ *v109; // [rsp+148h] [rbp+48h]
  __int64 v110; // [rsp+150h] [rbp+50h]
  __int64 v111; // [rsp+158h] [rbp+58h]
  PVOID v112; // [rsp+160h] [rbp+60h]
  PVOID pvRbrush; // [rsp+168h] [rbp+68h]
  unsigned int v114; // [rsp+170h] [rbp+70h]
  int v115; // [rsp+174h] [rbp+74h]
  int v116; // [rsp+178h] [rbp+78h]
  int v117; // [rsp+17Ch] [rbp+7Ch]
  int v118; // [rsp+180h] [rbp+80h]
  int v119; // [rsp+184h] [rbp+84h]
  int v120; // [rsp+188h] [rbp+88h]
  int v121; // [rsp+18Ch] [rbp+8Ch]
  int v122; // [rsp+190h] [rbp+90h]
  int v123; // [rsp+194h] [rbp+94h]
  int v124; // [rsp+198h] [rbp+98h]
  __int64 v125; // [rsp+19Ch] [rbp+9Ch]
  int v126; // [rsp+1A4h] [rbp+A4h]
  int v127; // [rsp+1A8h] [rbp+A8h]
  ULONG v128; // [rsp+1ACh] [rbp+ACh]
  LONG v129; // [rsp+1B0h] [rbp+B0h]
  LONG v130; // [rsp+1B4h] [rbp+B4h]
  unsigned int v131; // [rsp+1B8h] [rbp+B8h]
  int v132; // [rsp+1BCh] [rbp+BCh]
  int v133; // [rsp+1C0h] [rbp+C0h]
  int v134; // [rsp+1C4h] [rbp+C4h]
  unsigned int v135; // [rsp+1DCh] [rbp+DCh]
  int v136; // [rsp+1E0h] [rbp+E0h]
  BOOL v137; // [rsp+1E4h] [rbp+E4h]
  BOOL v138; // [rsp+1E8h] [rbp+E8h]
  BOOL v139; // [rsp+1ECh] [rbp+ECh]
  BOOL v140; // [rsp+1F0h] [rbp+F0h]
  char v141; // [rsp+1F4h] [rbp+F4h]
  char v142; // [rsp+1F5h] [rbp+F5h]
  RECTL v143; // [rsp+200h] [rbp+100h] BYREF
  unsigned int v144; // [rsp+210h] [rbp+110h] BYREF
  _OWORD v145[20]; // [rsp+214h] [rbp+114h] BYREF

  v12 = a6;
  v94 = a8;
  v92 = a7;
  v95 = a9;
  v93 = a3;
  v90 = a2;
  v91 = a4;
  v102 = a6;
  v80 = a10;
  v71 = 0;
  memset_0(&v103, 0, 0xE8uLL);
  memset_0(&v144, 0, 0x144uLL);
  v14 = *((_DWORD *)a1 + 24);
  v15 = 0LL;
  v81 = 0LL;
  v82 = 0;
  v83 = 0;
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
              v71 = 64;
            }
          }
          else
          {
            v71 = 83;
          }
        }
        else
        {
          v71 = 126;
        }
      }
      else
      {
        v71 = 250;
      }
    }
    else
    {
      v71 = 498;
    }
  }
  else
  {
    v71 = 1986;
  }
  if ( a5 )
  {
    v108 = a5;
  }
  else
  {
    v108 = (struct Gre::Base::SESSION_GLOBALS *)((char *)Gre::Base::Globals((Gre::Base *)v16) + 4552);
  }
  v17 = *a6;
  v18 = v90;
  v107 = a4;
  v104 = a1;
  v105 = v90;
  v109 = v95;
  v75 = a11 >> 8;
  v73 = a11 & 0xA5 | (8 * (a11 & 0xA)) | ((unsigned __int8)a11 >> 3) & 0xA;
  v74 = BYTE1(a11) & 0xA5 | (8 * (BYTE1(a11) & 0xA)) | (BYTE1(a11) >> 3) & 0xA;
  y = (unsigned __int8)a11 != a11 >> 8;
  v79 = (unsigned __int8)a11 != a11 >> 8;
  v103 = v17;
  v86 = (a11 & 0xF) != (unsigned __int8)a11 >> 4;
  v89 = (BYTE1(a11) & 0xF) != BYTE1(a11) >> 4;
  if ( (a11 & 0xF) != (unsigned __int8)a11 >> 4 || (v20 = 0LL, (BYTE1(a11) & 0xF) != BYTE1(a11) >> 4) )
  {
    v20 = 1LL;
  }
  v76 = v20;
  v21 = (unsigned __int8)(a11 & 0xC3 | (4 * (a11 & 0xC)) | ((unsigned __int8)a11 >> 2) & 0xC) >> 4;
  v22 = a11 & 3 | (4 * (a11 & 0xC)) & 0xF | ((unsigned __int8)a11 >> 2) & 0xC;
  v23 = BYTE1(a11) & 3 | (4 * (BYTE1(a11) & 0xC)) & 0xF | (BYTE1(a11) >> 2) & 0xC;
  v84 = v22 != v21;
  v24 = (unsigned __int8)(BYTE1(a11) & 0xC3 | (4 * (BYTE1(a11) & 0xC)) | (BYTE1(a11) >> 2) & 0xC) >> 4;
  v87 = v23 != v24;
  pptlSrc.x = v22 != v21 || v23 != v24;
  v85 = (v73 & 0xF) != v73 >> 4;
  LOBYTE(y) = BYTE1(a11) & 5 | (8 * (BYTE1(a11) & 0xA)) & 0xF | (BYTE1(a11) >> 3) & 0xA;
  v88 = (v74 & 0xF) != v74 >> 4;
  if ( (_DWORD)v20 || (unsigned __int8)a11 != a11 >> 8 && !v93 )
  {
    if ( v95 && v95->iSolidColor == -1 )
    {
      EngRbrush = (struct _BRUSHOBJ *)pvGetEngRbrush(v95, a1);
      v18 = v90;
      v15 = EngRbrush;
    }
    else
    {
      v15 = v95;
    }
  }
  v25 = 1;
  v116 = 1;
  v115 = 1;
  v114 = 4;
  if ( pptlSrc.x )
  {
    v20 = *((unsigned int *)v18 + 22);
    v110 = *((_QWORD *)v18 + 10);
    x = v92->x;
    y = (unsigned int)v92->y;
    HIDWORD(v125) = v92->y;
    v117 = v20;
    LODWORD(v125) = x;
    if ( v110 != *((_QWORD *)a1 + 10) )
    {
      v27 = v71;
LABEL_19:
      v121 = v20;
      goto LABEL_20;
    }
    v62 = (_DWORD)y == a6->top;
    if ( (int)y >= a6->top )
    {
      v63 = 1;
      v115 = 1;
      if ( v62 )
      {
        if ( x < a6->left )
        {
          v63 = -1;
        }
        v115 = v63;
      }
    }
    else
    {
      v25 = -1;
      v116 = -1;
      v114 = 2;
      v63 = 1;
      v115 = 1;
    }
    y = (unsigned __int8)a11;
    if ( (unsigned __int8)a11 != v75 && v22 != v21 && v23 != v24 )
    {
      v27 = v71;
      goto LABEL_131;
    }
    if ( v63 == -1 || v25 == -1 )
    {
      y = (unsigned int)(a6->right - a6->left);
      v27 = v71;
      if ( (int)y > v71 )
      {
LABEL_131:
        v64 = *((_DWORD *)v18 + 24);
        LODWORD(v70) = 0;
        LODWORD(v69) = 0;
        v97 = a6->right - a6->left;
        LODWORD(v68) = 1;
        LODWORD(v67) = 0;
        v98 = a6->bottom - a6->top;
        v99 = 0;
        v101 = 1LL;
        v96 = v64;
        v100 = 0LL;
        LODWORD(prclDest) = 0;
        SURFMEM::bCreateDIB((__int64)&v81, (__int64)&v96, 0LL, 0LL, (__int64)prclDest, 0LL, 0LL, v67, v68, v69, v70);
        if ( !v81 )
        {
          goto LABEL_49;
        }
        *(_QWORD *)&v143.left = 0LL;
        pptlSrc = *v92;
        v143.right = v97;
        v143.bottom = v98;
        v65 = Gre::Base::Globals((Gre::Base *)v92);
        if ( !EngCopyBits(
                (SURFOBJ *)((v81 + 24) & -(__int64)(v81 != 0)),
                (SURFOBJ *)((char *)v90 + 24),
                0LL,
                (XLATEOBJ *)((char *)v65 + 4552),
                &v143,
                &pptlSrc) )
        {
          goto LABEL_49;
        }
        y = v81;
        v25 = v116;
        v110 = *(_QWORD *)(v81 + 80);
        v20 = *(unsigned int *)(v81 + 88);
        v117 = *(_DWORD *)(v81 + 88);
        v125 = 0LL;
      }
    }
    else
    {
      v27 = v71;
    }
    if ( v25 != 1 )
    {
      v20 = (unsigned int)-(int)v20;
    }
    goto LABEL_19;
  }
  v110 = 0LL;
  v27 = v71;
LABEL_20:
  v111 = *((_QWORD *)a1 + 10);
  v28 = *((_DWORD *)a1 + 22);
  v118 = v28;
  if ( v25 != 1 )
  {
    v28 = -v28;
  }
  v29 = a11 >> 8;
  v30 = (unsigned __int8)a11;
  v122 = v28;
  if ( (unsigned __int8)a11 == v75 || (v47 = v93) == 0LL )
  {
    v106 = 0LL;
    v31 = 0LL;
    v112 = 0LL;
  }
  else
  {
    if ( (unsigned int)bUMPDSecurityGateEx(y, v20) && !v94 )
    {
      goto LABEL_49;
    }
    v49 = *((_DWORD *)v47 + 14);
    v50 = v94->x;
    v31 = (PVOID)*((_QWORD *)v47 + 10);
    v51 = *((_DWORD *)v47 + 15);
    v52 = v94->y;
    v112 = v31;
    v106 = v47;
    v131 = v49;
    v132 = v51;
    v133 = v50;
    v134 = v52;
    if ( v50 >= (int)v49 )
    {
      v133 = v50 % v49;
    }
    else if ( v50 < 0 )
    {
      v133 = v49 - (-1 - v50) % v49 - 1;
    }
    if ( v52 >= v51 )
    {
      v134 = v52 % v51;
    }
    else if ( v52 < 0 )
    {
      v134 = v51 - ~v52 % v51 - 1;
    }
    v25 = v116;
    v53 = *((_DWORD *)v47 + 22);
    v29 = a11 >> 8;
    v30 = (unsigned __int8)a11;
    v120 = v53;
    if ( v116 != 1 )
    {
      v53 = -v53;
    }
    v124 = v53;
  }
  if ( !v76 )
  {
    pvRbrush = 0LL;
LABEL_26:
    v32 = v80;
    goto LABEL_27;
  }
  if ( !v95 )
  {
    goto LABEL_49;
  }
  iSolidColor = v95->iSolidColor;
  if ( v95->iSolidColor != -1 )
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
        v126 = iSolidColor;
        goto LABEL_26;
    }
    iSolidColor |= iSolidColor << 8;
    goto LABEL_138;
  }
  if ( !v15 )
  {
    goto LABEL_49;
  }
  v126 = -1;
  if ( !v15[1].pvRbrush )
  {
    goto LABEL_26;
  }
  v60 = *(&v15[1].iSolidColor + 1);
  v32 = v80;
  v119 = v60;
  pvRbrush = v15[1].pvRbrush;
  v127 = *(&v15->flColorType + 1);
  v128 = v15[1].iSolidColor;
  v129 = v80->x;
  v130 = v80->y;
  if ( v25 != 1 )
  {
    v60 = -v60;
  }
  v123 = v60;
LABEL_27:
  if ( v30 != v29 && !v31 )
  {
    if ( v15 && v15[2].pvRbrush )
    {
      v31 = v15[2].pvRbrush;
      v54 = a6->left - v32->x;
      v55 = a6->top - v32->y;
      v112 = v31;
      v56 = *(&v15[1].flColorType + 1);
      v131 = v56;
      v57 = v15[2].iSolidColor;
      v132 = v57;
      flColorType = v15[2].flColorType;
      v120 = flColorType;
      v133 = v54;
      v134 = v55;
      if ( v54 < (int)v56 )
      {
        if ( v54 < 0 )
        {
          v133 = v56 - ~v54 % v56 - 1;
        }
      }
      else
      {
        v133 = v54 % v56;
      }
      if ( v55 < v57 )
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
      if ( v25 != 1 )
      {
        flColorType = -flColorType;
      }
      v124 = flColorType;
    }
    if ( !v31 )
    {
      goto LABEL_49;
    }
  }
  v33 = v91;
  if ( v91 && *((_BYTE *)v91 + 20) )
  {
    if ( *((_BYTE *)v91 + 20) != 1 )
    {
      if ( *((_BYTE *)v91 + 20) == 3 )
      {
        v72 = 1;
        v35 = 1;
        XCLIPOBJ::cEnumStart(v91, 0, 0, v114, 0x14u);
        v33 = v91;
        goto LABEL_31;
      }
LABEL_49:
      SURFMEM::~SURFMEM((__int64)&v81);
      return 0LL;
    }
    v34 = *(struct _RECTL *)((char *)v91 + 4);
  }
  else
  {
    v34 = *a6;
  }
  v35 = 0;
  v144 = 1;
  v72 = 0;
  v145[0] = v34;
LABEL_31:
  if ( v35 )
  {
    goto LABEL_52;
  }
  while ( 1 )
  {
    v36 = 0;
    v77 = 0;
    if ( v144 )
    {
      do
      {
        left = v12->left;
        v38 = (struct _RECTL *)&v145[v36];
        v39 = v38->left;
        if ( v38->left < v12->left )
        {
          v38->left = left;
          v39 = left;
        }
        right = v38->right;
        v41 = v12->right;
        if ( right > v41 )
        {
          v38->right = v41;
          right = v41;
        }
        top = v38->top;
        v43 = v12->top;
        if ( top < v43 )
        {
          v38->top = v43;
          top = v43;
        }
        bottom = v38->bottom;
        v45 = v12->bottom;
        if ( bottom > v45 )
        {
          v38->bottom = v45;
          bottom = v45;
        }
        if ( top < bottom && right - v39 > 0 )
        {
          do
          {
            v61 = right;
            if ( right - v39 > v27 )
            {
              v61 = v39 + v27;
              v38->right = v39 + v27;
            }
            if ( (_BYTE)a11 != 0xAA )
            {
              v141 = a11;
              v136 = v73;
              v137 = v84;
              v138 = v85;
              v139 = v86;
              v140 = v79;
              v135 = a11 & 0xC3 | (unsigned __int8)((4 * (a11 & 0xC)) | ((unsigned __int8)a11 >> 2) & 0xC);
              v142 = 0;
              BltLnkRect((struct _BLTLNKINFO *)&v103, v38);
            }
            if ( (unsigned __int8)a11 != v75 && BYTE1(a11) != 0xAA )
            {
              v135 = BYTE1(a11) & 0xC3 | (unsigned __int8)((4 * (BYTE1(a11) & 0xC)) | (BYTE1(a11) >> 2) & 0xC);
              v136 = v74;
              v137 = v87;
              v138 = v88;
              v139 = v89;
              v140 = v79;
              v141 = BYTE1(a11);
              v142 = -1;
              BltLnkRect((struct _BLTLNKINFO *)&v103, v38);
            }
            v38->left = v61;
            v38->right = right;
            v39 = v61;
          }
          while ( right - v61 > 0 );
          v12 = v102;
          v36 = v77;
        }
        v77 = ++v36;
      }
      while ( v36 < v144 );
      v35 = v72;
    }
    v33 = v91;
    if ( !v35 )
    {
      break;
    }
LABEL_52:
    v35 = XCLIPOBJ::bEnum(v33, 0x144u, (char *)&v144, 0LL);
    v72 = v35;
  }
  SURFMEM::~SURFMEM((__int64)&v81);
  return 1LL;
}
