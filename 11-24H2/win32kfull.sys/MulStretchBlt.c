/*
 * XREFs of ?MulStretchBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAUtagCOLORADJUSTMENT@@PEAU_POINTL@@PEAU_RECTL@@54K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0MULTISURF@@QEAA@PEAU_SURFOBJ@@PEAU_RECTL@@@Z
 *     ??1MULTISURF@@QEAA@XZ
 *     ?bFindSurface@MSURF@@QEAAHPEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@@Z
 *     ?bInitXlateObj@EXLATEOBJ@@QEAAHPEAXJVXEPALOBJ@@111KKKK@Z
 *     ?bLoadSource@MULTISURF@@QEAAHPEAU_DISPSURF@@@Z
 *     ?bNextSurface@MSURF@@QEAAHXZ
 *     ?DrvRealizeHalftonePalette@@YAPEAVPALETTE@@PEAUHDEV__@@H@Z
 *     ?IsMetaRedirectionBitmap@@YAHPEAU_SURFOBJ@@@Z
 *     ?MulCopyDeviceToDIB@@YAHPEAU_SURFOBJ@@PEAVSURFMEM@@PEAU_RECTL@@@Z
 *     ?vAltUnlock@EXLATEOBJ@@QEAAXXZ
 *     ?vInit@MULTISURF@@AEAAXPEAU_SURFOBJ@@PEAU_RECTL@@@Z
 *     ?vSetup@ECLIPOBJTMPIFNEEDED@@QEAAXHPEAVREGION@@AEAVERECTL@@H@Z
 *     __security_check_cookie
 *     EngStretchBlt
 *     OffStretchBlt
 */

