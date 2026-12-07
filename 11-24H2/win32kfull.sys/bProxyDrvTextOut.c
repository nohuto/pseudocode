/*
 * XREFs of ?bProxyDrvTextOut@@YA?AV?$ReturnValueTracer@H@@AEAVXDCOBJ@@PEAVSURFACE@@AEAVESTROBJ@@AEAVECLIPOBJ@@PEAU_RECTL@@4PEAU_BRUSHOBJ@@5PEAU_POINTL@@AEAVRFONTOBJ@@PEAUHDEV__@@K4@Z
 * Callers:
 *     ?GrepExtTextOutWLocked@@YA?AV?$ReturnValueTracer@H@@AEAVXDCOBJ@@HHIPEBUtagRECT@@PEBGHPEBHKPEAXKAEBUTag@RFONTOBJ@@@Z
 * Callees:
 *     ??0?$ReturnValueTracer@K@@QEAA@K@Z
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?bSupportsClearTypeAlways@PDEVOBJ@@SA_NP6AHPEAU_SURFOBJ@@PEAU_STROBJ@@PEAU_FONTOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@4PEAU_BRUSHOBJ@@5PEAU_POINTL@@K@Z@Z
 *     ?bTextToPathWorkhorse@ESTROBJ@@QEAAHAEAVEPATHOBJ@@@Z
 *     ?EPATHOBJ_bSimpleFill@@YA?AV?$ReturnValueTracer@H@@PEAVEPATHOBJ@@KPEAUHDEV__@@PEAVSURFACE@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@KK@Z
 *     ?EPATHOBJ_bSimpleStroke@@YAHPEAVEPATHOBJ@@KPEAUHDEV__@@PEAVSURFACE@@PEAU_CLIPOBJ@@PEAVEXFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@PEAU_LINEATTRS@@K@Z
 *     ?pdcoAA@SURFACE@@QEAAXPEAVXDCOBJ@@@Z
 *     ?pfnTextOut@SURFACE@@QEAAP6AHPEAU_SURFOBJ@@PEAU_STROBJ@@PEAU_FONTOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@4PEAU_BRUSHOBJ@@5PEAU_POINTL@@K@ZXZ
 *     ?ptlBaseLineAdjustSet@ESTROBJ@@QEAAXAEAU_POINTL@@@Z
 *     ?TextOutBitBlt@@YAXPEAVSURFACE@@AEAVRFONTOBJ@@PEAU_SURFOBJ@@2PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@6PEAU_BRUSHOBJ@@6K@Z
 *     ?UMPDAcquireRFONTSem@@YAXAEAVRFONTOBJ@@PEAVUMPDOBJ@@KKPEBH@Z
 *     ?UMPDReleaseRFONTSem@@YAHAEAVRFONTOBJ@@PEAVUMPDOBJ@@PEAK2PEAPEAH@Z
 *     ?vFontSet@ESTROBJ@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     bOutOfBounds
 */

