/*
 * XREFs of ?EngStretchBltOld@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAUtagCOLORADJUSTMENT@@PEAU_POINTL@@PEAU_RECTL@@54KPEAH@Z
 * Callers:
 *     EngStretchBlt
 * Callees:
 *     ??0ECLIPOBJ@@QEAA@PEAVREGION@@AEAVERECTL@@H@Z
 *     ??0ECLIPOBJ@@QEAA@XZ
 *     ??0RGNMEMOBJTMP@@QEAA@XZ
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ??XERECTL@@QEAAAEAV0@AEBU_RECTL@@@Z
 *     ??YERECTL@@QEAAXAEBU_RECTL@@@Z
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bEnum@XCLIPOBJ@@QEAAHKPEAXPEAK@Z
 *     ?cEnumStart@XCLIPOBJ@@QEAAKHKKK@Z
 *     ?MulCopyDeviceToDIB@@YAHPEAU_SURFOBJ@@PEAVSURFMEM@@PEAU_RECTL@@@Z
 *     ?StretchDIBDirect@stretch@@YAHPEAXJKKPEAU_RECTL@@0JKK111K@Z
 *     ?vInitBuffer@stretch@@YAXPEAU_XRUNLEN@1@PEAU_RECTL@@K@Z
 *     ?vInitStrDDA@stretch@@YAXPEAU_STRDDA@1@PEAU_RECTL@@11@Z
 *     ?vStrMirror01@stretch@@YAXPEAVSURFACE@@@Z
 *     ?vStrMirror04@stretch@@YAXPEAVSURFACE@@@Z
 *     ?vStrMirror08@stretch@@YAXPEAVSURFACE@@@Z
 *     ?vStrMirror16@stretch@@YAXPEAVSURFACE@@@Z
 *     ?vStrMirror24@stretch@@YAXPEAVSURFACE@@@Z
 *     ?vStrMirror32@stretch@@YAXPEAVSURFACE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EngHTBlt
 *     PALLOCNOZ
 */

