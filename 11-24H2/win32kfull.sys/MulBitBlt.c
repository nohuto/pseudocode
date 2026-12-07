/*
 * XREFs of ?MulBitBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 * Callers:
 *     ?ExtTextOutRect@@YA?AV?$ReturnValueTracer@H@@AEAVXDCOBJ@@PEAUtagRECT@@AEBUTag@RFONTOBJ@@@Z
 *     ?GrePatBltLockedDC@@YAHAEAVXDCOBJ@@AEAVEXFORMOBJ@@PEAVERECTL@@KPEAVSURFACE@@KKKK@Z
 *     ?MulCopyBits@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@@Z
 *     ?MulCopyDeviceToDIB@@YAHPEAU_SURFOBJ@@PEAVSURFMEM@@PEAU_RECTL@@@Z
 * Callees:
 *     ??0MULTISURF@@QEAA@PEAU_SURFOBJ@@PEAU_RECTL@@@Z
 *     ??1MULTISURF@@QEAA@XZ
 *     ?bBitBltFromScreen@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?bBitBltScreenToScreen@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?bFindSurface@MSURF@@QEAAHPEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@@Z
 *     ?bInitXlateObj@EXLATEOBJ@@QEAAHPEAXJVXEPALOBJ@@111KKKK@Z
 *     ?bLoadSourceNotMetaDEVBITMAP@MULTISURF@@AEAAHPEAUHDEV__@@@Z
 *     ?bNextSurface@MSURF@@QEAAHXZ
 *     ?CLIPOBJ_vOffset@@YAXPEAU_CLIPOBJ@@JJ@Z
 *     ?DrvRealizeHalftonePalette@@YAPEAVPALETTE@@PEAUHDEV__@@H@Z
 *     ?IsMetaDevBitmapForMirroring@@YAHPEAU_SURFOBJ@@@Z
 *     ?LoadElement@MULTIBRUSH@@QEAAXPEAU_DISPSURF@@PEAVSURFACE@@@Z
 *     ?SpBitBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?SpCopyBits@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@@Z
 *     ?StoreElement@MULTIBRUSH@@QEAAXJ@Z
 *     ?vRestore@MSURF@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     BRUSHOBJ_pvGetRbrush
 *     EngBitBlt
 *     memset_0
 */

