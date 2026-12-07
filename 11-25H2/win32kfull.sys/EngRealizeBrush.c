/*
 * XREFs of ?EngRealizeBrush@@YAHPEAU_BRUSHOBJ@@PEAU_SURFOBJ@@11PEAU_XLATEOBJ@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$GreAcquireSemaphore@$09$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreCommon@$09P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ?bEnableHalftone@PDEVOBJ@@QEAAHPEAUtagCOLORADJUSTMENT@@@Z
 *     ?bInitXlateObj@EXLATEOBJ@@QEAAHPEAXJVXEPALOBJ@@111KKKK@Z
 *     ?pDevHTInfo@PDEVOBJ@@QEAAPEAXXZ
 *     ?vAltUnlock@EXLATEOBJ@@QEAAXXZ
 *     ?vRelease@HTSEMOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     EngCopyBits
 *     EngHTBlt
 *     EngStretchBlt
 *     PALLOCMEM
 */

__int64 __fastcall EngRealizeBrush(
        struct _BRUSHOBJ *a1,
        struct _SURFOBJ *a2,
        struct _SURFOBJ *a3,
        struct _SURFOBJ *a4,
        struct _XLATEOBJ *a5,
        unsigned int a6)
{
  __int64 p_sizlBitmap; // rbx
  __int64 v7; // r13
  unsigned __int64 v8; // r15
  __int64 p_iBitmapFormat; // rax
  __int64 v10; // rdi
  unsigned __int16 *v11; // r14
  unsigned int v12; // esi
  __int64 p_hdev; // rax
  __int64 v14; // rbx
  Gre::Base *v15; // rcx
  __int64 *v16; // rax
  unsigned __int64 v17; // rcx
  LONG v18; // esi
  __int64 v19; // rax
  unsigned __int64 v20; // r12
  unsigned int v21; // r12d
  unsigned __int64 v22; // rcx
  unsigned int v23; // ecx
  unsigned int v24; // r15d
  __int64 v25; // r14
  LONG v26; // eax
  LONG y; // r15d
  unsigned int v28; // eax
  Gre::Base *v29; // rcx
  struct _BRUSHOBJ *v30; // r12
  struct Gre::Base::SESSION_GLOBALS *v31; // rax
  unsigned __int64 v32; // rcx
  int v33; // edx
  SURFOBJ *v34; // rcx
  LONG v35; // eax
  __int64 *v36; // rax
  unsigned __int64 v37; // r13
  Gre::Base *v38; // rcx
  struct Gre::Base::SESSION_GLOBALS *v39; // rax
  struct Gre::Base::SESSION_GLOBALS *v41; // rax
  int v42; // eax
  int v43; // ebx
  LONG v44; // esi
  __int64 v45; // r8
  Gre::Base *v46; // rcx
  struct Gre::Base::SESSION_GLOBALS *v47; // rax
  unsigned __int64 v48; // rcx
  SURFOBJ *v49; // rcx
  LONG v50; // eax
  __int64 *v51; // rax
  int v52; // r14d
  unsigned __int64 v53; // rdx
  __int64 v54; // rcx
  char v55; // dl
  ULONG iSolidColor; // eax
  int v57; // ecx
  struct XLATE *v58; // r8
  __int64 v59; // rax
  __int64 v60; // rdx
  SURFOBJ *v61; // rcx
  XLATEOBJ *v62; // r15
  __int64 v63; // r12
  SURFOBJ *v64; // rcx
  LONG right; // eax
  LONG v66; // ecx
  __int64 v67; // rax
  RECTL *prclDest; // [rsp+20h] [rbp-E0h]
  RECTL *prclDesta; // [rsp+20h] [rbp-E0h]
  POINTL *pptlSrc; // [rsp+28h] [rbp-D8h]
  POINTL *pptlHTOrg; // [rsp+30h] [rbp-D0h]
  RECTL *v72; // [rsp+38h] [rbp-C8h]
  RECTL *v73; // [rsp+38h] [rbp-C8h]
  RECTL *prclSrc; // [rsp+40h] [rbp-C0h]
  RECTL *prclSrca; // [rsp+40h] [rbp-C0h]
  POINTL *pptlMask; // [rsp+48h] [rbp-B8h]
  POINTL *pptlMaska; // [rsp+48h] [rbp-B8h]
  __int64 iMode; // [rsp+50h] [rbp-B0h]
  __int64 iModea; // [rsp+50h] [rbp-B0h]
  int v80; // [rsp+60h] [rbp-A0h]
  Gre::Base *v81; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v82; // [rsp+70h] [rbp-90h]
  int v83; // [rsp+74h] [rbp-8Ch]
  XLATEOBJ *pxlo; // [rsp+78h] [rbp-88h]
  struct _BRUSHOBJ *v85; // [rsp+80h] [rbp-80h] BYREF
  POINTL v86; // [rsp+88h] [rbp-78h] BYREF
  __int64 v87; // [rsp+90h] [rbp-70h]
  int v88; // [rsp+98h] [rbp-68h]
  int v89; // [rsp+9Ch] [rbp-64h] BYREF
  __int64 v90; // [rsp+A0h] [rbp-60h] BYREF
  char v91; // [rsp+A8h] [rbp-58h]
  int v92; // [rsp+ACh] [rbp-54h]
  POINTL v93; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int64 v94; // [rsp+B8h] [rbp-48h] BYREF
  char v95; // [rsp+C0h] [rbp-40h]
  int v96; // [rsp+C4h] [rbp-3Ch]
  __int64 v97; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v98; // [rsp+D0h] [rbp-30h]
  __int128 v99; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v100; // [rsp+E8h] [rbp-18h]
  __int64 v101; // [rsp+F8h] [rbp-8h] BYREF
  int v102; // [rsp+100h] [rbp+0h]
  __int64 *v103; // [rsp+108h] [rbp+8h]
  unsigned __int64 v104; // [rsp+110h] [rbp+10h]
  RECTL v105; // [rsp+120h] [rbp+20h] BYREF
  RECTL v106; // [rsp+130h] [rbp+30h] BYREF

  p_sizlBitmap = (__int64)&a3->sizlBitmap;
  pxlo = a5;
  v85 = a1;
  v7 = (__int64)a3;
  v8 = (unsigned __int64)&a4[-1].pvScan0 & -(__int64)(a4 != 0LL);
  v88 = 0;
  v104 = v8;
  p_iBitmapFormat = (__int64)&a2->iBitmapFormat;
  v98 = 0LL;
  v83 = 0;
  if ( !a2 )
  {
    p_iBitmapFormat = 96LL;
  }
  v93 = 0LL;
  v80 = 0;
  LODWORD(v10) = 0;
  v11 = 0LL;
  v105 = 0LL;
  v12 = *(_DWORD *)p_iBitmapFormat;
  if ( !a3 )
  {
    p_sizlBitmap = 56LL;
  }
  v82 = *(_DWORD *)p_iBitmapFormat;
  p_hdev = (__int64)&a2->hdev;
  if ( !a2 )
  {
    p_hdev = 48LL;
  }
  v14 = *(_QWORD *)p_sizlBitmap;
  v103 = (__int64 *)p_hdev;
  v99 = 0LL;
  v97 = *(_QWORD *)p_hdev;
  v100 = 0LL;
  v86 = (POINTL)v14;
  v81 = Gre::Base::Globals((Gre::Base *)0x30);
  v89 = 1;
  v16 = (__int64 *)Gre::Base::Globals(v15);
  GreAcquireSemaphore<10,>(v16);
  if ( PDEVOBJ::pDevHTInfo((PDEVOBJ *)&v97) || (unsigned int)PDEVOBJ::bEnableHalftone((PDEVOBJ *)&v97, 0LL) )
  {
    v11 = (unsigned __int16 *)PDEVOBJ::pDevHTInfo((PDEVOBJ *)&v97);
  }
  v17 = v12 - 1;
  if ( v12 == 1 )
  {
    if ( (((_DWORD)v14 - 8) & 0xFFFFFFE7) != 0 || (_DWORD)v14 == 24 )
    {
      v19 = 1LL;
      v18 = (v14 + 63) & 0xFFFFFFE0;
    }
    else
    {
      v18 = 32;
      v19 = 1LL;
      if ( !v11 )
      {
        goto LABEL_72;
      }
      v17 = v11[4];
      switch ( (_DWORD)v17 )
      {
        case 0xA:
          v18 = 160;
          break;
        case 0xC:
          v18 = 96;
          break;
        case 0xE:
          v18 = 224;
          break;
        default:
          goto LABEL_72;
      }
      v80 = 1;
    }
LABEL_72:
    if ( v18 < (int)v14 )
    {
      goto LABEL_44;
    }
    goto LABEL_15;
  }
  v17 = v12 - 2;
  if ( v12 == 2 )
  {
    if ( (_DWORD)v14 == 8 )
    {
      v18 = 8;
      v19 = 4LL;
      goto LABEL_15;
    }
    v19 = 4LL;
    v18 = (v14 + 15) & 0xFFFFFFF8;
    goto LABEL_72;
  }
  v17 = v12 - 3;
  if ( v12 == 3 )
  {
    v19 = 8LL;
    v18 = (v14 + 7) & 0xFFFFFFFC;
    goto LABEL_72;
  }
  v17 = v12 - 4;
  if ( v12 == 4 )
  {
    v19 = 16LL;
    v18 = (v14 + 7) & 0xFFFFFFFC;
    goto LABEL_72;
  }
  if ( v12 == 5 )
  {
    v19 = 24LL;
    v18 = (v14 + 7) & 0xFFFFFFFC;
    goto LABEL_72;
  }
  v18 = v14;
  v19 = 32LL;
LABEL_15:
  v20 = v19 * (unsigned int)v18;
  if ( v20 > 0xFFFFFFFF )
  {
    goto LABEL_44;
  }
  v21 = (unsigned int)v20 >> 3;
  v22 = v21 * (unsigned __int64)(unsigned int)v86.y;
  v94 = v22;
  if ( v22 > 0xFFFFFFFF )
  {
    goto LABEL_45;
  }
  v23 = v22 + 80;
  if ( v23 < 0x50 )
  {
    goto LABEL_45;
  }
  if ( v8 )
  {
    v10 = *(_QWORD *)(v8 + 56);
    v98 = v10;
    if ( (((_DWORD)v10 - 8) & 0xFFFFFFE7) != 0 || (_DWORD)v10 == 24 )
    {
      v52 = (v10 + 63) & 0xFFFFFFE0;
    }
    else
    {
      v52 = 32;
    }
    v83 = v52;
    if ( v52 < (int)v10 )
    {
      goto LABEL_45;
    }
    v53 = (unsigned int)(v52 >> 3) * (unsigned __int64)HIDWORD(v98);
    v88 = v52 >> 3;
    if ( v53 > 0xFFFFFFFF || (unsigned int)v53 + v23 < v23 )
    {
      goto LABEL_45;
    }
    v23 += v53;
  }
  v24 = v23 + 76;
  if ( v23 >= 0xFFFFFFB4 )
  {
    goto LABEL_45;
  }
  if ( *((_QWORD *)v81 + 4) )
  {
    v25 = _InterlockedExchange64((volatile __int64 *)v81 + 4, 0LL);
    if ( v25 )
    {
      if ( v24 > v23 && *(_DWORD *)(v25 + 4) >= v24 )
      {
        goto LABEL_26;
      }
      Win32FreePool((void *)v25);
    }
  }
  v25 = PALLOCMEM(v24, 1919051079LL);
  if ( !v25 )
  {
LABEL_45:
    HTSEMOBJ::vRelease((HTSEMOBJ *)&v89);
    return 0LL;
  }
LABEL_26:
  LODWORD(iMode) = 0;
  LODWORD(pptlMask) = 0;
  v85[1].pvRbrush = (PVOID)v25;
  v26 = v14;
  *(_DWORD *)(v25 + 4) = v24;
  if ( v80 )
  {
    v26 = v18;
  }
  y = v86.y;
  *(_DWORD *)(v25 + 20) = v26;
  *(_QWORD *)(v25 + 32) = v25 + 76;
  v28 = v82;
  *(_DWORD *)(v25 + 72) = v82;
  *(_DWORD *)(v25 + 28) = v21;
  *(_DWORD *)(v25 + 16) = v18;
  *(_DWORD *)(v25 + 24) = y;
  LODWORD(prclSrc) = 1;
  LODWORD(v72) = 0;
  *(_QWORD *)&v100 = 0LL;
  v90 = 0LL;
  v91 = 0;
  v92 = 0;
  *(_QWORD *)&v99 = __PAIR64__(v18, v28);
  DWORD2(v99) = y;
  DWORD2(v100) = 1;
  LODWORD(prclDest) = 0;
  SURFMEM::bCreateDIB(
    (__int64)&v90,
    (__int64)&v99,
    *(_QWORD *)(v25 + 32),
    0LL,
    (__int64)prclDest,
    0LL,
    0LL,
    (__int64)v72,
    (__int64)prclSrc,
    (__int64)pptlMask,
    iMode);
  if ( v90 )
  {
    v30 = v85;
    v105.right = v14;
    v105.bottom = y;
    LODWORD(v87) = v85[2].iSolidColor;
    LODWORD(v81) = *(&v85[2].iSolidColor + 1);
    v31 = Gre::Base::Globals(v29);
    GreReleaseSemaphoreCommon<10,void (*)(HSEMAPHORE__ *)>(
      GreReleaseSemaphoreExclusiveInternal,
      *(_QWORD *)v31 + 1352LL);
    if ( v82 == 1 )
    {
      if ( a6 < 0xC )
      {
        goto LABEL_32;
      }
      v32 = (unsigned int)v87;
      v33 = (int)v81;
      if ( (_DWORD)v87 != (_DWORD)v81 )
      {
        goto LABEL_92;
      }
    }
    else
    {
      v32 = (unsigned int)v87;
      v33 = (int)v81;
    }
    if ( v82 == 2
      && (v85[3].iSolidColor & 5) != 0
      && ((_DWORD)v32 != v33 || !_bittest((const signed __int32 *)&v85[5], 0x11u)) )
    {
LABEL_92:
      v102 = 0;
      v101 = 0LL;
      v54 = *v103;
      v86 = 0LL;
      v106 = v105;
      *(_QWORD *)(v90 + 48) = v54;
      v81 = 0LL;
      v87 = 0LL;
      if ( a6 >= 6 )
      {
        v55 = 0;
        if ( !_bittest((const signed __int32 *)&v30[5], 0x11u) )
        {
          goto LABEL_105;
        }
      }
      else
      {
        v55 = 1;
      }
      iSolidColor = v30[3].iSolidColor;
      if ( (iSolidColor & 4) != 0 || (iSolidColor & 1) != 0 )
      {
        v57 = *(&v30[2].iSolidColor + 1);
        if ( v55 )
        {
          HIDWORD(v85) = v30[1].iSolidColor;
          LODWORD(v85) = v57;
        }
        else
        {
          LODWORD(v85) = v30[2].iSolidColor;
          HIDWORD(v85) = v57;
        }
        LODWORD(prclSrca) = 1;
        LODWORD(v73) = 1024;
        LODWORD(pptlHTOrg) = 0;
        LODWORD(pptlSrc) = 0;
        LODWORD(prclDesta) = 0;
        if ( (unsigned int)PALMEMOBJ::bCreatePalette(
                             (__int64)&v101,
                             1LL,
                             2LL,
                             (__int64)&v85,
                             (__int64)prclDesta,
                             (__int64)pptlSrc,
                             (__int64)pptlHTOrg,
                             (__int64)v73,
                             (__int64)prclSrca) )
        {
          if ( (unsigned int)EXLATEOBJ::bInitXlateObj(
                               (Gre::Base *)&v81,
                               *(_QWORD *)&v30[2].flColorType,
                               v30[3].iSolidColor,
                               v101,
                               *((_QWORD *)v30[3].pvRbrush + 16),
                               *(_QWORD *)&v30[4].iSolidColor,
                               *(_QWORD *)&v30[4].iSolidColor,
                               v30[2].iSolidColor,
                               *(&v30[2].iSolidColor + 1),
                               0xFFFFFF,
                               0) )
          {
            v58 = v81;
            v59 = v7 + 104;
            pxlo = (XLATEOBJ *)v81;
            if ( !v7 )
            {
              v59 = 128LL;
            }
            v87 = *(_QWORD *)v59;
            *(_QWORD *)v59 = 0LL;
            goto LABEL_106;
          }
        }
      }
LABEL_105:
      v58 = (struct XLATE *)pxlo;
LABEL_106:
      if ( v82 == 1 && v80 )
      {
        v60 = v7;
        v105.right = v18;
        if ( !v7 )
        {
          v60 = 24LL;
        }
        if ( v90 )
        {
          v61 = (SURFOBJ *)(v90 + 24);
        }
        else
        {
          v61 = 0LL;
        }
        EngHTBlt(
          v61,
          (SURFOBJ *)v60,
          0LL,
          0LL,
          v58,
          0LL,
          (Gre::Base *)&v86,
          (Gre::Base *)&v105,
          &v106.left,
          0LL,
          64,
          0LL);
      }
      else if ( v105.left != v18 )
      {
        v62 = pxlo;
        v63 = v7;
        if ( !v7 )
        {
          v63 = 24LL;
        }
        do
        {
          v64 = (SURFOBJ *)(v90 + 24);
          if ( !v90 )
          {
            v64 = 0LL;
          }
          EngStretchBlt(v64, (SURFOBJ *)v63, 0LL, 0LL, v62, 0LL, &v86, &v105, &v106, 0LL, 4u);
          right = v105.right;
          v105.left = v105.right;
          v66 = v14 + v105.right;
          if ( (int)v14 + v105.right > v18 )
          {
            v66 = v18;
          }
          v105.right = v66;
        }
        while ( right != v18 );
      }
      if ( v87 )
      {
        v67 = v7 + 104;
        if ( !v7 )
        {
          v67 = 128LL;
        }
        *(_QWORD *)v67 = v87;
      }
      EXLATEOBJ::vAltUnlock(&v81);
      PALMEMOBJ::~PALMEMOBJ((__int64)&v101);
LABEL_40:
      v36 = (__int64 *)Gre::Base::Globals((Gre::Base *)v32);
      GreAcquireSemaphore<10,>(v36);
      v37 = v104;
      if ( !v104 )
      {
        *(_QWORD *)(v25 + 56) = 0LL;
LABEL_42:
        SURFMEM::~SURFMEM((__int64)&v90);
        v39 = Gre::Base::Globals(v38);
        GreReleaseSemaphoreCommon<10,void (*)(HSEMAPHORE__ *)>(
          GreReleaseSemaphoreExclusiveInternal,
          *(_QWORD *)v39 + 1352LL);
        return 1LL;
      }
      v42 = v88;
      v43 = v83;
      v44 = HIDWORD(v98);
      *(_QWORD *)(v25 + 56) = v25 + (unsigned int)v94 + 76LL;
      LODWORD(iModea) = 0;
      *(_DWORD *)(v25 + 64) = v42;
      *(_DWORD *)(v25 + 40) = v43;
      *(_DWORD *)(v25 + 44) = v10;
      *(_DWORD *)(v25 + 48) = v44;
      LODWORD(pptlMaska) = 0;
      LODWORD(prclSrca) = 1;
      LODWORD(v73) = 0;
      LODWORD(v99) = 1;
      *(_QWORD *)((char *)&v99 + 4) = __PAIR64__(v44, v43);
      *(_QWORD *)&v100 = 0LL;
      DWORD2(v100) = 1;
      v45 = *(_QWORD *)(v25 + 56);
      v94 = 0LL;
      v95 = 0;
      v96 = 0;
      LODWORD(prclDesta) = 0;
      SURFMEM::bCreateDIB(
        (__int64)&v94,
        (__int64)&v99,
        v45,
        0LL,
        (__int64)prclDesta,
        0LL,
        0LL,
        (__int64)v73,
        (__int64)prclSrca,
        (__int64)pptlMaska,
        iModea);
      if ( v94 )
      {
        v93 = 0LL;
        *(_QWORD *)&v105.left = 0LL;
        v105.right = v10;
        v105.bottom = v44;
        v47 = Gre::Base::Globals(v46);
        GreReleaseSemaphoreCommon<10,void (*)(HSEMAPHORE__ *)>(
          GreReleaseSemaphoreExclusiveInternal,
          *(_QWORD *)v47 + 1352LL);
        if ( v105.left != v43 )
        {
          do
          {
            v49 = (SURFOBJ *)(v94 + 24);
            if ( !v94 )
            {
              v49 = 0LL;
            }
            EngCopyBits(v49, (SURFOBJ *)(v37 + 24), 0LL, 0LL, &v105, &v93);
            v50 = v105.right;
            v105.left = v105.right;
            v48 = (unsigned int)(v10 + v105.right);
            if ( (int)v48 > v43 )
            {
              v48 = (unsigned int)v43;
            }
            v105.right = v48;
          }
          while ( v50 != v43 );
        }
        v51 = (__int64 *)Gre::Base::Globals((Gre::Base *)v48);
        GreAcquireSemaphore<10,>(v51);
        SURFMEM::~SURFMEM((__int64)&v94);
        goto LABEL_42;
      }
      SURFMEM::~SURFMEM((__int64)&v94);
      SURFMEM::~SURFMEM((__int64)&v90);
      goto LABEL_45;
    }
LABEL_32:
    if ( v105.left != v18 )
    {
      if ( !v7 )
      {
        v7 = 24LL;
      }
      do
      {
        if ( v90 )
        {
          v34 = (SURFOBJ *)(v90 + 24);
        }
        else
        {
          v34 = 0LL;
        }
        EngCopyBits(v34, (SURFOBJ *)v7, 0LL, pxlo, &v105, &v93);
        v35 = v105.right;
        v105.left = v105.right;
        v32 = (unsigned int)(v14 + v105.right);
        if ( (int)v32 > v18 )
        {
          v32 = (unsigned int)v18;
        }
        v105.right = v32;
      }
      while ( v35 != v18 );
    }
    goto LABEL_40;
  }
  SURFMEM::~SURFMEM((__int64)&v90);
LABEL_44:
  v41 = Gre::Base::Globals((Gre::Base *)v17);
  GreReleaseSemaphoreCommon<10,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, *(_QWORD *)v41 + 1352LL);
  return 0LL;
}