__int64 __fastcall MulStretchBlt(
        struct _SURFOBJ *a1,
        struct _SURFOBJ *a2,
        struct _SURFOBJ *a3,
        struct _CLIPOBJ *a4,
        XLATEOBJ *a5,
        struct tagCOLORADJUSTMENT *a6,
        struct _POINTL *a7,
        struct _RECTL *a8,
        RECTL *a9,
        struct _POINTL *a10,
        ULONG a11)
{
  RECTL *v11; // r14
  unsigned int v12; // edi
  struct _SURFOBJ *v13; // r15
  struct _SURFOBJ *v14; // rsi
  struct _RECTL v15; // xmm0
  HDEV hdev; // rbx
  LONG right; // eax
  struct _RECTL *v18; // rdx
  int v19; // r12d
  int v20; // ebx
  int Surface; // eax
  int v22; // esi
  __int64 *v24; // r8
  _DWORD *v25; // r9
  int v26; // r10d
  int v27; // eax
  __m128i v28; // xmm0
  int v29; // edx
  __int32 v30; // ebx
  __int32 v31; // ecx
  int v32; // esi
  int Source; // eax
  SURFOBJ *v34; // r8
  XLATEOBJ *v35; // r14
  PVOID *v36; // r12
  HDEV pulXlate; // rbx
  int v38; // esi
  __int64 v39; // r11
  struct _CLIPOBJ *v40; // r10
  BOOL (__stdcall *v41)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, COLORADJUSTMENT *, POINTL *, RECTL *, RECTL *, POINTL *, ULONG); // rbx
  RECTL *v42; // rcx
  int *v43; // rdx
  int v44; // eax
  LONG v45; // eax
  LONG v46; // ecx
  LONG v47; // edx
  LONG left; // r9d
  LONG v49; // r8d
  LONG v50; // r10d
  LONG top; // eax
  Gre::Base *bottom; // rcx
  struct Gre::Base::SESSION_GLOBALS *v53; // rax
  Gre::Base *v54; // rcx
  struct Gre::Base::SESSION_GLOBALS *v55; // r11
  __int64 v56; // rdx
  struct PALETTE *v57; // rax
  int v58; // r8d
  FLONG flXlate; // r12d
  int v60; // r9d
  ULONG iUniq; // r10d
  __int64 v62; // rax
  ULONG *v63; // r11
  ULONG v64; // r14d
  int inited; // eax
  XLATEOBJ *pxlo; // [rsp+20h] [rbp-E0h]
  RECTL *prclDest; // [rsp+38h] [rbp-C8h]
  RECTL *prclSrc; // [rsp+40h] [rbp-C0h]
  POINTL *pptlMask; // [rsp+48h] [rbp-B8h]
  __int64 iMode; // [rsp+50h] [rbp-B0h]
  int v71; // [rsp+70h] [rbp-90h]
  PVOID *p_pvScan0; // [rsp+78h] [rbp-88h]
  int v73[2]; // [rsp+80h] [rbp-80h] BYREF
  struct _RECTL *v74; // [rsp+88h] [rbp-78h]
  struct _SURFOBJ *v75; // [rsp+90h] [rbp-70h]
  __int64 v76; // [rsp+98h] [rbp-68h] BYREF
  char v77; // [rsp+A0h] [rbp-60h]
  int v78; // [rsp+A4h] [rbp-5Ch]
  CLIPOBJ *pco; // [rsp+A8h] [rbp-58h]
  XLATEOBJ *v80; // [rsp+B0h] [rbp-50h] BYREF
  struct Gre::Base::SESSION_GLOBALS *v81; // [rsp+B8h] [rbp-48h]
  POINTL *v82; // [rsp+C0h] [rbp-40h]
  POINTL *pptlHTOrg; // [rsp+C8h] [rbp-38h]
  COLORADJUSTMENT *pca; // [rsp+D0h] [rbp-30h]
  SURFOBJ *psoMask; // [rsp+D8h] [rbp-28h]
  __int64 v86; // [rsp+E0h] [rbp-20h] BYREF
  char v87; // [rsp+E8h] [rbp-18h]
  int v88; // [rsp+ECh] [rbp-14h]
  _DWORD v89[4]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v90; // [rsp+100h] [rbp+0h]
  int v91; // [rsp+108h] [rbp+8h]
  int v92; // [rsp+10Ch] [rbp+Ch]
  _BYTE v93[40]; // [rsp+110h] [rbp+10h] BYREF
  __int64 v94; // [rsp+138h] [rbp+38h]
  char v95; // [rsp+140h] [rbp+40h]
  int v96; // [rsp+144h] [rbp+44h]
  SURFOBJ *psoSrc; // [rsp+168h] [rbp+68h]
  RECTL *v98; // [rsp+170h] [rbp+70h]
  _BYTE v99[56]; // [rsp+180h] [rbp+80h] BYREF
  struct _DISPSURF *v100; // [rsp+1B8h] [rbp+B8h]
  int v101[2]; // [rsp+1C0h] [rbp+C0h]
  struct _CLIPOBJ *v102; // [rsp+1C8h] [rbp+C8h]
  int v103[2]; // [rsp+1D0h] [rbp+D0h]
  RECTL v104; // [rsp+1E0h] [rbp+E0h] BYREF
  struct _RECTL v105; // [rsp+1F0h] [rbp+F0h] BYREF
  __int128 v106; // [rsp+200h] [rbp+100h] BYREF
  _BYTE v107[56]; // [rsp+210h] [rbp+110h] BYREF
  _QWORD v108[4]; // [rsp+248h] [rbp+148h] BYREF
  SURFOBJ *psoDest; // [rsp+268h] [rbp+168h]
  RECTL *v110; // [rsp+270h] [rbp+170h]
  int v111; // [rsp+290h] [rbp+190h]
  __int64 v112; // [rsp+2A0h] [rbp+1A0h]
  int v113; // [rsp+2A8h] [rbp+1A8h]

  v11 = a9;
  v12 = 0;
  v13 = a2;
  v14 = a1;
  pca = a6;
  v15 = *a9;
  pptlHTOrg = a7;
  p_pvScan0 = &a2[-1].pvScan0;
  hdev = a2->hdev;
  v105 = v15;
  pco = a4;
  psoMask = a3;
  v75 = a1;
  v74 = a8;
  v82 = a10;
  v86 = 0LL;
  v87 = 0;
  v88 = 0;
  v81 = Gre::Base::Globals((Gre::Base *)a1);
  if ( v13->iType == 1 && hdev && ((_DWORD)hdev[10] & 0x20000) != 0 )
  {
    if ( !(unsigned int)MulCopyDeviceToDIB(v13, (struct SURFMEM *)&v86, &v105) )
    {
      goto LABEL_12;
    }
    if ( !v86 )
    {
LABEL_65:
      v12 = 1;
      goto LABEL_12;
    }
    v11 = &v105;
    v13 = (struct _SURFOBJ *)((v86 + 24) & -(__int64)(v86 != 0));
    p_pvScan0 = &v13[-1].pvScan0;
  }
  right = a8->right;
  v106 = 0LL;
  v76 = 0LL;
  v77 = 0;
  v78 = 0;
  if ( a8->left < right && a8->top < a8->bottom || IsMetaRedirectionBitmap(v14) )
  {
    v18 = a8;
    goto LABEL_5;
  }
  v27 = v25[14];
  v28 = *(__m128i *)v11;
  v89[3] = 0;
  v92 = 0;
  v104 = (RECTL)v28;
  v29 = v28.m128i_i32[2];
  v30 = v28.m128i_i32[1];
  v31 = v28.m128i_i32[3];
  v32 = _mm_cvtsi128_si32(v28);
  if ( v32 < 0 )
  {
    v32 = 0;
  }
  if ( v28.m128i_i32[2] > v27 )
  {
    v29 = v27;
  }
  if ( v28.m128i_i32[1] < 0 )
  {
    v30 = 0;
  }
  if ( v28.m128i_i32[3] > v25[15] )
  {
    v31 = v25[15];
  }
  if ( v29 <= v32 || v31 <= v30 )
  {
    SURFMEM::~SURFMEM((__int64)&v76);
    goto LABEL_65;
  }
  v89[1] = v29 - v32;
  v89[2] = v31 - v30;
  if ( v24 )
  {
    v90 = *v24;
  }
  else
  {
    v90 = 0LL;
  }
  LODWORD(iMode) = 0;
  LODWORD(pptlMask) = 0;
  LODWORD(prclSrc) = v26;
  v89[0] = v25[24];
  LODWORD(prclDest) = 0;
  v91 = v25[28] & 0x40000;
  LODWORD(pxlo) = 0;
  SURFMEM::bCreateDIB(
    (__int64)&v76,
    (__int64)v89,
    0LL,
    0LL,
    (__int64)pxlo,
    0LL,
    0LL,
    (__int64)prclDest,
    (__int64)prclSrc,
    (__int64)pptlMask,
    iMode);
  if ( !v76 )
  {
    goto LABEL_76;
  }
  v45 = v105.left - v32;
  v46 = v105.right - v32;
  v47 = v105.top - v30;
  left = a8->left;
  v49 = v105.bottom - v30;
  v50 = a8->right;
  v105.left -= v32;
  v105.right -= v32;
  v105.top -= v30;
  v105.bottom -= v30;
  if ( left < v50 )
  {
    LODWORD(v106) = left;
    DWORD2(v106) = v50;
    v104.left = v45;
    v104.right = v46;
  }
  else
  {
    LODWORD(v106) = v50;
    DWORD2(v106) = left;
    v104.left = v46;
    v104.right = v45;
  }
  top = a8->top;
  bottom = (Gre::Base *)(unsigned int)a8->bottom;
  if ( top < (int)bottom )
  {
    DWORD1(v106) = a8->top;
    HIDWORD(v106) = (_DWORD)bottom;
    v104.top = v47;
    v104.bottom = v49;
  }
  else
  {
    DWORD1(v106) = a8->bottom;
    HIDWORD(v106) = top;
    v104.top = v49;
    v104.bottom = v47;
  }
  v53 = Gre::Base::Globals(bottom);
  if ( !EngStretchBlt(
          (SURFOBJ *)((v76 + 24) & -(__int64)(v76 != 0)),
          v13,
          0LL,
          0LL,
          (XLATEOBJ *)((char *)v53 + 4552),
          0LL,
          0LL,
          &v104,
          v11,
          0LL,
          3u) )
  {
LABEL_76:
    SURFMEM::~SURFMEM((__int64)&v76);
    goto LABEL_12;
  }
  v18 = (struct _RECTL *)&v106;
  v14 = v75;
  v11 = &v105;
  v74 = (struct _RECTL *)&v106;
  v13 = (struct _SURFOBJ *)((v76 + 24) & -(__int64)(v76 != 0));
  p_pvScan0 = &v13[-1].pvScan0;
