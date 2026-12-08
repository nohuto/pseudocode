/*
 * XREFs of ?GreGetDIBitsInternalWorker@@YAHKAEAVDCOBJ@@AEAVPDEVOBJ@@AEAVSURFREF@@AEAVXEPALOBJ@@IIAEAV?$umptr_w@E@@PEAUtagBITMAPINFO@@III@Z
 * Callers:
 *     ?GrepGetDIBits@@YAHAEAVOPTAPIDCOBJ@@PEAUHBITMAP__@@IIAEAV?$umptr_w@E@@PEAUtagBITMAPINFO@@III@Z
 * Callees:
 *     ??0?$SEMOBJ@$0N@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??XERECTL@@QEAAAEAV0@AEBU_RECTL@@@Z
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bIdenticalFormat@@YAHVXEPALOBJ@@H@Z
 *     ?bInitXlateObj@EXLATEOBJ@@QEAAHPEAXJVXEPALOBJ@@111KKKK@Z
 *     ?bIsCMYKColor@DC@@QEBAHXZ
 *     ?EncodeRLE4@@YAHPEAE0III@Z
 *     ?EncodeRLE8@@YAHPEAE0III@Z
 *     ?vAltUnlock@EXLATEOBJ@@QEAAXXZ
 *     ?vFill_rgbquads@XEPALOBJ@@QEAAXPEAUtagRGBQUAD@@KK@Z
 *     ?vFill_triples@XEPALOBJ@@QEAAXPEAUtagRGBTRIPLE@@KK@Z
 *     ?vGetEntriesFrom@XEPALOBJ@@QEAAXV1@0PEAGK@Z
 *     ?vInit256Default@XEPALOBJ@@QEAAXXZ
 *     ?vInit256Rainbow@XEPALOBJ@@QEAAXXZ
 *     ?vUnlock@?$SEMOBJ@$0N@@@QEAAXXZ
 *     __security_check_cookie
 *     EngCopyBits
 *     Feature_2423157050__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     memset_0
 */