__int64 __fastcall MulBitBlt(
        struct _SURFOBJ *a1,
        struct _SURFOBJ *a2,
        struct _SURFOBJ *a3,
        struct _CLIPOBJ *a4,
        struct _XLATEOBJ *a5,
        struct _RECTL *a6,
        struct _POINTL *a7,
        struct _POINTL *a8,
        struct _BRUSHOBJ *a9,
        struct _POINTL *a10,
        ROP4 rop4)
{
  USHORT iType; // si
  unsigned int v15; // edi
  char v16; // bl
  DHPDEV dhpdev; // r15
  char v19; // al
  __int64 v20; // rdx
  int v21; // r14d
  int v22; // ecx
  int v23; // esi
  BRUSHOBJ *v24; // rbx
  int dhsurf_high; // ecx
  DHPDEV v26; // rax
  int v27; // r14d
  struct _DISPSURF *v28; // r9
  SURFOBJ *v29; // r14
  struct _RECTL *v30; // rbx
  struct _RECTL *v31; // rsi
  int v32; // r8d
  struct _SURFOBJ *v33; // r10
  BOOL (__stdcall *v34)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // rcx
  struct _CLIPOBJ *v35; // rsi
  SURFOBJ *v36; // rdx
  POINTL *v37; // r8
  unsigned int v38; // r15d
  unsigned int v39; // r14d
  LONG y; // eax
  Gre::Base *v41; // rcx
  int v42; // eax
  int v43; // r14d
  int v44; // r15d
  int top; // eax
  BOOL (__stdcall *v46)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4); // r15
  POINTL *v47; // r14
  int v48; // r8d
  LONG v49; // eax
  CLIPOBJ **p_pco; // rax
  struct _CLIPOBJ *v51; // rsi
  int v52; // eax
  void *v53; // rdx
  PVOID Rbrush; // rax
  _DWORD *v55; // rsi
  __int64 v56; // rdx
  int v57; // r8d
  struct Gre::Base::SESSION_GLOBALS *v58; // r11
  struct _SURFOBJ *v59; // r15
  HDEV hdev; // rsi
  __int64 v61; // rdx
  struct PALETTE *v62; // rax
  int v63; // r8d
  FLONG flXlate; // r14d
  int v65; // r9d
  ULONG iUniq; // r10d
  __int64 v67; // rax
  ULONG *pulXlate; // r11
  int inited; // eax
  XLATEOBJ *pxlo; // [rsp+20h] [rbp-E0h]
  char v71; // [rsp+60h] [rbp-A0h]
  USHORT v72; // [rsp+68h] [rbp-98h]
  POINTL *v73; // [rsp+68h] [rbp-98h]
  int v74; // [rsp+68h] [rbp-98h]
  struct _CLIPOBJ *v75; // [rsp+68h] [rbp-98h]
  BOOL v76; // [rsp+70h] [rbp-90h]
  int v77; // [rsp+78h] [rbp-88h]
  BOOL (__stdcall *v78)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // [rsp+78h] [rbp-88h]
  int v79; // [rsp+78h] [rbp-88h]
  struct _RECTL *v80; // [rsp+80h] [rbp-80h] BYREF
  struct _XLATEOBJ *v81; // [rsp+88h] [rbp-78h]
  struct _SURFOBJ *v82; // [rsp+90h] [rbp-70h]
  BRUSHOBJ *pbo; // [rsp+98h] [rbp-68h]
  CLIPOBJ *pco; // [rsp+A0h] [rbp-60h] BYREF
  struct _SURFOBJ *v85; // [rsp+A8h] [rbp-58h]
  POINTL *pptlBrush; // [rsp+B0h] [rbp-50h]
  POINTL *pptlMask; // [rsp+B8h] [rbp-48h]
  SURFOBJ *psoMask; // [rsp+C0h] [rbp-40h]
  struct _SURFOBJ *v89; // [rsp+C8h] [rbp-38h]
  unsigned __int64 v90; // [rsp+D0h] [rbp-30h] BYREF
  struct _POINTL v91; // [rsp+D8h] [rbp-28h] BYREF
  unsigned __int64 v92; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v93; // [rsp+E8h] [rbp-18h] BYREF
  struct Gre::Base::SESSION_GLOBALS *v94; // [rsp+F0h] [rbp-10h]
  int v95; // [rsp+F8h] [rbp-8h] BYREF
  int iSolidColor; // [rsp+FCh] [rbp-4h]
  BRUSHOBJ *v97; // [rsp+100h] [rbp+0h]
  __int64 v98; // [rsp+108h] [rbp+8h]
  __int64 v99; // [rsp+110h] [rbp+10h]
  PVOID v100; // [rsp+118h] [rbp+18h]
  __int64 v101; // [rsp+120h] [rbp+20h]
  struct _RECTL v102; // [rsp+130h] [rbp+30h] BYREF
  PVOID *p_pvScan0; // [rsp+140h] [rbp+40h] BYREF
  _DWORD v104[4]; // [rsp+148h] [rbp+48h] BYREF
  DHPDEV v105; // [rsp+158h] [rbp+58h]
  DHSURF dhsurf; // [rsp+160h] [rbp+60h]
  __int64 v107; // [rsp+168h] [rbp+68h]
  char v108; // [rsp+170h] [rbp+70h]
  int v109; // [rsp+174h] [rbp+74h]
  int v110; // [rsp+188h] [rbp+88h]
  int hsurf; // [rsp+18Ch] [rbp+8Ch]
  __int64 v112; // [rsp+190h] [rbp+90h]
  SURFOBJ *psoSrc; // [rsp+198h] [rbp+98h]
  POINTL *pptlSrc; // [rsp+1A0h] [rbp+A0h]
  _BYTE v115[56]; // [rsp+1B0h] [rbp+B0h] BYREF
  struct _DISPSURF *v116; // [rsp+1E8h] [rbp+E8h]
  struct _SURFOBJ *v117; // [rsp+1F0h] [rbp+F0h]
  struct _CLIPOBJ *v118; // [rsp+1F8h] [rbp+F8h]
  unsigned int *v119; // [rsp+200h] [rbp+100h]
  _BYTE v120[88]; // [rsp+210h] [rbp+110h] BYREF
  SURFOBJ *psoTrg; // [rsp+268h] [rbp+168h]
  RECTL *prclTrg; // [rsp+270h] [rbp+170h]
  struct _RECTL v123; // [rsp+280h] [rbp+180h] BYREF
  struct _RECTL v124; // [rsp+290h] [rbp+190h] BYREF

  pbo = a9;
  v80 = a6;
  pptlMask = a8;
  psoMask = a3;
  v82 = a1;
  pptlBrush = a10;
  pco = a4;
  v85 = (struct _SURFOBJ *)a7;
  memset_0(v115, 0, 0x60uLL);
  iType = a1->iType;
  v15 = 0;
  if ( iType != 3 || (v77 = 1, (HIDWORD(a1[1].hsurf) & 9) != 0) )
  {
    v77 = 0;
  }
  if ( !a2 || (v16 = 1, a2->iType != 1) )
  {
    v16 = 0;
  }
  v102 = *v80;
  v94 = Gre::Base::Globals((Gre::Base *)1);
  if ( !v16 )
  {
    dhpdev = v82->dhpdev;
    v76 = 1;
    v72 = v82->iType;
    if ( v72 && (unsigned int)MSURF::bFindSurface((MSURF *)v115, v82, pco, v80) )
    {
      v19 = 1;
      v20 = *((_QWORD *)dhpdev + 6);
      v21 = *((_DWORD *)dhpdev + 4);
      v22 = ((unsigned __int16)rop4 ^ (unsigned __int16)(rop4 >> 4)) & 0xF0F;
    }
    else
    {
      v19 = 0;
      v22 = 0;
      v20 = 0LL;
      dhpdev = 0LL;
      v21 = 0;
    }
    v71 = v19;
    v23 = 1;
    v99 = 0LL;
    v95 = 1;
    v24 = (BRUSHOBJ *)((unsigned __int64)pbo & -(__int64)(v19 != 0));
    v97 = v24;
    if ( v20 )
    {
      v98 = v20 - 24;
    }
    else
    {
      v98 = 0LL;
    }
    v101 = -1LL;
    v100 = 0LL;
    iSolidColor = -1;
    if ( v24 )
    {
      v53 = *(void **)(((unsigned __int64)pbo & -(__int64)(v19 != 0)) + 8);
      v100 = v53;
      if ( v22 && v24->iSolidColor == -1 )
      {
        v99 = *(_QWORD *)(((unsigned __int64)pbo & -(__int64)(v19 != 0)) + 0x58);
        if ( !v53 )
        {
          Rbrush = BRUSHOBJ_pvGetRbrush(v24);
          v24->pvRbrush = Rbrush;
          v55 = Rbrush;
          v100 = Rbrush;
          if ( Rbrush )
          {
            memset_0(Rbrush, 0, 16 * v21 + 8);
            *v55 = *((_DWORD *)dhpdev + 4);
            v23 = v95;
            *((_DWORD *)v24->pvRbrush - 2) = 1;
          }
          else
          {
            v23 = 0;
            v95 = 0;
          }
        }
      }
      else
      {
        iSolidColor = v24->iSolidColor;
      }
    }
    v107 = 0LL;
    v108 = 0;
    v109 = 0;
    v110 = 0;
    v112 = 0LL;
    if ( a2 )
    {
      psoSrc = a2;
      pptlSrc = (POINTL *)v104;
      dhsurf_high = HIDWORD(v85->dhsurf);
      v104[0] = v85->dhsurf;
      v104[1] = dhsurf_high;
      v104[2] = v102.right + v104[0] - v102.left;
      v26 = a2->dhpdev;
      v104[3] = v102.bottom + dhsurf_high - v102.top;
      v105 = v26;
      if ( v26 )
      {
        p_pvScan0 = &a2[-1].pvScan0;
        dhsurf = a2->dhsurf;
        hsurf = (int)a2[1].hsurf;
        if ( IsMetaDevBitmapForMirroring(a2) && ((_DWORD)a2->hdev[10] & 0x20000) != 0 )
        {
          v112 = v56;
          v110 = v57;
          a2->iType = 0;
          a2->dhsurf = 0LL;
          a2->dhpdev = 0LL;
          LODWORD(a2[1].hsurf) = 0;
        }
        else if ( a2->iType || (a2->fjBitmap & 0x20) != 0 )
        {
          v110 = 2;
        }
      }
    }
    else
    {
      psoSrc = 0LL;
      pptlSrc = (POINTL *)v104;
      v105 = 0LL;
    }
    if ( v77 || !v72 )
    {
      MULTISURF::MULTISURF((MULTISURF *)v120, v82, v80);
      v76 = EngBitBlt(psoTrg, psoSrc, psoMask, pco, a5, prclTrg, pptlSrc, pptlMask, pbo, pptlBrush, rop4);
      v27 = v76;
      MULTISURF::~MULTISURF((MULTISURF *)v120);
    }
    else
    {
      v27 = 1;
    }
    if ( v71 )
    {
      if ( v23 )
      {
        while ( 1 )
        {
          if ( !v105 )
          {
            goto LABEL_23;
          }
          if ( !v112 )
          {
            break;
          }
          v28 = v116;
          psoSrc = *(SURFOBJ **)(*(_QWORD *)(v112 + 8) + 8LL * *((unsigned int *)v116 + 4));
          if ( !psoSrc )
          {
            psoSrc = (SURFOBJ *)(p_pvScan0 + 3);
          }
LABEL_24:
          v29 = psoSrc;
          v30 = 0LL;
          v80 = 0LL;
          v31 = (struct _RECTL *)a5;
          v81 = a5;
          if ( !psoSrc )
          {
            goto LABEL_26;
          }
          v32 = *((_DWORD *)v28 + 6);
          v81 = a5;
          if ( !v32 )
          {
            goto LABEL_26;
          }
          v41 = (Gre::Base *)*((_QWORD *)v28 + 6);
          v58 = v94;
          v59 = v117;
          hdev = psoSrc[1].hdev;
          v61 = *((_QWORD *)v94 + 471);
          if ( (*((_DWORD *)v41 + 539) & 0x100) != 0 )
          {
            v62 = DrvRealizeHalftonePalette(v41, 0);
            v58 = v94;
            v61 = (__int64)v62;
          }
          else if ( v32 > 0 && a5 && *(_QWORD *)&a5[2].iSrcType )
          {
            v61 = *(_QWORD *)&a5[2].iSrcType;
          }
          if ( hdev )
          {
            goto LABEL_105;
          }
          if ( !a5 )
          {
            goto LABEL_103;
          }
          if ( !a5[1].pulXlate )
          {
            if ( (a5->flXlate & 1) != 0 )
            {
LABEL_103:
              if ( psoSrc == a2 )
              {
                hdev = v82[1].hdev;
              }
            }
            else
            {
              v61 = *(_QWORD *)&a5[2].iSrcType;
              if ( !v61 )
              {
                goto LABEL_77;
              }
              if ( v29->iBitmapFormat == v82->iBitmapFormat )
              {
                hdev = v82[1].hdev;
              }
            }
LABEL_105:
            v63 = 0;
            if ( !hdev )
            {
              goto LABEL_109;
            }
            goto LABEL_106;
          }
          hdev = (HDEV)a5[1].pulXlate;
          v63 = 0;
LABEL_106:
          if ( ((_DWORD)hdev[6] & 0x800) != 0 )
          {
            v63 = 0x2000;
            if ( v61 != *((_QWORD *)v58 + 471) )
            {
              v63 = 0x4000;
            }
          }
LABEL_109:
          if ( a5 )
          {
            flXlate = a5[1].flXlate;
            v65 = *(_DWORD *)&a5[1].iSrcType;
            iUniq = a5[1].iUniq;
          }
          else
          {
            flXlate = 0;
            v65 = 0;
            iUniq = 0;
          }
          v67 = *((_QWORD *)v58 + 471);
          if ( a5 )
          {
            pulXlate = a5[2].pulXlate;
            LODWORD(v30) = a5[3].iUniq;
          }
          else
          {
            pulXlate = 0LL;
          }
          inited = EXLATEOBJ::bInitXlateObj(
                     (Gre::Base *)&v80,
                     (__int64)pulXlate,
                     (int)v30,
                     (__int64)hdev,
                     (__int64)v59[1].hdev,
                     v67,
                     v61,
                     flXlate,
                     v65,
                     iUniq,
                     v63);
          v30 = v80;
          if ( inited )
          {
            v28 = v116;
            v31 = v80;
            v81 = (struct _XLATEOBJ *)v80;
LABEL_26:
            if ( rop4 == 52428 )
            {
              v33 = v117;
              v85 = v117;
              if ( ((__int64)v117[1].hsurf & 0x400) != 0 )
              {
                v34 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))(*((_QWORD *)v28 + 7) + 2832LL);
              }
              else
              {
                v34 = EngCopyBits;
              }
              v35 = v118;
              v36 = psoSrc;
              v37 = pptlSrc;
              v38 = *v119;
              v39 = v119[1];
              v78 = v34;
              v89 = psoSrc;
              v73 = pptlSrc;
              if ( v118 )
              {
                v90 = 0LL;
                if ( v38 || v39 )
                {
                  v118->rclBounds.left += v38;
                  v35->rclBounds.right += v38;
                  v35->rclBounds.top += v39;
                  v35->rclBounds.bottom += v39;
                  if ( v35->iDComplexity )
                  {
                    v90 = __PAIR64__(v39, v38);
                    RGNOBJ::bOffset((__int64)&v35[2].rclBounds.top, (__int64)&v90);
                    v33 = v85;
                    v36 = v89;
                    v37 = v73;
                  }
                }
              }
              v91.x = v37->x;
              y = v37->y;
              v123.left = v38 + v102.left;
              v91.y = y;
              v123.right = v38 + v102.right;
              v74 = 0;
              v123.top = v39 + v102.top;
              v41 = (Gre::Base *)(v39 + v102.bottom);
              v123.bottom = v39 + v102.bottom;
              if ( v78 )
              {
                if ( (char *)v78 == (char *)SpCopyBits )
                {
                  v42 = SpCopyBits(v33, v36, v35, v81, &v123, &v91);
                }
                else
                {
                  v42 = ((__int64 (__fastcall *)(struct _SURFOBJ *, SURFOBJ *, struct _CLIPOBJ *, struct _XLATEOBJ *, struct _RECTL *, struct _POINTL *))v78)(
                          v33,
                          v36,
                          v35,
                          v81,
                          &v123,
                          &v91);
                }
                v74 = v42;
              }
              if ( v35 )
              {
                v43 = -v39;
                v92 = 0LL;
                v44 = -v38;
                if ( v44 || v43 )
                {
                  v35->rclBounds.left += v44;
                  v35->rclBounds.right += v44;
                  v35->rclBounds.top += v43;
                  v35->rclBounds.bottom += v43;
                  if ( v35->iDComplexity )
                  {
                    v92 = __PAIR64__(v43, v44);
                    RGNOBJ::bOffset((__int64)&v35[2].rclBounds.top, (__int64)&v92);
                  }
                }
              }
            }
            else
            {
              MULTIBRUSH::LoadElement((MULTIBRUSH *)&v95, v28, (struct SURFACE *)&v117[-1].pvScan0);
              v85 = v117;
              if ( ((__int64)v117[1].hsurf & 1) != 0 )
              {
                v46 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4))(*((_QWORD *)v116 + 7) + 2824LL);
              }
              else
              {
                v46 = EngBitBlt;
              }
              v47 = pptlSrc;
              v89 = psoSrc;
              v75 = v118;
              v48 = v119[1];
              LODWORD(v81) = *v119;
              v79 = v48;
              CLIPOBJ_vOffset(v118, (int)v81, v48);
              v93 = 0LL;
              v124.left = (_DWORD)v81 + v102.left;
              v124.right = (_DWORD)v81 + v102.right;
              v124.top = v79 + v102.top;
              v124.bottom = v79 + v102.bottom;
              if ( v47 )
              {
                LODWORD(v93) = v47->x;
                v49 = v47->y;
                v47 = (POINTL *)&v93;
                HIDWORD(v93) = v49;
              }
              pco = 0LL;
              if ( pptlBrush )
              {
                p_pco = &pco;
                LODWORD(pco) = (_DWORD)v81 + pptlBrush->x;
                HIDWORD(pco) = v79 + pptlBrush->y;
              }
              else
              {
                p_pco = 0LL;
              }
              pxlo = (XLATEOBJ *)v31;
              v51 = v75;
              if ( (char *)v46 == (char *)SpBitBlt )
              {
                v52 = SpBitBlt(v85, v89, psoMask, v75, pxlo, &v124, v47, pptlMask, pbo, (struct _POINTL *)p_pco, rop4);
              }
              else
              {
                v52 = ((__int64 (__fastcall *)(struct _SURFOBJ *, struct _SURFOBJ *, SURFOBJ *, struct _CLIPOBJ *))v46)(
                        v85,
                        v89,
                        psoMask,
                        v75);
              }
              v74 = v52;
              CLIPOBJ_vOffset(v51, -(int)v81, -v79);
              MULTIBRUSH::StoreElement((MULTIBRUSH *)&v95, *((_DWORD *)v116 + 4));
            }
            v27 = v74 & v76;
            goto LABEL_40;
          }