__int64 __fastcall EngStretchBltOld(
        struct _SURFOBJ *a1,
        struct _SURFOBJ *a2,
        struct _SURFOBJ *a3,
        struct _CLIPOBJ *a4,
        struct _XLATEOBJ *a5,
        struct tagCOLORADJUSTMENT *a6,
        struct _POINTL *a7,
        struct _RECTL *a8,
        struct _RECTL *a9,
        struct _POINTL *a10,
        unsigned int a11,
        int *a12)
{
  struct _SURFOBJ *v13; // r10
  struct _SURFOBJ *v14; // r11
  struct _RECTL *v15; // r13
  struct _RECTL *v16; // r12
  unsigned int v17; // r8d
  PVOID *p_pvScan0; // rcx
  char *v19; // r15
  int v20; // edx
  int v21; // eax
  SIZEL v22; // rdi
  __int64 v23; // rbx
  unsigned int v24; // r14d
  int v25; // eax
  __int64 v26; // rcx
  int v27; // eax
  int v28; // ecx
  LONG bottom; // eax
  LONG top; // r10d
  LONG v31; // r8d
  LONG right; // eax
  LONG left; // r9d
  LONG v34; // edx
  int v35; // eax
  int v36; // r11d
  int v37; // edx
  struct _SURFOBJ *v38; // rax
  LONG v39; // ecx
  LONG v40; // eax
  LONG v41; // r9d
  int v42; // ecx
  LONG v43; // r8d
  LONG v44; // edx
  LONG v45; // edx
  SURFOBJ *v46; // rax
  int v47; // eax
  unsigned int (__fastcall *v48)(_QWORD, SIZEL, _QWORD, XCLIPOBJ *, _QWORD, struct tagCOLORADJUSTMENT *, Gre::Base *, struct _RECTL *, __int128 *, __int64 *, unsigned int); // rax
  LONG v49; // ecx
  LONG v50; // eax
  PVOID *v51; // r13
  int v52; // eax
  Gre::Base *v53; // rcx
  struct Gre::Base::SESSION_GLOBALS *v54; // r9
  BOOL (__stdcall *v55)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // r13
  unsigned __int64 v56; // rax
  int v57; // eax
  BOOL (__stdcall *v58)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // rax
  unsigned __int64 v59; // r9
  stretch *v60; // r8
  int v61; // eax
  int v62; // ecx
  __int64 v63; // rcx
  unsigned int v64; // ecx
  __int64 v65; // rbx
  int v66; // ecx
  int v67; // edx
  int v68; // ecx
  XCLIPOBJ *v69; // rdi
  int v70; // eax
  struct _RECTL *v71; // rcx
  LONG v72; // eax
  LONG v73; // ecx
  LONG v74; // edx
  LONG v75; // r8d
  LONG v76; // eax
  LONG v77; // ecx
  LONG v78; // r8d
  unsigned int v79; // eax
  unsigned int v80; // ecx
  _DWORD *v81; // rax
  _DWORD *v82; // rcx
  unsigned __int64 v83; // rdx
  unsigned int v84; // r8d
  unsigned int v85; // eax
  __int64 v86; // rcx
  _DWORD *v87; // r13
  struct tagCOLORADJUSTMENT *v88; // r8
  struct _SURFOBJ *v89; // r11
  __int64 v90; // r8
  int v91; // r8d
  _DWORD *v92; // r10
  LONG v93; // r9d
  int v94; // eax
  unsigned __int64 v95; // r12
  int v96; // edx
  __int64 v97; // rax
  PVOID *v98; // r15
  XCLIPOBJ *v100; // rbx
  __int64 v101; // r9
  PVOID pvBits; // [rsp+20h] [rbp-3E8h]
  void *v103; // [rsp+30h] [rbp-3D8h]
  __int64 v104; // [rsp+38h] [rbp-3D0h]
  __int64 v105; // [rsp+40h] [rbp-3C8h]
  __int64 v106; // [rsp+48h] [rbp-3C0h]
  struct _RECTL *v107; // [rsp+50h] [rbp-3B8h]
  struct _RECTL *v108; // [rsp+60h] [rbp-3A8h]
  unsigned int v109; // [rsp+70h] [rbp-398h]
  unsigned int v110; // [rsp+70h] [rbp-398h]
  int v111; // [rsp+74h] [rbp-394h]
  int v112; // [rsp+78h] [rbp-390h]
  int v113; // [rsp+78h] [rbp-390h]
  _DWORD v114[3]; // [rsp+7Ch] [rbp-38Ch] BYREF
  __int64 v115; // [rsp+88h] [rbp-380h] BYREF
  _DWORD *v116; // [rsp+90h] [rbp-378h]
  __int64 v117; // [rsp+98h] [rbp-370h] BYREF
  struct _SURFOBJ *v118; // [rsp+A0h] [rbp-368h]
  unsigned __int64 v119; // [rsp+A8h] [rbp-360h]
  unsigned __int64 v120; // [rsp+B0h] [rbp-358h]
  SIZEL sizl; // [rsp+B8h] [rbp-350h]
  struct tagCOLORADJUSTMENT *v122; // [rsp+C0h] [rbp-348h]
  struct REGION *v123; // [rsp+C8h] [rbp-340h] BYREF
  XCLIPOBJ *v124; // [rsp+D0h] [rbp-338h]
  unsigned __int64 v125; // [rsp+D8h] [rbp-330h]
  BOOL (__stdcall *v126)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // [rsp+E0h] [rbp-328h]
  __int64 v127; // [rsp+E8h] [rbp-320h] BYREF
  char v128; // [rsp+F0h] [rbp-318h]
  int v129; // [rsp+F4h] [rbp-314h]
  PVOID *v130; // [rsp+F8h] [rbp-310h]
  stretch *v131; // [rsp+100h] [rbp-308h] BYREF
  char v132; // [rsp+108h] [rbp-300h]
  int v133; // [rsp+10Ch] [rbp-2FCh]
  Gre::Base *v134; // [rsp+110h] [rbp-2F8h]
  HSURF hsurf; // [rsp+118h] [rbp-2F0h]
  int v136; // [rsp+120h] [rbp-2E8h]
  struct _SURFOBJ *v137; // [rsp+128h] [rbp-2E0h]
  PVOID *v138; // [rsp+130h] [rbp-2D8h]
  int *v139; // [rsp+138h] [rbp-2D0h]
  SIZEL v140; // [rsp+140h] [rbp-2C8h]
  int v141; // [rsp+148h] [rbp-2C0h]
  __int64 *v142; // [rsp+150h] [rbp-2B8h]
  __int64 v143; // [rsp+158h] [rbp-2B0h] BYREF
  char v144; // [rsp+160h] [rbp-2A8h]
  int v145; // [rsp+164h] [rbp-2A4h]
  struct _CLIPOBJ *v146; // [rsp+168h] [rbp-2A0h]
  SIZEL v147; // [rsp+170h] [rbp-298h]
  _DWORD v148[4]; // [rsp+178h] [rbp-290h] BYREF
  __int64 v149; // [rsp+188h] [rbp-280h]
  int v150; // [rsp+190h] [rbp-278h]
  int v151; // [rsp+194h] [rbp-274h]
  _DWORD v152[4]; // [rsp+198h] [rbp-270h] BYREF
  __int64 v153; // [rsp+1A8h] [rbp-260h]
  int v154; // [rsp+1B0h] [rbp-258h]
  int v155; // [rsp+1B4h] [rbp-254h]
  void (*const near *v156)(struct stretch::_STRRUN *, struct stretch::_XRUNLEN *, struct SURFACE *, struct _CLIPOBJ *); // [rsp+1B8h] [rbp-250h]
  PVOID v157; // [rsp+1C0h] [rbp-248h] BYREF
  __int64 v158; // [rsp+1C8h] [rbp-240h] BYREF
  __int64 v159; // [rsp+1D0h] [rbp-238h] BYREF
  struct _RECTL v160; // [rsp+1D8h] [rbp-230h] BYREF
  __int128 v161; // [rsp+1E8h] [rbp-220h] BYREF
  struct _RECTL v162; // [rsp+1F8h] [rbp-210h] BYREF
  __m128i v163; // [rsp+208h] [rbp-200h] BYREF
  struct _RECTL v164; // [rsp+218h] [rbp-1F0h] BYREF
  struct _RECTL v165; // [rsp+228h] [rbp-1E0h] BYREF
  __int128 v166; // [rsp+238h] [rbp-1D0h] BYREF
  __int128 v167; // [rsp+248h] [rbp-1C0h] BYREF
  struct _RECTL v168; // [rsp+258h] [rbp-1B0h] BYREF
  int v169; // [rsp+268h] [rbp-1A0h]
  struct _RECTL v170; // [rsp+270h] [rbp-198h] BYREF
  _BYTE v171[160]; // [rsp+280h] [rbp-188h] BYREF
  _BYTE v172[4]; // [rsp+320h] [rbp-E8h] BYREF
  char v173[156]; // [rsp+324h] [rbp-E4h] BYREF

  v124 = (XCLIPOBJ *)a4;
  v137 = a3;
  v13 = a2;
  v118 = a2;
  v14 = a1;
  *(_QWORD *)&v114[1] = a1;
  v125 = (unsigned __int64)a5;
  v146 = a4;
  v122 = a6;
  v134 = (Gre::Base *)a7;
  v15 = a8;
  v16 = a9;
  v142 = (__int64 *)a10;
  v17 = a11;
  v109 = a11;
  v139 = a12;
  if ( a11 - 1 > 3 )
  {
    return 0LL;
  }
  p_pvScan0 = &a1[-1].pvScan0;
  if ( !v14 )
  {
    p_pvScan0 = 0LL;
  }
  v130 = p_pvScan0;
  v19 = (char *)&a2[-1].pvScan0;
  if ( !a2 )
  {
    v19 = 0LL;
  }
  v138 = a3 ? &a3[-1].pvScan0 : 0LL;
  if ( !p_pvScan0 )
  {
    return 0LL;
  }
  if ( !v19 )
  {
    return 0LL;
  }
  v20 = *((_DWORD *)p_pvScan0 + 24);
  if ( (unsigned int)(v20 - 7) <= 2 )
  {
    return 0LL;
  }
  v21 = *((_DWORD *)v19 + 24);
  if ( v21 == 9 || v20 == 10 || v21 == 10 )
  {
    return 0LL;
  }
  if ( a9->left != a9->right && a9->top != a9->bottom && a8->left != a8->right && a8->top != a8->bottom )
  {
    v22 = (SIZEL)p_pvScan0[6];
    v140 = v22;
    v147 = v22;
    v23 = *((_QWORD *)v19 + 6);
    v143 = 0LL;
    v144 = 0;
    v145 = 0;
    v170 = *a9;
    v24 = 1;
    if ( v13->iType == 1 && v23 && (*(_DWORD *)(v23 + 40) & 0x20000) != 0 )
    {
      if ( !(unsigned int)MulCopyDeviceToDIB(v13, (struct SURFMEM *)&v143, &v170) )
      {
LABEL_215:
        v24 = 0;
        goto LABEL_196;
      }
      if ( !v143 )
      {
        goto LABEL_196;
      }
      v16 = &v170;
      v13 = (struct _SURFOBJ *)((v143 + 24) & -(__int64)(v143 != 0));
      v118 = v13;
      v19 = (char *)((unsigned __int64)&v13[-1].pvScan0 & -(__int64)(v13 != 0LL));
      v23 = *((_QWORD *)v19 + 6);
      v14 = *(struct _SURFOBJ **)&v114[1];
      v17 = a11;
      a4 = (struct _CLIPOBJ *)v124;
    }
    if ( !v125 || (v25 = 1, (*(_DWORD *)(v125 + 4) & 8) == 0) )
    {
      v25 = 0;
    }
    v112 = v25;
    v141 = v25;
    if ( v25 )
    {
      if ( v13->iType )
      {
        goto LABEL_215;
      }
      if ( v14->iType != 1 )
      {
        goto LABEL_215;
      }
      v26 = (__int64)v137;
      if ( v137 )
      {
        goto LABEL_215;
      }
    }
    else
    {
      v26 = (__int64)v137;
    }
    if ( v17 != 4 )
    {
      goto LABEL_41;
    }
    if ( v25 )
    {
      goto LABEL_215;
    }
    v27 = EngHTBlt(v14, v13, v26, a4, (struct XLATE *)v125, v122, v134, (Gre::Base *)a8, &v16->left, v142, 0, 0LL);
    if ( v27 == -1 )
    {
      goto LABEL_215;
    }
    if ( !v27 )
    {
      v109 = 3;
      goto LABEL_41;
    }
    if ( v27 != 1 )
    {
LABEL_41:
      v28 = 0;
      v114[0] = 0;
      bottom = a8->bottom;
      top = a8->top;
      v31 = bottom;
      if ( bottom < top )
      {
        v31 = a8->top;
        a8->top = bottom;
        a8->bottom = top;
        v28 = 2;
        v114[0] = 2;
        top = bottom;
      }
      right = a8->right;
      left = a8->left;
      v34 = right;
      if ( right < a8->left )
      {
        v34 = a8->left;
        a8->left = right;
        a8->right = left;
        v114[0] = v28 | 1;
        left = right;
      }
      v35 = v109;
      if ( v109 >= 3 || (v36 = 1, v138) )
      {
        v36 = 0;
      }
      v111 = v36;
      if ( v36 && v34 - left >= v16->right - v16->left )
      {
        if ( v31 - top >= v16->bottom - v16->top )
        {
          v36 = 0;
        }
        v111 = v36;
      }
      v136 = v36;
      if ( !v36 )
      {
        if ( v109 < 3 )
        {
          v35 = 3;
        }
        v109 = v35;
      }
      v37 = *((_DWORD *)v130 + 28);
      if ( (v37 & 0x40000) == 0 )
      {
        if ( v125 && (*(_DWORD *)(v125 + 4) & 1) == 0 )
        {
          v38 = v118;
        }
        else
        {
          v38 = v118;
          if ( !v118->iType )
          {
            goto LABEL_61;
          }
        }
        if ( *((_WORD *)v130 + 50) )
        {
          if ( (v37 & 2) != 0 && !v114[0] && !v137 )
          {
            v41 = v16->left;
            if ( v16->left >= 0 )
            {
              v42 = v16->top;
              if ( v42 >= 0 )
              {
                v43 = v16->right;
                if ( v43 <= v38->sizlBitmap.cx )
                {
                  v44 = v16->bottom;
                  if ( v44 <= v38->sizlBitmap.cy )
                  {
                    v166 = 0LL;
                    LODWORD(v119) = v43 - v41;
                    sizl.cx = v43 - v41;
                    v45 = v44 - v42;
                    LODWORD(v120) = v45;
                    sizl.cy = v45;
                    if ( v43 - v41 <= a8->right - a8->left && v45 <= a8->bottom - a8->top )
                    {
                      hsurf = (HSURF)EngCreateBitmap(sizl, 0, *(_DWORD *)(*(_QWORD *)&v114[1] + 72LL), 0, 0LL);
                      v46 = EngLockSurface(hsurf);
                      sizl = (SIZEL)v46;
                      if ( v46 )
                      {
                        v46->iUniq = 0;
                        *((_QWORD *)&v166 + 1) = __PAIR64__(v120, v119);
                        if ( (*((_DWORD *)v19 + 28) & 0x400) != 0 )
                        {
                          v47 = (*(__int64 (__fastcall **)(SURFOBJ *, struct _SURFOBJ *, _QWORD, unsigned __int64, __int128 *, struct _RECTL *))(v23 + 2832))(
                                  v46,
                                  v118,
                                  0LL,
                                  v125,
                                  &v166,
                                  v16);
                        }
                        else
                        {
                          v47 = ((__int64 (__fastcall *)(SURFOBJ *, struct _SURFOBJ *, _QWORD, unsigned __int64, __int128 *, struct _RECTL *))EngCopyBits)(
                                  v46,
                                  v118,
                                  0LL,
                                  v125,
                                  &v166,
                                  v16);
                        }
                        if ( !v47
                          || (v48 = *(unsigned int (__fastcall **)(_QWORD, SIZEL, _QWORD, XCLIPOBJ *, _QWORD, struct tagCOLORADJUSTMENT *, Gre::Base *, struct _RECTL *, __int128 *, __int64 *, unsigned int))(*(_QWORD *)&v22 + 2840LL)) == 0LL
                          || !((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD))v48)(
                                *(_QWORD *)&v114[1],
                                sizl,
                                0LL,
                                v124,
                                0LL,
                                v122,
                                v134,
                                a8,
                                &v166,
                                v142,
                                v109) )
                        {
                          v24 = 0;
                        }
                        EngUnlockSurface(*(SURFOBJ **)&sizl);
                        EngDeleteSurface(hsurf);
                        goto LABEL_196;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
LABEL_61:
      v127 = 0LL;
      v128 = 0;
      v129 = 0;
      v163 = 0LL;
      ECLIPOBJ::ECLIPOBJ((ECLIPOBJ *)v171);
      v161 = 0LL;
      v115 = 0LL;
      v39 = *((_DWORD *)v19 + 15);
      v40 = *((_DWORD *)v19 + 14);
      *(_QWORD *)&v160.left = 0LL;
      v160.right = v40;
      v160.bottom = v39;
      v162 = 0LL;
      RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v117);
      LOWORD(v119) = *((_WORD *)v130 + 50);
      if ( (_WORD)v119 || v130[4] == *((PVOID *)v19 + 4) )
      {
        v163 = *(__m128i *)a8;
        LODWORD(v120) = _mm_cvtsi128_si32(v163);
        LODWORD(v161) = v120 - 1;
        DWORD1(v161) = v163.m128i_i32[1] - 1;
        LODWORD(v116) = a8->right;
        DWORD2(v161) = (_DWORD)v116 + 1;
        HIDWORD(v161) = HIDWORD(*(_QWORD *)&a8->right) + 1;
        v49 = *((_DWORD *)v130 + 15);
        v50 = *((_DWORD *)v130 + 14);
        *(_QWORD *)&v165.left = 0LL;
        v165.right = v50;
        v165.bottom = v49;
        ERECTL::operator*=((int *)&v161, &v165.left);
        if ( ERECTL::bEmpty((ERECTL *)&v161) )
        {
          goto LABEL_195;
        }
        if ( (_WORD)v119
          || (int)v161 <= v16->right
          && SDWORD2(v161) >= v16->left
          && SDWORD1(v161) <= v16->bottom
          && SHIDWORD(v161) >= v16->top )
        {
          v163.m128i_i32[0] = v120 - v161;
          v163.m128i_i32[1] -= DWORD1(v161);
          v163.m128i_i32[2] = (_DWORD)v116 - v161;
          v163.m128i_i32[3] -= DWORD1(v161);
          v148[3] = 0;
          v151 = 0;
          v148[1] = DWORD2(v161) - v161 + 1;
          v148[2] = HIDWORD(v161) - DWORD1(v161) + 1;
          v149 = 0LL;
          v51 = v130;
          if ( v112 )
          {
            v52 = *((_DWORD *)v19 + 24);
          }
          else
          {
            v52 = *((_DWORD *)v130 + 24);
          }
          v148[0] = v52;
          v150 = (_DWORD)v130[14] & 0x40000;
          LODWORD(v107) = 0;
          LODWORD(v106) = 0;
          LODWORD(v105) = 1;
          LODWORD(v104) = 0;
          LODWORD(pvBits) = 0;
          SURFMEM::bCreateDIB(
            (__int64)&v127,
            (__int64)v148,
            0LL,
            0LL,
            (__int64)pvBits,
            0LL,
            0LL,
            v104,
            v105,
            v106,
            (__int64)v107);
          if ( !v127 )
          {
            goto LABEL_214;
          }
          v115 = v161;
          if ( !v117 )
          {
            goto LABEL_214;
          }
          *(_QWORD *)&v161 = 0LL;
          DWORD2(v161) -= v115;
          HIDWORD(v161) -= HIDWORD(v115);
          RGNOBJ::vSet((__int64)&v117, (__int64)&v161);
          XCLIPOBJ::vSetup((__int64)v171, v117, (__int64)&v161, 1LL);
          v157 = v51[6];
          hsurf = (HSURF)(v51 + 3);
          PDEVOBJ::vSync((__int64)&v157, (__int64)(v51 + 3), 0LL, 0LL);
          if ( v138 )
          {
            v54 = Gre::Base::Globals(v53);
            if ( ((_DWORD)v51[14] & 0x400) != 0 )
            {
              v55 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))(*(_QWORD *)&v22 + 2832LL);
            }
            else
            {
              v55 = EngCopyBits;
            }
            v126 = EngCopyBits;
            ((void (__fastcall *)(__int64, HSURF, _QWORD, char *, __int128 *, __int64 *))v55)(
              (v127 + 24) & -(__int64)(v127 != 0),
              hsurf,
              0LL,
              (char *)v54 + 4552,
              &v161,
              &v115);
          }
          else
          {
            v126 = EngCopyBits;
          }
          *(_QWORD *)&v114[1] = v127;
          v15 = (struct _RECTL *)&v163;
          v119 = (unsigned __int64)v171;
LABEL_104:
          v158 = *((_QWORD *)v19 + 6);
          PDEVOBJ::vSync((__int64)&v158, (__int64)v118, 0LL, 0LL);
          ERECTL::operator*=(&v160.left, &v16->left);
          if ( !ERECTL::bEmpty((ERECTL *)&v160) )
          {
            v131 = 0LL;
            v132 = 0;
            v133 = 0;
            v164 = 0LL;
            if ( v114[0] || *((_WORD *)v19 + 50) || (unsigned int)(*((_DWORD *)v19 + 24) - 7) <= 1 )
            {
              v152[3] = 0;
              v155 = 0;
              v152[1] = v160.right - v160.left;
              v152[2] = v160.bottom - v160.top;
              v153 = 0LL;
              if ( v112 )
              {
                v57 = *((_DWORD *)v19 + 24);
              }
              else
              {
                v57 = *(_DWORD *)(*(_QWORD *)&v114[1] + 96LL);
              }
              v152[0] = v57;
              v154 = *((_DWORD *)v19 + 28) & 0x40000;
              LODWORD(v107) = 0;
              LODWORD(v106) = 0;
              LODWORD(v105) = 1;
              LODWORD(v104) = 0;
              LODWORD(pvBits) = 0;
              SURFMEM::bCreateDIB(
                (__int64)&v131,
                (__int64)v152,
                0LL,
                0LL,
                (__int64)pvBits,
                0LL,
                0LL,
                v104,
                v105,
                v106,
                (__int64)v107);
              if ( !v131 )
              {
                goto LABEL_213;
              }
              v164.right = v160.right - v160.left;
              v164.bottom = v160.bottom - v160.top;
              if ( (*((_DWORD *)v19 + 28) & 0x400) != 0 )
              {
                v58 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))(v23 + 2832);
              }
              else
              {
                v58 = EngCopyBits;
              }
              v59 = 0LL;
              if ( !v112 )
              {
                v59 = v125;
              }
              ((void (__fastcall *)(unsigned __int64, char *, _QWORD, unsigned __int64, struct _RECTL *, struct _RECTL *))v58)(
                ((unsigned __int64)v131 + 24) & -(__int64)(v131 != 0LL),
                v19 + 24,
                0LL,
                v59,
                &v164,
                &v160);
              v164.left = v16->left - v160.left;
              v164.top = v16->top - v160.top;
              v164.right = v16->right - v160.left;
              v164.bottom = v16->bottom - v160.top;
              v60 = v131;
              v19 = (char *)v131;
              v134 = v131;
              v16 = &v164;
              v120 = 0LL;
              v160.right -= v160.left;
              v61 = v160.bottom - v160.top;
              v160.bottom -= v160.top;
              *(_QWORD *)&v160.left = 0LL;
              if ( (v114[0] & 2) != 0 )
              {
                v62 = *((_DWORD *)v131 + 22);
                if ( v62 <= 0 )
                {
                  v63 = *((_QWORD *)v131 + 9);
                }
                else
                {
                  v63 = *((_QWORD *)v131 + 9) + v62 * (v61 - 1);
                }
                *((_QWORD *)v131 + 10) = v63;
                *((_DWORD *)v131 + 22) = -*((_DWORD *)v131 + 22);
                v60 = v131;
              }
              if ( (v114[0] & 1) != 0 )
              {
                v64 = *((_DWORD *)v60 + 24);
                if ( v64 - 1 > 5 )
                {
LABEL_213:
                  SURFMEM::~SURFMEM((__int64)&v131);
LABEL_214:
                  RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v117);
                  SURFMEM::~SURFMEM((__int64)&v127);
                  goto LABEL_215;
                }
                ((void (__fastcall *)(stretch *))funcs_14008574A[v64 - 1])(v60);
              }
            }
            else
            {
              v134 = (Gre::Base *)v19;
              v56 = 0LL;
              if ( !v112 )
              {
                v56 = v125;
              }
              v120 = v56;
            }
            v65 = *(_QWORD *)&v114[1];
            v159 = *(_QWORD *)(*(_QWORD *)&v114[1] + 48LL);
            PDEVOBJ::vSync((__int64)&v159, *(_QWORD *)&v114[1] + 24LL, 0LL, 0LL);
            if ( v16->right - v16->left >= 128000000 )
            {
              goto LABEL_213;
            }
            if ( v16->bottom - v16->top >= 128000000 )
            {
              goto LABEL_213;
            }
            v66 = v15->right - v15->left;
            if ( v66 >= 128000000 )
            {
              goto LABEL_213;
            }
            v67 = v15->bottom - v15->top;
            if ( v67 >= 128000000 || v66 <= -128000000 || v67 <= -128000000 )
            {
              goto LABEL_213;
            }
            if ( v109 == 3 && !v137 && (!v120 || (*(_DWORD *)(v120 + 4) & 1) != 0) )
            {
              v68 = *((_DWORD *)v19 + 24);
              if ( *(_DWORD *)(*(_QWORD *)&v114[1] + 96LL) == v68 && ((v68 - 3) & 0xFFFFFFFC) == 0 && v68 != 5 )
              {
                if ( v119 && *(_BYTE *)(v119 + 20) == 3 )
                {
                  v165 = 0LL;
                  *(_QWORD *)&v160.right = 0LL;
                  *(_QWORD *)&v160.left = 0LL;
                  v168 = 0LL;
                  v169 = 0;
                  v69 = v124;
                  XCLIPOBJ::cEnumStart(v124, 0, 0, 4u, 0);
                  do
                  {
                    v70 = XCLIPOBJ::bEnum(v69, 0x14u, (char *)&v168, 0LL);
                    LODWORD(v116) = v70;
                    if ( v168.left )
                    {
                      LODWORD(v108) = *(_DWORD *)(*(_QWORD *)&v114[1] + 96LL);
                      LODWORD(v103) = *((_DWORD *)v19 + 22);
                      stretch::StretchDIBDirect(
                        *(stretch **)(*(_QWORD *)&v114[1] + 80LL),
                        (void *)*(unsigned int *)(*(_QWORD *)&v114[1] + 88LL),
                        *(_DWORD *)(*(_QWORD *)&v114[1] + 56LL),
                        *(_DWORD *)(*(_QWORD *)&v114[1] + 60LL),
                        &v15->left,
                        *((struct _RECTL **)v19 + 10),
                        v103,
                        *((_DWORD *)v19 + 14),
                        *((_DWORD *)v19 + 15),
                        &v16->left,
                        &v165,
                        (struct _RECTL *)&v168.top,
                        v108);
                      ERECTL::operator+=((__int64)&v160, (__int64)&v165);
                      v70 = (int)v116;
                    }
                  }
                  while ( v70 );
                  v22 = v140;
                }
                else
                {
                  v71 = v15;
                  if ( v119 && *(_BYTE *)(v119 + 20) == 1 )
                  {
                    v71 = (struct _RECTL *)(v119 + 4);
                  }
                  LODWORD(v108) = *(_DWORD *)(*(_QWORD *)&v114[1] + 96LL);
                  LODWORD(v103) = *((_DWORD *)v19 + 22);
                  stretch::StretchDIBDirect(
                    *(stretch **)(*(_QWORD *)&v114[1] + 80LL),
                    (void *)*(unsigned int *)(*(_QWORD *)&v114[1] + 88LL),
                    *(_DWORD *)(*(_QWORD *)&v114[1] + 56LL),
                    *(_DWORD *)(*(_QWORD *)&v114[1] + 60LL),
                    &v15->left,
                    *((struct _RECTL **)v19 + 10),
                    v103,
                    *((_DWORD *)v19 + 14),
                    *((_DWORD *)v19 + 15),
                    &v16->left,
                    &v160,
                    v71,
                    v108);
                }
                v72 = v160.left;
                v162 = v160;
                v73 = v160.right;
                v74 = v160.top;
                v75 = v160.bottom;
                goto LABEL_193;
              }
            }
            v76 = v16->right;
            if ( v76 < v16->left )
            {
              goto LABEL_213;
            }
            v77 = v16->bottom;
            v78 = v16->top;
            if ( v77 < v78 )
            {
              goto LABEL_213;
            }
            v79 = v76 - v16->left;
            v80 = v79 + v77 - v78;
            if ( v80 < v79 )
            {
              goto LABEL_213;
            }
            if ( v80 >= 0x3FFFFFF5 )
            {
              goto LABEL_213;
            }
            v81 = (_DWORD *)PALLOCNOZ(4 * v80 + 40, 1752462151LL);
            v116 = v81;
            if ( !v81 )
            {
              goto LABEL_213;
            }
            *v139 = 1;
            stretch::vInitStrDDA((stretch *)v81, (struct stretch::_STRDDA *)&v160, v16, v15);
            v82 = v116;
            v162 = *(struct _RECTL *)v116;
            v83 = v120;
            if ( v120 )
            {
              if ( (*(_BYTE *)(v120 + 4) & 1) != 0 )
              {
                v83 = 0LL;
              }
              v120 = v83;
            }
            if ( v119 )
            {
              v119 &= -(__int64)(*(_BYTE *)(v119 + 20) != 0);
              v82 = v116;
            }
            v156 = (&stretch::apfnWrite)[*(unsigned int *)(v65 + 96)];
            if ( v111 )
            {
              v82[5] = (v109 != 1) - 1;
            }
            sizl = (SIZEL)*(&stretch::apfnRead + 3 * *((unsigned int *)v19 + 24) + v109 - 1);
            v140 = sizl;
            v84 = v162.right - v162.left;
            if ( v16->right - v16->left <= v15->right - v15->left )
            {
              if ( v84 + 3 < v84 )
              {
                goto LABEL_212;
              }
              v85 = (v84 + 3) >> 1;
              if ( v85 >= 0x15555553 )
              {
                goto LABEL_212;
              }
            }
            else
            {
              if ( v84 >= 0x15555553 )
              {
                goto LABEL_212;
              }
              v85 = v162.right - v162.left;
            }
            v86 = 12 * (v85 + 2);
            if ( v84 <= 0x5F5E100 && (unsigned int)v86 <= 0x2710000 )
            {
              v87 = (_DWORD *)AllocFreeTmpBuffer(v86);
              hsurf = (HSURF)v87;
              if ( v87 )
              {
                v88 = (struct tagCOLORADJUSTMENT *)(*((_QWORD *)v19 + 10) + *((_DWORD *)v19 + 22) * v160.top);
                v122 = v88;
                v139 = 0LL;
                if ( v137 )
                {
                  LODWORD(v139) = v160.left + *(_DWORD *)v142 - v16->left;
                  v89 = (struct _SURFOBJ *)((char *)v138[10]
                                          + *((_DWORD *)v138 + 22) * (v160.top + *((_DWORD *)v142 + 1) - v16->top));
                }
                else
                {
                  v89 = 0LL;
                }
                v118 = v89;
                v114[0] = 0;
                if ( v111 )
                {
                  v90 = 0xFFFFFFFFLL;
                  if ( v109 != 1 )
                  {
                    v90 = 0LL;
                  }
                  stretch::vInitBuffer((stretch *)(v87 + 2), (struct stretch::_XRUNLEN *)&v162, (struct _RECTL *)v90);
                  v114[0] = v91;
                  v88 = v122;
                }
                v92 = v116;
                *v87 = v116[1];
                v93 = v160.top;
                v94 = 0;
                v95 = v119;
                while ( 1 )
                {
                  v113 = v94;
                  v110 = v93;
                  if ( v93 >= v160.bottom )
                  {
                    break;
                  }
                  v96 = *(_DWORD *)(*((_QWORD *)v92 + 3) + 4LL * v94);
                  v87[1] = v96;
                  if ( v96 )
                  {
                    v97 = (*(__int64 (__fastcall **)(_DWORD *, _DWORD *, struct tagCOLORADJUSTMENT *, struct _SURFOBJ *, unsigned __int64, LONG, LONG, _DWORD))&sizl)(
                            v92,
                            v87,
                            v88,
                            v89,
                            v120,
                            v160.left,
                            v160.right,
                            (_DWORD)v139);
                    ((void (__fastcall *)(_DWORD *, __int64, __int64, unsigned __int64))v156)(v87, v97, v65, v95);
                    v93 = v110;
                    if ( v111 )
                    {
                      stretch::vInitBuffer(
                        (stretch *)(v87 + 2),
                        (struct stretch::_XRUNLEN *)&v162,
                        (struct _RECTL *)v114[0]);
                      v93 = v110;
                    }
                    v88 = v122;
                    v89 = v118;
                    v92 = v116;
                  }
                  else if ( v111 )
                  {
                    (*(void (__fastcall **)(_DWORD *, _DWORD *, struct tagCOLORADJUSTMENT *, _QWORD, unsigned __int64, LONG, LONG, _DWORD))&sizl)(
                      v92,
                      v87,
                      v88,
                      0LL,
                      v120,
                      v160.left,
                      v160.right,
                      0);
                    v92 = v116;
                    v89 = v118;
                    v88 = v122;
                    v93 = v110;
                  }
                  v88 = (struct tagCOLORADJUSTMENT *)((char *)v88 + *((int *)v19 + 22));
                  v122 = v88;
                  *v87 += v87[1];
                  if ( v89 )
                  {
                    v89 = (struct _SURFOBJ *)((char *)v89 + *((int *)v138 + 22));
                    v118 = v89;
                  }
                  ++v93;
                  v94 = v113 + 1;
                  v65 = *(_QWORD *)&v114[1];
                }
                FreeTmpBuffer((__int64)v87);
                Win32FreePool(v116);
                v75 = v162.bottom;
                v73 = v162.right;
                v74 = v162.top;
                v72 = v162.left;
LABEL_193:
                v98 = v130;
                if ( (PVOID *)v65 == v130 )
                {
LABEL_194:
                  SURFMEM::~SURFMEM((__int64)&v131);
                  goto LABEL_195;
                }
                v162.left = v115 + v72;
                v162.top = HIDWORD(v115) + v74;
                v162.right = v115 + v73;
                v162.bottom = HIDWORD(v115) + v75;
                RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v123);
                if ( !v123 )
                {
                  goto LABEL_198;
                }
                v100 = v124;
                if ( v124 )
                {
                  RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v114[1]);
                  if ( !*(_QWORD *)&v114[1]
                    || (RGNOBJ::vSet((__int64)&v114[1], (__int64)&v162),
                        LOBYTE(v101) = 8,
                        !(unsigned int)RGNOBJ::bMerge((__int64)&v123, (__int64)&v114[1], (__int64)v100 + 56, v101)) )
                  {
                    RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v114[1]);
LABEL_198:
                    RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v123);
                    goto LABEL_213;
                  }
                  RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v114[1]);
                }
                else
                {
                  RGNOBJ::vSet((__int64)&v123, (__int64)&v162);
                }
                v167 = *(_OWORD *)((char *)v123 + 52);
                if ( !v100 || (unsigned int)bIntersect((__int64)&v167, (__int64)v100 + 4, (__int64)&v167) )
                {
                  ECLIPOBJ::ECLIPOBJ((ECLIPOBJ *)v172, v123, (struct ERECTL *)&v167, 1LL);
                  if ( !ERECTL::bEmpty((ERECTL *)v173) )
                  {
                    LODWORD(v161) = v115 + v161;
                    DWORD1(v161) += HIDWORD(v115);
                    DWORD2(v161) += v115;
                    HIDWORD(v161) += HIDWORD(v115);
                    v115 = 0LL;
                    if ( ((_DWORD)v98[14] & 0x400) != 0 )
                    {
                      v126 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))(*(_QWORD *)&v22 + 2832LL);
                    }
                    ((void (__fastcall *)(PVOID *, __int64, _BYTE *, unsigned __int64, __int128 *, __int64 *))v126)(
                      v98 + 3,
                      (v127 + 24) & -(__int64)(v127 != 0),
                      v172,
                      v125 & -(__int64)(v141 != 0),
                      &v161,
                      &v115);
                  }
                }
                RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v123);
                goto LABEL_194;
              }
            }
LABEL_212:
            Win32FreePool(v116);
            goto LABEL_213;
          }
LABEL_195:
          RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v117);
          SURFMEM::~SURFMEM((__int64)&v127);
          goto LABEL_196;
        }
        *(_QWORD *)&v114[1] = v130;
      }
      else
      {
        *(_QWORD *)&v114[1] = v130;
      }
      v119 = (unsigned __int64)v124;
      v126 = EngCopyBits;
      goto LABEL_104;
    }
LABEL_196:
    SURFMEM::~SURFMEM((__int64)&v143);
    return v24;
  }
  return 1LL;
}