__int64 __fastcall GreGetDIBitsInternalWorker(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        unsigned int a6,
        unsigned int a7,
        __int64 *a8,
        __int64 a9,
        int a10,
        unsigned int a11,
        unsigned int a12)
{
  __int64 v12; // rbx
  __int64 v13; // r12
  __int64 v14; // rsi
  unsigned int v15; // r15d
  unsigned int v16; // r11d
  int v17; // edx
  int v18; // r9d
  unsigned int v19; // ecx
  int v20; // r13d
  unsigned int v21; // edi
  int v22; // r8d
  signed int v23; // r11d
  bool v24; // zf
  unsigned int v25; // r11d
  unsigned int v26; // eax
  unsigned int v27; // edx
  int v28; // eax
  int v29; // r10d
  int v30; // edx
  int IsCMYKColor; // eax
  int v32; // r10d
  __int64 v33; // rbx
  XLATEOBJ *v34; // r10
  XLATEOBJ *v35; // rdi
  __int64 i; // rcx
  unsigned int v37; // edi
  __int64 *v38; // r12
  unsigned __int16 v39; // dx
  int v40; // r8d
  unsigned int v41; // eax
  XLATEOBJ *v42; // r9
  XLATEOBJ *v43; // rcx
  __int64 v44; // r8
  int v45; // ecx
  int v46; // ebx
  unsigned __int64 v47; // rcx
  __int64 v48; // rax
  __int64 v49; // rdx
  unsigned int v50; // eax
  XLATEOBJ *v51; // r9
  XLATEOBJ *v52; // rcx
  __int64 v53; // rdx
  __int64 v54; // r12
  __int64 v55; // r8
  int v56; // eax
  __int64 v57; // rcx
  unsigned int v58; // esi
  int v59; // edi
  unsigned int v60; // edi
  __int64 v61; // rdi
  int v62; // eax
  unsigned int v63; // edi
  RECTL *prclDest; // [rsp+20h] [rbp-178h]
  RECTL *prclDesta; // [rsp+20h] [rbp-178h]
  POINTL *pptlSrc; // [rsp+28h] [rbp-170h]
  __int64 v68; // [rsp+30h] [rbp-168h]
  __int64 v69; // [rsp+38h] [rbp-160h]
  __int64 v70; // [rsp+38h] [rbp-160h]
  __int64 v71; // [rsp+40h] [rbp-158h]
  __int64 v72; // [rsp+40h] [rbp-158h]
  __int64 v73; // [rsp+48h] [rbp-150h]
  __int64 v74; // [rsp+50h] [rbp-148h]
  int v75; // [rsp+64h] [rbp-134h]
  XLATEOBJ *pxlo; // [rsp+70h] [rbp-128h] BYREF
  __int64 v77; // [rsp+78h] [rbp-120h] BYREF
  unsigned int v78; // [rsp+80h] [rbp-118h]
  unsigned int v79; // [rsp+84h] [rbp-114h]
  int v80; // [rsp+88h] [rbp-110h]
  unsigned int v81; // [rsp+8Ch] [rbp-10Ch]
  __int64 v82; // [rsp+90h] [rbp-108h] BYREF
  unsigned int v83; // [rsp+98h] [rbp-100h]
  unsigned int v84; // [rsp+A0h] [rbp-F8h]
  __int64 *v85; // [rsp+A8h] [rbp-F0h]
  __int64 v86; // [rsp+B0h] [rbp-E8h] BYREF
  char v87; // [rsp+B8h] [rbp-E0h]
  int v88; // [rsp+BCh] [rbp-DCh]
  __int64 v89; // [rsp+C0h] [rbp-D8h] BYREF
  int v90; // [rsp+C8h] [rbp-D0h]
  __int64 v91; // [rsp+D0h] [rbp-C8h] BYREF
  __int64 v92; // [rsp+D8h] [rbp-C0h]
  __int64 v93; // [rsp+E0h] [rbp-B8h]
  __int64 v94; // [rsp+E8h] [rbp-B0h]
  __int64 v95; // [rsp+F0h] [rbp-A8h]
  __int64 v96; // [rsp+F8h] [rbp-A0h]
  __int64 *v97; // [rsp+100h] [rbp-98h]
  __int64 v98; // [rsp+108h] [rbp-90h] BYREF
  int v99; // [rsp+110h] [rbp-88h]
  int v100; // [rsp+114h] [rbp-84h]
  __int64 v101; // [rsp+118h] [rbp-80h] BYREF
  __int64 v102; // [rsp+120h] [rbp-78h]
  __int64 v103; // [rsp+128h] [rbp-70h]
  POINTL v104; // [rsp+130h] [rbp-68h] BYREF
  __int64 v105; // [rsp+138h] [rbp-60h]
  RECTL v106; // [rsp+140h] [rbp-58h] BYREF

  v96 = a4;
  v102 = a3;
  v95 = a2;
  v12 = a1;
  v105 = a4;
  v85 = a5;
  v78 = a6;
  v81 = a7;
  v97 = a8;
  v13 = a9;
  v103 = a9;
  v98 = a9;
  v101 = 0LL;
  if ( !(unsigned int)bIsCompatible(
                        (__int64)&v101,
                        *(_QWORD *)(*(_QWORD *)(a4 + 32) + 128LL),
                        *(_QWORD *)(a4 + 32),
                        *(_QWORD *)(*(_QWORD *)a2 + 48LL)) )
  {
    return 0LL;
  }
  v14 = v101;
  v91 = 0LL;
  v92 = 0LL;
  v94 = 0LL;
  if ( (_DWORD)v12 == 12 )
  {
    v15 = 1;
    v80 = 1;
    pxlo = (XLATEOBJ *)(a9 + 12);
    v16 = *(unsigned __int16 *)(a9 + 4);
    v79 = v16;
    v17 = *(unsigned __int16 *)(a9 + 6);
    v75 = v17;
    *(_WORD *)(a9 + 8) = 1;
    v18 = *(unsigned __int16 *)(a9 + 10);
    LODWORD(v82) = v18;
    v19 = ((v16 * v18 + 31) >> 3) & 0x1FFFFFFC;
    v20 = 0;
    if ( v16 && v17 )
    {
      v21 = 2;
      v22 = 3;
      goto LABEL_25;
    }
LABEL_157:
    EngSetLastError(0x57u);
    return 0LL;
  }
  if ( a12 < 0x28 )
  {
    return 0LL;
  }
  if ( (unsigned int)v12 > 0x28 )
  {
    memset_0((void *)(a9 + 40), 0, v12 - 40);
  }
  v80 = 0;
  pxlo = (XLATEOBJ *)(a9 + 40);
  *(_DWORD *)a9 = 40;
  v15 = 1;
  *(_WORD *)(a9 + 12) = 1;
  v18 = *(unsigned __int16 *)(a9 + 14);
  LODWORD(v82) = v18;
  v20 = *(_DWORD *)(a9 + 16);
  v23 = *(_DWORD *)(a9 + 4);
  v79 = v23;
  if ( v23 <= 0 )
  {
    goto LABEL_157;
  }
  v17 = *(_DWORD *)(a9 + 8);
  if ( !v17 )
  {
    goto LABEL_157;
  }
  v22 = 3;
  if ( v17 < 0 )
  {
    LODWORD(v94) = 1;
    if ( v20 && v20 != 3 )
    {
      goto LABEL_157;
    }
    v17 = -v17;
  }
  v75 = v17;
  if ( v20 == 3 )
  {
    v24 = ((v18 - 16) & 0xFFFFFFEF) == 0;
    goto LABEL_19;
  }
  if ( v20 == 1 )
  {
    v24 = v18 == 8;
LABEL_19:
    v21 = 2;
    if ( v24 )
    {
      goto LABEL_21;
    }
    goto LABEL_20;
  }
  v21 = 2;
  if ( v20 != 2 )
  {
    if ( v20 == 10 )
    {
      IsCMYKColor = DC::bIsCMYKColor(*(DC **)v95);
      v22 = v32 - 7;
      v17 = v75;
      if ( IsCMYKColor )
      {
        *(_DWORD *)(a9 + 16) = v32;
        v20 = v32;
      }
      goto LABEL_21;
    }
    goto LABEL_20;
  }
  if ( v18 != 4 )
  {
LABEL_20:
    v20 = 0;
    *(_DWORD *)(a9 + 16) = 0;
  }
LABEL_21:
  v19 = ((unsigned int)(v23 * v18 + 31) >> 3) & 0x1FFFFFFC;
  if ( !v20 || v20 == v22 )
  {
    *(_DWORD *)(a9 + 20) = v17 * v19;
  }
  *(_QWORD *)(a9 + 32) = 0LL;
LABEL_25:
  v25 = v78;
  if ( v17 < v78 )
  {
    v25 = v17;
  }
  v78 = v25;
  v83 = v25;
  v26 = v17 - v25;
  v27 = v81;
  if ( v26 < v81 )
  {
    v27 = v26;
  }
  v81 = v27;
  v84 = v27;
  if ( (unsigned int)(v20 - 1) > 1 && a11 < v19 * v27 )
  {
    return 0LL;
  }
  v93 = 0LL;
  if ( v20 == v22 && a12 < 0x34 )
  {
    return 0LL;
  }
  if ( v18 == 1 )
  {
    v30 = 1;
    goto LABEL_53;
  }
  v28 = v18 - 1 - v22;
  if ( !v28 )
  {
    v30 = 2;
    v21 = 16;
    goto LABEL_53;
  }
  if ( v28 == 4 )
  {
    v30 = v22;
    v21 = 256;
LABEL_53:
    v29 = a10;
LABEL_54:
    LODWORD(v91) = v30;
    v90 = 0;
    v89 = 0LL;
    if ( v29 == 1 )
    {
      if ( a12 < v12 + 2 * (unsigned __int64)v21 )
      {
        EngSetLastError(0x57u);
LABEL_57:
        PALMEMOBJ::~PALMEMOBJ((__int64)&v89);
        return 0LL;
      }
      SEMOBJ<13>::SEMOBJ<13>(&v82, *(_QWORD **)(v95 + 16));
      if ( !v14 && (_DWORD)v91 == 3 && *(_QWORD *)(*v85 + 72) )
      {
        v33 = 0LL;
        v77 = 0LL;
        v34 = pxlo;
        v35 = pxlo;
        for ( i = 256LL; i; --i )
        {
          LOWORD(v35->iUniq) = 0;
          v35 = (XLATEOBJ *)((char *)v35 + 2);
        }
        v37 = 0;
        v38 = v85;
        do
        {
          v39 = 0;
          v40 = *(_DWORD *)(*v38 + 28);
          if ( (_WORD)v40 )
          {
            while ( *(unsigned __int8 *)(v39 + *(_QWORD *)(*v38 + 72) + 4LL) != v37 )
            {
              if ( ++v39 >= (unsigned __int16)v40 )
              {
                goto LABEL_70;
              }
            }
            *((_WORD *)&v34->iUniq + v37) = v39;
          }
LABEL_70:
          ++v37;
        }
        while ( v37 < 0x100 );
        v13 = v103;
      }
      else
      {
        LODWORD(v71) = 1;
        LODWORD(v69) = 512;
        LODWORD(v68) = 0;
        LODWORD(pptlSrc) = 0;
        LODWORD(prclDest) = 0;
        if ( !(unsigned int)PALMEMOBJ::bCreatePalette(
                              (__int64)&v89,
                              1LL,
                              v21,
                              0LL,
                              (__int64)prclDest,
                              (__int64)pptlSrc,
                              v68,
                              v69,
                              v71) )
        {
          SEMOBJ<13>::vUnlock(&v82);
          goto LABEL_57;
        }
        v33 = v89;
        v77 = v89;
        v41 = 0;
        v42 = pxlo;
        if ( v21 )
        {
          v43 = pxlo;
          do
          {
            LOWORD(v43->iUniq) = v41++;
            v43 = (XLATEOBJ *)((char *)v43 + 2);
          }
          while ( v41 < v21 );
        }
        v44 = *(_QWORD *)(*(_QWORD *)v102 + 1792LL);
        if ( v14 )
        {
          v44 = v14;
        }
        XEPALOBJ::vGetEntriesFrom((__int64)&v77, *v85, v44, (__int64)v42, v21);
      }
      SEMOBJ<13>::vUnlock(&v82);
    }
    else
    {
      v45 = *(_DWORD *)(*(_QWORD *)(v96 + 32) + 96LL);
      if ( v29 )
      {
        if ( v30 != v45 )
        {
          goto LABEL_57;
        }
        v33 = v14;
        v77 = v14;
      }
      else
      {
        v46 = 0;
        if ( v45 == v30 && v14 )
        {
          v46 = 1;
          if ( v20 == v22 || ((v30 - 4) & 0xFFFFFFFD) != 0 )
          {
            if ( v30 == 5 && (*(_BYTE *)(v14 + 24) & 4) != 0 )
            {
              v46 = 0;
            }
          }
          else
          {
            v46 = bIdenticalFormat(v14, v30);
          }
        }
        if ( (unsigned int)Feature_2423157050__private_IsEnabledDeviceUsageNoInline() )
        {
          if ( v80 )
          {
            v47 = 3 * (v21 + 4LL);
          }
          else
          {
            v48 = v21;
            if ( v20 == 3 )
            {
              v48 = 3LL;
            }
            v47 = 4 * v48 + 40;
          }
          if ( a12 < v47 )
          {
            goto LABEL_57;
          }
        }
        if ( v46 )
        {
          v33 = v14;
          v77 = v14;
        }
        else
        {
          if ( v21 )
          {
            v49 = 1LL;
          }
          else
          {
            v49 = 8LL;
            if ( (_DWORD)v91 == 4 )
            {
              v49 = 2LL;
            }
          }
          LODWORD(v71) = 1;
          LODWORD(v69) = 512;
          LODWORD(v68) = 31;
          LODWORD(pptlSrc) = 992;
          LODWORD(prclDest) = 31744;
          if ( !(unsigned int)PALMEMOBJ::bCreatePalette(
                                (__int64)&v89,
                                v49,
                                v21,
                                0LL,
                                (__int64)prclDest,
                                (__int64)pptlSrc,
                                v68,
                                v69,
                                v71) )
          {
            goto LABEL_57;
          }
          v33 = v89;
          v77 = v89;
          if ( *(_DWORD *)(*(_QWORD *)(v96 + 32) + 96LL) == (_DWORD)v91 && (_DWORD)v91 == 3 )
          {
            v50 = 0;
            v51 = pxlo;
            if ( v21 )
            {
              v52 = pxlo;
              do
              {
                LOWORD(v52->iUniq) = v50++;
                v52 = (XLATEOBJ *)((char *)v52 + 2);
              }
              while ( v50 < v21 );
            }
            XEPALOBJ::vGetEntriesFrom((__int64)&v77, *v85, *(_QWORD *)(*(_QWORD *)v102 + 1792LL), (__int64)v51, v21);
            XEPALOBJ::vInit256Default((XEPALOBJ *)&v77);
          }
          else
          {
            switch ( (_DWORD)v91 )
            {
              case 1:
                **(_DWORD **)(v89 + 112) = 0;
                *(_DWORD *)(*(_QWORD *)(v33 + 112) + 4LL) = 0xFFFFFF;
                break;
              case 2:
                v53 = 0LL;
                v54 = 16LL;
                do
                {
                  *(_DWORD *)(v53 + *(_QWORD *)(v33 + 112)) = *(_DWORD *)((char *)&unk_140379A20 + v53);
                  v53 += 4LL;
                  --v54;
                }
                while ( v54 );
                v13 = v103;
                break;
              case 3:
                XEPALOBJ::vInit256Rainbow((XEPALOBJ *)&v77);
                break;
            }
          }
        }
        if ( v80 )
        {
          if ( !(unsigned int)Feature_2423157050__private_IsEnabledDeviceUsageNoInline()
            && a12 < (unsigned __int64)(3 * v21) + 12 )
          {
            goto LABEL_57;
          }
          if ( (((_DWORD)v82 - 16) & 0xFFFFFFE7) != 0 || (_DWORD)v82 == 40 )
          {
            XEPALOBJ::vFill_triples((XEPALOBJ *)&v77, (struct tagRGBTRIPLE *)pxlo, v55, v21);
          }
        }
        else
        {
          if ( v20 == 3 )
          {
            Feature_2423157050__private_IsEnabledDeviceUsageNoInline();
            v21 = 3;
          }
          if ( !(unsigned int)Feature_2423157050__private_IsEnabledDeviceUsageNoInline()
            && a12 < (unsigned __int64)(4 * v21) + 40 )
          {
            goto LABEL_57;
          }
          if ( (*(_DWORD *)(v33 + 24) & 0x4000) != 0 )
          {
            memmove(pxlo, *(const void **)(v33 + 112), 2LL * v21);
          }
          else if ( v20 == 3 || (unsigned int)v82 <= 8 && (v56 = 274, _bittest(&v56, v82)) )
          {
            XEPALOBJ::vFill_rgbquads((XEPALOBJ *)&v77, (struct tagRGBQUAD *)pxlo, 0, v21);
          }
        }
      }
    }
    pxlo = 0LL;
    if ( !(unsigned int)EXLATEOBJ::bInitXlateObj(
                          (Gre::Base *)&pxlo,
                          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v95 + 976LL) + 248LL),
                          *(_DWORD *)(*(_QWORD *)v95 + 120LL),
                          v14,
                          v33,
                          *v85,
                          *v85,
                          0,
                          0xFFFFFF,
                          0,
                          0) )
    {
      goto LABEL_155;
    }
    v57 = *v97;
    if ( !*v97 && (unsigned int)(v20 - 1) > 1 )
    {
      goto LABEL_156;
    }
    HIDWORD(v91) = v79;
    v58 = v81;
    LODWORD(v92) = v81;
    v86 = 0LL;
    v87 = 0;
    v88 = 0;
    if ( (unsigned int)(v20 - 1) > 1 )
    {
      LODWORD(v74) = 0;
      LODWORD(v73) = 0;
      LODWORD(v72) = 1;
      LODWORD(v70) = 0;
      LODWORD(prclDesta) = 0;
      SURFMEM::bCreateDIB(
        (__int64)&v86,
        (__int64)&v91,
        v57 + v97[2],
        0LL,
        (__int64)prclDesta,
        0LL,
        0LL,
        v70,
        v72,
        v73,
        v74);
      v59 = v75;
    }
    else
    {
      v59 = v75;
      if ( !v81 )
      {
        v78 = 0;
        v83 = 0;
        v58 = v75;
        v84 = v75;
        LODWORD(v92) = v75;
      }
      LODWORD(v74) = 0;
      LODWORD(v73) = 0;
      LODWORD(v72) = 1;
      LODWORD(v70) = 0;
      LODWORD(prclDesta) = 0;
      SURFMEM::bCreateDIB((__int64)&v86, (__int64)&v91, 0LL, 0LL, (__int64)prclDesta, 0LL, 0LL, v70, v72, v73, v74);
    }
    if ( !v86 )
    {
      goto LABEL_154;
    }
    *(_QWORD *)(v86 + 48) = *(_QWORD *)(*(_QWORD *)v95 + 48LL);
    memset_0(*(void **)(v86 + 72), 0, *(unsigned int *)(v86 + 64));
    *(_QWORD *)&v106.left = 0LL;
    v106.right = HIDWORD(v91);
    v106.bottom = v92;
    v104.x = 0;
    v60 = v59 - v58;
    v104.y = v60 - v78;
    LODWORD(v98) = 0;
    HIDWORD(v98) = v78 - v60;
    v61 = *(_QWORD *)(v96 + 32);
    v99 = *(_DWORD *)(v61 + 56);
    v100 = *(_DWORD *)(v61 + 60) + HIDWORD(v98);
    ERECTL::operator*=(&v106.left, (int *)&v98);
    if ( ERECTL::bEmpty((ERECTL *)&v106) )
    {
LABEL_154:
      SURFMEM::~SURFMEM((__int64)&v86);
LABEL_155:
      v15 = 0;
LABEL_156:
      EXLATEOBJ::vAltUnlock((Gre::Base **)&pxlo);
      PALMEMOBJ::~PALMEMOBJ((__int64)&v89);
      return v15;
    }
    EngCopyBits(
      (SURFOBJ *)((v86 + 24) & -(__int64)(v86 != 0)),
      (SURFOBJ *)((v61 + 24) & -(__int64)(v61 != 0)),
      0LL,
      pxlo,
      &v106,
      &v104);
    if ( (unsigned int)(v20 - 1) > 1 )
    {
LABEL_153:
      v63 = v106.bottom - v106.top;
      SURFMEM::~SURFMEM((__int64)&v86);
      EXLATEOBJ::vAltUnlock((Gre::Base **)&pxlo);
      PALMEMOBJ::~PALMEMOBJ((__int64)&v89);
      return v63;
    }
    if ( v20 == 2 )
    {
      v62 = EncodeRLE4(
              *(unsigned __int8 **)(v86 + 72),
              (unsigned __int8 *)(*v97 + v97[2]),
              v79,
              v58,
              *(_DWORD *)(v13 + 20));
    }
    else
    {
      if ( v20 != 1 )
      {
        goto LABEL_152;
      }
      v62 = EncodeRLE8(
              *(unsigned __int8 **)(v86 + 72),
              (unsigned __int8 *)(*v97 + v97[2]),
              v79,
              v58,
              *(_DWORD *)(v13 + 20));
    }
    *(_DWORD *)(v13 + 20) = v62;
LABEL_152:
    if ( *(_DWORD *)(v13 + 20) )
    {
      goto LABEL_153;
    }
    goto LABEL_154;
  }
  v29 = 0;
  if ( a10 != 1 )
  {
    v29 = a10;
  }
  v21 = 0;
  switch ( v18 )
  {
    case 16:
      v30 = 4;
      goto LABEL_54;
    case 24:
      v30 = 5;
      goto LABEL_54;
    case 32:
      v30 = 6;
      goto LABEL_54;
  }
  return 0LL;
}