LABEL_5:
  v19 = 1;
  v71 = 1;
  if ( v14->iType != 3 || (v20 = 1, (HIDWORD(v14[1].hsurf) & 9) != 0) )
  {
    v20 = 0;
  }
  Surface = MSURF::bFindSurface((MSURF *)v99, v14, pco, v18);
  v94 = 0LL;
  v95 = 0;
  v96 = 0;
  v22 = Surface;
  MULTISURF::vInit((MULTISURF *)v93, v13, v11);
  if ( v20 )
  {
    MULTISURF::MULTISURF((MULTISURF *)v107, v75, v74);
    v71 = EngStretchBlt(psoDest, psoSrc, psoMask, pco, a5, pca, pptlHTOrg, v110, v98, v82, a11);
    v19 = v71;
    MULTISURF::~MULTISURF((MULTISURF *)v107);
  }
  if ( v22 )
  {
    do
    {
      *(_QWORD *)v73 = *(_QWORD *)v101;
      v80 = 0LL;
      Source = MULTISURF::bLoadSource((MULTISURF *)v93, (HDEV *)v100);
      v34 = psoSrc;
      v35 = a5;
      if ( !Source )
      {
        v36 = p_pvScan0;
        v38 = 1;
        goto LABEL_33;
      }
      v36 = &psoSrc[-1].pvScan0;
      pulXlate = psoSrc[1].hdev;
      v38 = 0;
      p_pvScan0 = &psoSrc[-1].pvScan0;
      if ( !*((_DWORD *)v100 + 6) )
      {
        goto LABEL_33;
      }
      v54 = (Gre::Base *)*((_QWORD *)v100 + 6);
      v55 = v81;
      v56 = *((_QWORD *)v81 + 471);
      if ( (*((_DWORD *)v54 + 539) & 0x100) != 0 )
      {
        v57 = DrvRealizeHalftonePalette(v54, 0);
        v34 = psoSrc;
        v56 = (__int64)v57;
        v55 = v81;
      }
      if ( !pulXlate )
      {
        if ( !a5 )
        {
          goto LABEL_89;
        }
        if ( a5[1].pulXlate )
        {
          pulXlate = (HDEV)a5[1].pulXlate;
          v58 = 0;
LABEL_92:
          if ( ((_DWORD)pulXlate[6] & 0x800) != 0 )
          {
            v58 = 0x2000;
            if ( v56 != *((_QWORD *)v55 + 471) )
            {
              v58 = 0x4000;
            }
          }
          goto LABEL_95;
        }
        if ( (a5->flXlate & 1) != 0 )
        {
LABEL_89:
          if ( v34 == v13 )
          {
            pulXlate = v75[1].hdev;
          }
        }
        else
        {
          v56 = *(_QWORD *)&a5[2].iSrcType;
          if ( !v56 )
          {
            v38 = 1;
            goto LABEL_33;
          }
          if ( *((_DWORD *)v36 + 24) == v75->iBitmapFormat )
          {
            pulXlate = v75[1].hdev;
          }
        }
      }
      v58 = 0;
      if ( pulXlate )
      {
        goto LABEL_92;
      }
LABEL_95:
      v38 = 0;
      if ( a5 )
      {
        flXlate = a5[1].flXlate;
        v60 = *(_DWORD *)&a5[1].iSrcType;
        iUniq = a5[1].iUniq;
      }
      else
      {
        flXlate = 0;
        v60 = 0;
        iUniq = 0;
      }
      v62 = *((_QWORD *)v55 + 471);
      if ( a5 )
      {
        v63 = a5[2].pulXlate;
        v64 = a5[3].iUniq;
      }
      else
      {
        v63 = 0LL;
        v64 = 0;
      }
      inited = EXLATEOBJ::bInitXlateObj(
                 (Gre::Base *)&v80,
                 (__int64)v63,
                 v64,
                 (__int64)pulXlate,
                 *(_QWORD *)(*(_QWORD *)v73 + 104LL),
                 v62,
                 v56,
                 flXlate,
                 v60,
                 iUniq,
                 v58);
      v34 = psoSrc;
      v36 = p_pvScan0;
      if ( inited )
      {
        v35 = v80;
      }
      else
      {
        v38 = 1;
        v35 = a5;
      }
LABEL_33:
      if ( !v38 )
      {
        v39 = *(_QWORD *)v101;
        v40 = v102;
        v108[3] = 0LL;
        LODWORD(psoDest) = 0;
        v111 = 1;
        v112 = 0LL;
        v108[0] = 0LL;
        v113 = 0;
        if ( (*(_DWORD *)(*(_QWORD *)v101 + 88LL) & 2) != 0 )
        {
          v41 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, COLORADJUSTMENT *, POINTL *, RECTL *, RECTL *, POINTL *, ULONG))(*((_QWORD *)v100 + 7) + 2840LL);
        }
        else
        {
          v41 = EngStretchBlt;
        }
        if ( v34->iType == 1 && v36[6] != *(PVOID *)(*(_QWORD *)v73 + 24LL) )
        {
          v41 = EngStretchBlt;
        }
        if ( a11 == 4 && (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v73 + 24LL) + 1808LL) & 0x10) == 0 )
        {
          v41 = EngStretchBlt;
        }
        v42 = v98;
        if ( v98->left < 0 || v98->top < 0 || v98->right > v34->sizlBitmap.cx || v98->bottom > v34->sizlBitmap.cy )
        {
          v41 = EngStretchBlt;
        }
        else if ( v41 != EngStretchBlt )
        {
          goto LABEL_43;
        }
        if ( a11 == 4 && pco && pco->iDComplexity )
        {
          v43 = *(int **)v103;
          if ( **(_DWORD **)v103 || *(_DWORD *)(*(_QWORD *)v103 + 4LL) )
          {
            v38 = 1;
            ECLIPOBJTMPIFNEEDED::vSetup(
              (ECLIPOBJTMPIFNEEDED *)v107,
              1,
              *(struct REGION **)&v102[2].rclBounds.top,
              (struct ERECTL *)&v102->rclBounds,
              1u);
            if ( v108[0] )
            {
              v39 = *(_QWORD *)v101;
              v40 = (struct _CLIPOBJ *)v107;
              v42 = v98;
              v38 = 0;
              v34 = psoSrc;
              goto LABEL_43;
            }
LABEL_45:
            if ( v113 )
            {
              RGNOBJ::vDeleteRGNOBJ((__int64)v108);
            }
            goto LABEL_47;
          }
        }
        else
        {
LABEL_43:
          v43 = *(int **)v103;
        }
        *(_QWORD *)v73 = 0LL;
        v71 &= OffStretchBlt(
                 (__int64 (__fastcall *)(__int64, __int64, __int64, struct _CLIPOBJ *, __int64, __int64, __int64 *, _DWORD *, _DWORD *, __int64, int))v41,
                 v43,
                 v39,
                 v73,
                 (__int64)v34,
                 (__int64)psoMask,
                 v40,
                 (__int64)v35,
                 (__int64)pca,
                 (__int64 *)pptlHTOrg,
                 &v74->left,
                 v42,
                 (__int64)v82,
                 a11);
        goto LABEL_45;
      }
LABEL_47:
      v44 = 0;
      if ( !v38 )
      {
        v44 = v71;
      }
      v19 = v44;
      v71 = v44;
      EXLATEOBJ::vAltUnlock((Gre::Base **)&v80);
    }
    while ( (unsigned int)MSURF::bNextSurface((MSURF *)v99) );
  }
  MULTISURF::~MULTISURF((MULTISURF *)v93);
  SURFMEM::~SURFMEM((__int64)&v76);
  v12 = v19;
LABEL_12:
  SURFMEM::~SURFMEM((__int64)&v86);
  return v12;
}