__int64 __fastcall bProxyDrvTextOut(
        _DWORD *a1,
        struct XDCOBJ *a2,
        SURFACE *a3,
        int *a4,
        CLIPOBJ *a5,
        __int64 a6,
        RECTL *a7,
        BRUSHOBJ *a8,
        struct _BRUSHOBJ *a9,
        struct _POINTL *a10,
        struct RFONTOBJ *a11,
        HDEV a12,
        unsigned int a13,
        LONG *a14)
{
  struct RFONTOBJ *v15; // rbx
  _DWORD *v16; // r10
  CLIPOBJ *pco; // rsi
  struct _SURFOBJ *v18; // r9
  RECTL *v19; // r12
  SURFACE *v20; // r14
  _WORD *v21; // r11
  _WORD *v22; // rax
  _DWORD *v23; // rdx
  int v24; // r13d
  _BOOL8 v25; // r8
  int v26; // r15d
  _DWORD *v27; // rdx
  int v28; // r13d
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r10
  _DWORD *v33; // rax
  int v34; // eax
  struct _SURFOBJ *v35; // r8
  __int64 v36; // r10
  struct _SURFOBJ *v37; // rcx
  int dhsurf; // edx
  struct _POINTL *v39; // rax
  LONG v40; // eax
  __int64 v41; // rcx
  __int64 v42; // r9
  __int128 v43; // xmm0
  BOOL (__stdcall *v44)(SURFOBJ *, STROBJ *, FONTOBJ *, CLIPOBJ *, RECTL *, RECTL *, BRUSHOBJ *, BRUSHOBJ *, POINTL *, MIX); // r12
  int v45; // edx
  int *v46; // rbx
  __int64 v47; // rax
  unsigned int v48; // r14d
  unsigned int v49; // r15d
  int v50; // eax
  __int64 v51; // rax
  struct RFONTOBJ *v52; // rsi
  _DWORD *v53; // rdx
  _WORD *v54; // r8
  _WORD *v55; // r10
  _WORD *v56; // rcx
  _DWORD *v57; // r9
  LONG v58; // edx
  LONG v59; // eax
  __int64 v60; // rbx
  int *v61; // r14
  unsigned int v62; // r15d
  unsigned int v63; // r12d
  bool v64; // zf
  int v65; // eax
  int v66; // eax
  LONG left; // ecx
  LONG right; // ecx
  LONG top; // ecx
  LONG bottom; // ecx
  XFORMOBJ *pxo; // [rsp+28h] [rbp-D8h]
  struct _POINTL *v72; // [rsp+38h] [rbp-C8h]
  struct _POINTL *v73; // [rsp+40h] [rbp-C0h]
  int v74; // [rsp+60h] [rbp-A0h]
  int v75; // [rsp+64h] [rbp-9Ch]
  _DWORD *v76; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v77; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v78; // [rsp+74h] [rbp-8Ch] BYREF
  SURFACE *v79; // [rsp+78h] [rbp-88h]
  RECTL *v80; // [rsp+80h] [rbp-80h]
  int v81; // [rsp+88h] [rbp-78h]
  int v82; // [rsp+8Ch] [rbp-74h]
  struct RFONTOBJ *v83; // [rsp+90h] [rbp-70h]
  int *v84; // [rsp+98h] [rbp-68h] BYREF
  struct _POINTL *v85; // [rsp+A0h] [rbp-60h]
  CLIPOBJ *v86; // [rsp+A8h] [rbp-58h]
  struct _POINTL v87; // [rsp+B0h] [rbp-50h] BYREF
  BRUSHOBJ *v88; // [rsp+B8h] [rbp-48h]
  _BOOL8 v89; // [rsp+C0h] [rbp-40h]
  HDEV v90; // [rsp+C8h] [rbp-38h]
  struct XDCOBJ *v91; // [rsp+D0h] [rbp-30h]
  struct _BRUSHOBJ *v92; // [rsp+D8h] [rbp-28h]
  _WORD *v93; // [rsp+E0h] [rbp-20h]
  int v94; // [rsp+E8h] [rbp-18h] BYREF
  _WORD *v95; // [rsp+F0h] [rbp-10h]
  __int64 v96; // [rsp+F8h] [rbp-8h]
  _DWORD *v97; // [rsp+100h] [rbp+0h]
  __int64 v98; // [rsp+108h] [rbp+8h]
  struct _LINEATTRS v99; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v100[4]; // [rsp+140h] [rbp+40h] BYREF
  unsigned int v101; // [rsp+144h] [rbp+44h]
  __int64 v102; // [rsp+148h] [rbp+48h]
  int v103[10]; // [rsp+1C0h] [rbp+C0h] BYREF
  int v104[10]; // [rsp+1E8h] [rbp+E8h] BYREF

  v15 = a11;
  v16 = a1;
  pco = a5;
  v18 = (struct _SURFOBJ *)a2;
  v19 = a7;
  v20 = a3;
  v21 = (_WORD *)*((_QWORD *)a4 + 5);
  v96 = a6;
  v88 = a8;
  v92 = a9;
  v85 = a10;
  v90 = a12;
  v82 = *a4;
  v98 = *((_QWORD *)a4 + 7);
  v22 = (_WORD *)*((_QWORD *)a4 + 25);
  v97 = a1;
  *((_QWORD *)a4 + 4) = 0LL;
  v91 = a2;
  v23 = *(_DWORD **)a11;
  v95 = v22;
  v79 = a3;
  v24 = 1;
  v86 = a5;
  v25 = 0LL;
  LODWORD(v22) = v23[181];
  v80 = a7;
  v83 = a11;
  v81 = 0;
  v87 = 0LL;
  v75 = 1;
  v93 = v21;
  v89 = 0LL;
  if ( ((unsigned __int8)v22 & 4) != 0 )
  {
    v89 = 0LL;
    if ( v23[52] == 1 )
    {
      v25 = *((_DWORD *)v18->dhsurf + 439) != v23[97];
      v89 = v25;
    }
  }
  *(_QWORD *)(a4 + 1) = 0LL;
  v26 = 0;
  v27 = *(_DWORD **)a11;
  v74 = 0;
  if ( *(_DWORD *)(*(_QWORD *)a11 + 848LL) + 4 > 0 )
  {
    v28 = 0;
    while ( 1 )
    {
      v76 = 0LL;
      if ( v26 )
      {
        break;
      }
      v34 = a4[62] + a4[63] + a4[64];
      v35 = (struct _SURFOBJ *)(unsigned int)v27[212];
      if ( (_DWORD)v35 )
      {
        v18 = (struct _SURFOBJ *)*((_QWORD *)a4 + 33);
        v36 = (unsigned int)v35;
        v37 = v18;
        do
        {
          if ( v18 )
          {
            dhsurf = (int)v37->dhsurf;
          }
          else
          {
            dhsurf = 0;
          }
          v34 += dhsurf;
          v37 = (struct _SURFOBJ *)((char *)v37 + 4);
          --v36;
        }
        while ( v36 );
      }
      if ( v34 == v82 )
      {
        if ( v19 )
        {
          left = *a14;
          if ( *a14 <= v19->left )
          {
            left = v19->left;
          }
          pco->rclBounds.left = left;
          right = a14[2];
          if ( right >= v19->right )
          {
            right = v19->right;
          }
          pco->rclBounds.right = right;
          top = a14[1];
          if ( top <= v19->top )
          {
            top = v19->top;
          }
          pco->rclBounds.top = top;
          bottom = a14[3];
          if ( bottom >= v19->bottom )
          {
            bottom = v19->bottom;
          }
          pco->rclBounds.bottom = bottom;
        }
        if ( pco->rclBounds.left < pco->rclBounds.right && pco->rclBounds.top < pco->rclBounds.bottom && v19 )
        {
          v39 = v85;
          ++*((_DWORD *)v20 + 23);
          TextOutBitBlt(v20, v15, v35, v18, pco, (struct _XLATEOBJ *)pxo, v19, v72, v73, v92, v39);
        }
        pco->rclBounds.left = *a14;
        pco->rclBounds.top = a14[1];
        pco->rclBounds.right = a14[2];
        v40 = a14[3];
        v28 = 0;
        v19 = 0LL;
        v80 = 0LL;
        pco->rclBounds.bottom = v40;
        goto LABEL_49;
      }
      v52 = v15;
LABEL_56:
      v53 = (_DWORD *)*((_QWORD *)a4 + 26);
      v54 = v21;
      v55 = v95;
      v56 = v95;
      v57 = &v53[v82];
      while ( v53 < v57 )
      {
        if ( *v53 == v26 )
        {
          *v56++ = *v54;
        }
        ++v54;
        ++v53;
      }
      *((_QWORD *)a4 + 5) = v55;
      v41 = v56 - v55;
      v81 += v41;
      *a4 = v41;
      ESTROBJ::vFontSet((ESTROBJ *)a4, v26);
      if ( v26 )
      {
        v42 = *(_QWORD *)v15;
        if ( *(_DWORD *)(*(_QWORD *)v15 + 308LL) - *(_DWORD *)(*(_QWORD *)v15 + 312LL) == v76[77] - v76[78] )
        {
          v58 = (*(_DWORD *)(v42 + 320) - v76[80]) >> 4;
          v59 = (*(_DWORD *)(v42 + 324) - v76[81]) >> 4;
          v87.x = v58;
          v87.y = v59;
          if ( v59 || v58 )
          {
            ESTROBJ::ptlBaseLineAdjustSet((ESTROBJ *)a4, &v87);
          }
        }
      }
      v43 = *(_OWORD *)(a4 + 3);
      *((_QWORD *)a4 + 7) = v52;
      *(_OWORD *)(a4 + 45) = v43;
      if ( (*(_DWORD *)(*(_QWORD *)v52 + 88LL) & 2) == 0 )
      {
        if ( !(unsigned int)bOutOfBounds((STROBJ *)a4, (__int64)v52) )
        {
          v44 = SURFACE::pfnTextOut(v20);
          if ( PDEVOBJ::bSupportsClearTypeAlways((__int64 (__fastcall *)(struct _SURFOBJ *, STROBJ *, FONTOBJ *, CLIPOBJ *, RECTL *, RECTL *, BRUSHOBJ *, BRUSHOBJ *, POINTL *, MIX))v44) )
          {
            if ( (v45 & 0x10010000) != 0 )
            {
              SURFACE::pdcoAA(v20, v91);
            }
          }
          else if ( (v45 & 0x10000) != 0
                 && ((*(_DWORD *)(*(_QWORD *)v91 + 72LL) & 0x1000000) == 0 || (v45 & 0x10000000) != 0) )
          {
            if ( v44 != EngTextOut )
            {
              SURFACE::pdcoAA(v20, v91);
            }
            v44 = (BOOL (__stdcall *)(SURFOBJ *, STROBJ *, FONTOBJ *, CLIPOBJ *, RECTL *, RECTL *, BRUSHOBJ *, BRUSHOBJ *, POINTL *, MIX))SpTextOut;
          }
          v46 = v104;
          v47 = *((_QWORD *)v20 + 6);
          v48 = 0;
          v78 = 0;
          v49 = 0;
          v77 = 0;
          v84 = v104;
          if ( v52 != v83 && (*(_DWORD *)(v47 + 40) & 0x8000) != 0 )
          {
            v50 = UMPDReleaseRFONTSem(v83, 0LL, &v78, &v77, (void **)&v84);
            v48 = v78;
            v28 = v50;
            v49 = v77;
            v46 = v84;
          }
          v51 = v96;
          if ( v81 != v82 )
          {
            v51 = 0LL;
          }
          v73 = v85;
          v72 = (struct _POINTL *)v92;
          pxo = (XFORMOBJ *)v80;
          v75 = ((unsigned int (__fastcall *)(char *, int *, _QWORD, CLIPOBJ *, __int64))v44)(
                  (char *)v79 + 24,
                  a4,
                  *(_QWORD *)v52,
                  v86,
                  v51) != 0
              ? v75
              : 0;
          if ( v28 )
          {
            UMPDAcquireRFONTSem(v83, 0LL, v48, v49, v46);
            v28 = 0;
            if ( v46 && v46 != v104 )
            {
              Win32FreePool(v46);
            }
          }
          else
          {
            v28 = 0;
          }
          v20 = v79;
          SURFACE::pdcoAA(v79, 0LL);
          v15 = v83;
          v26 = v74;
        }
        v19 = 0LL;
        v80 = 0LL;
        goto LABEL_48;
      }
      PATHMEMOBJ::PATHMEMOBJ((__int64)v100);
      if ( v102 )
      {
        v60 = *((_QWORD *)v20 + 6);
        v61 = v103;
        v77 = 0;
        v84 = v103;
        v62 = 0;
        v78 = 0;
        v63 = 0;
        v75 = ESTROBJ::bTextToPathWorkhorse((STROBJ *)a4, (struct EPATHOBJ *)v100);
        if ( v75 )
        {
          v64 = (*(_DWORD *)(v60 + 40) & 0x8000) == 0;
          v15 = v83;
          if ( !v64 )
          {
            v65 = UMPDReleaseRFONTSem(v83, 0LL, &v77, &v78, (void **)&v84);
            v62 = v77;
            v28 = v65;
            v63 = v78;
            v61 = v84;
          }
          if ( (*(_DWORD *)(*(_QWORD *)v52 + 724LL) & 0x8000) != 0 )
          {
            if ( v101 > 1 )
            {
              v66 = *EPATHOBJ_bSimpleFill(&v94, (__int64)v100, a13, (__int64)v90, v79, v86, v88, v85, 0xD0Du, 2u);
              goto LABEL_90;
            }
          }
          else
          {
            *(_OWORD *)&v99.fl = glaSimpleStroke;
            memset(&v99.eMiterLimit, 0, 24);
            v66 = EPATHOBJ_bSimpleStroke((struct EPATHOBJ *)v100, a13, v90, v79, v86, 0LL, v88, v85, &v99, 0xD0Du);
LABEL_90:
            v75 = v66;
          }
          if ( v28 )
          {
            UMPDAcquireRFONTSem(v15, 0LL, v62, v63, v61);
            v28 = 0;
            if ( v61 && v61 != v103 )
            {
              Win32FreePool(v61);
            }
          }
          else
          {
LABEL_92:
            v28 = 0;
          }
          v20 = v79;
          v26 = v74;
          v19 = v80;
          goto LABEL_78;
        }
        v15 = v83;
        goto LABEL_92;
      }
      EngSetLastError(8u);
      v75 = 0;
LABEL_78:
      PATHMEMOBJ::~PATHMEMOBJ((__int64)v100);
LABEL_48:
      pco = v86;
      *(_OWORD *)(a4 + 3) = *(_OWORD *)(a4 + 45);
LABEL_49:
      v76 = 0LL;
LABEL_11:
      RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v76);
      v27 = *(_DWORD **)v15;
      ++v26;
      v25 = v89;
      v21 = v93;
      v74 = v26;
      if ( v26 >= *(_DWORD *)(*(_QWORD *)v15 + 848LL) + 4 )
      {
        v24 = v75;
        v16 = v97;
        goto LABEL_13;
      }
    }
    switch ( v26 )
    {
      case 1:
        if ( v25 || !a4[62] )
        {
          goto LABEL_11;
        }
        v33 = (_DWORD *)*((_QWORD *)v27 + 91);
        break;
      case 2:
        if ( v25 || !a4[63] )
        {
          goto LABEL_11;
        }
        v33 = (_DWORD *)*((_QWORD *)v27 + 92);
        break;
      case 3:
        if ( v25 || !a4[64] )
        {
          goto LABEL_11;
        }
        v33 = (_DWORD *)*((_QWORD *)v27 + 93);
        break;
      default:
        if ( v25 )
        {
          goto LABEL_11;
        }
        v29 = *((_QWORD *)a4 + 33);
        if ( !v29 )
        {
          goto LABEL_11;
        }
        v30 = (unsigned int)(v26 - 4);
        if ( !*(_DWORD *)(v29 + 4 * v30) )
        {
          goto LABEL_11;
        }
        v76 = *(_DWORD **)(*((_QWORD *)v27 + 94) + 8 * v30);
        goto LABEL_55;
    }
    v76 = v33;
LABEL_55:
    v52 = (struct RFONTOBJ *)&v76;
    goto LABEL_56;
  }
LABEL_13:
  *((_QWORD *)a4 + 7) = v98;
  *((_QWORD *)a4 + 5) = v21;
  ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(v16, v24);
  return v31;
}