LABEL_77:
          v27 = 0;
LABEL_40:
          v76 = v27;
          if ( v30 )
          {
            top = v30[2].top;
            if ( top >= 0 )
            {
              _InterlockedDecrement((volatile signed __int32 *)Gre::Base::Globals(v41) + 8 * v30[2].top + 1072);
            }
            else if ( top == -1 )
            {
              FreeThreadBufferWithTag((__int64)v30);
            }
          }
          if ( !(unsigned int)MSURF::bNextSurface((MSURF *)v115) )
          {
            goto LABEL_45;
          }
        }
        if ( !(unsigned int)MULTISURF::bLoadSourceNotMetaDEVBITMAP((MULTISURF *)&p_pvScan0, *((HDEV *)v116 + 6)) )
        {
          v30 = 0LL;
          v80 = 0LL;
          goto LABEL_77;
        }
LABEL_23:
        v28 = v116;
        goto LABEL_24;
      }
      MSURF::vRestore((MSURF *)v115);
    }
    else
    {
LABEL_45:
      v15 = v27;
    }
    MULTISURF::~MULTISURF((MULTISURF *)&p_pvScan0);
    return v15;
  }
  if ( iType == 1 )
  {
    return bBitBltScreenToScreen(v82, psoMask, a4, a5, &v102, a7, pptlMask, pbo, pptlBrush, rop4);
  }
  else
  {
    return bBitBltFromScreen(v82, a2, psoMask, a4, a5, &v102, a7, pptlMask, pbo, pptlBrush, rop4);
  }
}
