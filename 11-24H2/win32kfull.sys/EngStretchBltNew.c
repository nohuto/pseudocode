/*
 * XREFs of ?EngStretchBltNew@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAUtagCOLORADJUSTMENT@@PEAU_POINTL@@PEAU_RECTL@@54K@Z
 * Callers:
 *     EngStretchBlt
 * Callees:
 *     ??0ECLIPOBJ@@QEAA@PEAVREGION@@AEAVERECTL@@H@Z
 *     ??0ECLIPOBJ@@QEAA@XZ
 *     ??0RGNMEMOBJTMP@@QEAA@XZ
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bEnum@XCLIPOBJ@@QEAAHKPEAXPEAK@Z
 *     ?cEnumStart@XCLIPOBJ@@QEAAKHKKK@Z
 *     ?MulCopyDeviceToDIB@@YAHPEAU_SURFOBJ@@PEAVSURFMEM@@PEAU_RECTL@@@Z
 *     ?pxrlStrRead01@stretch@@YAPEAU_XRUNLEN@1@PEAU_STRDDA@1@PEAU_STRRUN@1@PEAE2PEAU_XLATEOBJ@@JJJ@Z
 *     ?pxrlStrRead01AND@stretch@@YAPEAU_XRUNLEN@1@PEAU_STRDDA@1@PEAU_STRRUN@1@PEAE2PEAU_XLATEOBJ@@JJJ@Z
 *     ?pxrlStrRead32AND@stretch@@YAPEAU_XRUNLEN@1@PEAU_STRDDA@1@PEAU_STRRUN@1@PEAE2PEAU_XLATEOBJ@@JJJ@Z
 *     ?StretchDIBDirect@stretch@@YAHPEAXJKKPEAU_RECTL@@0JKK111K@Z
 *     ?vInitBuffer@stretch@@YAXPEAU_XRUNLEN@1@PEAU_RECTL@@K@Z
 *     ?vInitStrDDA@stretch@@YAXPEAU_STRDDA@1@PEAU_RECTL@@11@Z
 *     ?vInitStrDDAClip@stretch@@YAXPEAU_RECTL@@0000@Z
 *     ?vStrMirror01@stretch@@YAXPEAVSURFACE@@@Z
 *     ?vStrMirror04@stretch@@YAXPEAVSURFACE@@@Z
 *     ?vStrMirror08@stretch@@YAXPEAVSURFACE@@@Z
 *     ?vStrMirror16@stretch@@YAXPEAVSURFACE@@@Z
 *     ?vStrMirror24@stretch@@YAXPEAVSURFACE@@@Z
 *     ?vStrMirror32@stretch@@YAXPEAVSURFACE@@@Z
 *     ?vStrWrite01@stretch@@YAXPEAU_STRRUN@1@PEAU_XRUNLEN@1@PEAVSURFACE@@PEAU_CLIPOBJ@@@Z
 *     ?vStrWrite24@stretch@@YAXPEAU_STRRUN@1@PEAU_XRUNLEN@1@PEAVSURFACE@@PEAU_CLIPOBJ@@@Z
 *     ?vStrWrite32@stretch@@YAXPEAU_STRRUN@1@PEAU_XRUNLEN@1@PEAVSURFACE@@PEAU_CLIPOBJ@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EngHTBlt
 */

__int64 __fastcall EngStretchBltNew(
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
        unsigned int a11)
{
  struct _SURFOBJ *v13; // r10
  struct tagCOLORADJUSTMENT *v14; // r8
  struct _POINTL *v15; // r9
  struct _RECTL *v16; // r12
  struct _RECTL *v17; // rdx
  unsigned int v18; // r11d
  PVOID *p_pvScan0; // rdi
  char *v20; // r15
  int v21; // ecx
  int v22; // eax
  struct stretch::_XRUNLEN *(**v23)(struct stretch::_STRDDA *, struct stretch::_STRRUN *, unsigned __int8 *, unsigned __int8 *, struct _XLATEOBJ *, int, int, int); // rbx
  __int64 v24; // rdi
  unsigned int v25; // r14d
  int v26; // eax
  __int64 v27; // rcx
  int v28; // ecx
  LONG bottom; // eax
  LONG top; // r11d
  LONG v31; // r9d
  LONG right; // eax
  LONG left; // r10d
  LONG v34; // r8d
  unsigned int v35; // eax
  int v36; // ecx
  int v37; // ecx
  LONG v38; // ecx
  LONG v39; // eax
  __int16 v40; // r11
  struct _RECTL *v41; // r13
  LONG v42; // r9d
  LONG v43; // ecx
  LONG v44; // r8d
  LONG v45; // edx
  int v46; // eax
  XLATEOBJ *v47; // rax
  struct stretch::_XRUNLEN *v48; // rdi
  int v49; // ecx
  int v50; // edx
  int v51; // ecx
  struct _RECTL *v52; // rax
  LONG v53; // eax
  LONG v54; // ecx
  LONG v55; // edx
  LONG v56; // edi
  PVOID *v57; // r15
  LONG v59; // ecx
  int v60; // eax
  LONG v61; // r8d
  LONG v62; // edx
  LONG v63; // edx
  SURFOBJ *v64; // rax
  int v65; // eax
  _DWORD *v66; // rax
  char *v67; // rdx
  int v68; // edi
  XCLIPOBJ *v69; // r10
  struct _RECTL v70; // xmm0
  __int64 i; // rax
  int v72; // eax
  int v73; // edx
  int v74; // eax
  int v75; // ecx
  int v76; // edi
  LONG v77; // eax
  LONG v78; // ecx
  LONG v79; // edx
  unsigned int v80; // eax
  unsigned int v81; // edx
  unsigned int v82; // edx
  stretch *v83; // rdi
  __m128i v84; // xmm6
  XLATEOBJ *v85; // rcx
  unsigned int v86; // r8d
  unsigned int v87; // eax
  __int64 v88; // rcx
  __int64 v89; // rdi
  int v90; // ecx
  LONG v91; // r8d
  int v92; // r9d
  stretch *v93; // r10
  int v94; // edx
  struct stretch::_STRRUN *v95; // rax
  unsigned int v96; // r10d
  LONG v97; // edx
  unsigned int *v98; // r8
  unsigned __int64 v99; // r9
  LONG v100; // ecx
  LONG v101; // edx
  LONG v102; // eax
  XCLIPOBJ *v103; // rdi
  __int64 v104; // r9
  int v105; // eax
  XCLIPOBJ *v106; // rbx
  int v107; // eax
  LONG v108; // ecx
  LONG v109; // edx
  LONG v110; // eax
  int v111; // eax
  BOOL (__stdcall *v112)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // rax
  struct _XLATEOBJ *v113; // r9
  stretch *v114; // rdi
  int v115; // eax
  unsigned int v116; // ecx
  int v117; // eax
  __int64 v118; // r8
  int v119; // r8d
  __m128i si128; // xmm2
  int v121; // ecx
  __int64 v122; // rcx
  LONG v123; // r9d
  __int32 v124; // r8d
  __int32 v125; // ecx
  LONG v126; // eax
  LONG v127; // r10d
  __int32 v128; // edx
  int v129; // eax
  struct stretch::_XRUNLEN *(*v130)(struct stretch::_STRDDA *, struct stretch::_STRRUN *, unsigned __int8 *, unsigned __int8 *, struct _XLATEOBJ *, int, int, int); // rax
  PVOID *v131; // r12
  int v132; // eax
  Gre::Base *v133; // rcx
  struct Gre::Base::SESSION_GLOBALS *v134; // r9
  BOOL (__stdcall *v135)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // rax
  PVOID pvBits; // [rsp+20h] [rbp-558h]
  struct _XLATEOBJ *v137; // [rsp+28h] [rbp-550h]
  void *v138; // [rsp+30h] [rbp-548h]
  __int64 v139; // [rsp+38h] [rbp-540h]
  __int64 v140; // [rsp+40h] [rbp-538h]
  __int64 v141; // [rsp+48h] [rbp-530h]
  struct _RECTL *v142; // [rsp+50h] [rbp-528h]
  struct _RECTL *v143; // [rsp+60h] [rbp-518h]
  int v144; // [rsp+70h] [rbp-508h]
  int v145; // [rsp+70h] [rbp-508h]
  int v146; // [rsp+74h] [rbp-504h]
  int v147; // [rsp+74h] [rbp-504h]
  int v148; // [rsp+78h] [rbp-500h]
  unsigned int v149; // [rsp+80h] [rbp-4F8h]
  int v150; // [rsp+88h] [rbp-4F0h]
  LONG v151; // [rsp+8Ch] [rbp-4ECh]
  int v152; // [rsp+90h] [rbp-4E8h]
  int v153; // [rsp+94h] [rbp-4E4h]
  LONG v154; // [rsp+98h] [rbp-4E0h]
  int v155; // [rsp+98h] [rbp-4E0h]
  struct _RECTL *v156; // [rsp+A0h] [rbp-4D8h]
  unsigned __int8 *v157; // [rsp+A0h] [rbp-4D8h]
  LONG v158; // [rsp+A8h] [rbp-4D0h]
  LONG v159; // [rsp+A8h] [rbp-4D0h]
  __int64 v160; // [rsp+B0h] [rbp-4C8h] BYREF
  XLATEOBJ *pxlo; // [rsp+B8h] [rbp-4C0h]
  int v162; // [rsp+C0h] [rbp-4B8h]
  SIZEL sizl; // [rsp+C8h] [rbp-4B0h]
  __int64 v164; // [rsp+D0h] [rbp-4A8h] BYREF
  struct stretch::_STRRUN *v165; // [rsp+D8h] [rbp-4A0h]
  PVOID *v166; // [rsp+E0h] [rbp-498h] BYREF
  struct stretch::_XRUNLEN *v167; // [rsp+E8h] [rbp-490h]
  unsigned int v168; // [rsp+F0h] [rbp-488h]
  LONG v169; // [rsp+100h] [rbp-478h]
  PVOID *v170; // [rsp+110h] [rbp-468h]
  struct _XLATEOBJ *v171; // [rsp+118h] [rbp-460h]
  struct REGION *v172; // [rsp+120h] [rbp-458h] BYREF
  struct _SURFOBJ *v173; // [rsp+128h] [rbp-450h]
  XCLIPOBJ *v174; // [rsp+130h] [rbp-448h]
  XCLIPOBJ *v175; // [rsp+138h] [rbp-440h]
  BOOL (__stdcall *v176)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // [rsp+140h] [rbp-438h]
  struct stretch::_XRUNLEN *v177; // [rsp+148h] [rbp-430h] BYREF
  char v178; // [rsp+150h] [rbp-428h]
  int v179; // [rsp+154h] [rbp-424h]
  int v180; // [rsp+158h] [rbp-420h]
  struct _SURFOBJ *v181; // [rsp+160h] [rbp-418h]
  struct SURFACE *v182; // [rsp+168h] [rbp-410h]
  stretch *v183; // [rsp+170h] [rbp-408h] BYREF
  char v184; // [rsp+178h] [rbp-400h]
  int v185; // [rsp+17Ch] [rbp-3FCh]
  struct tagCOLORADJUSTMENT *v186; // [rsp+180h] [rbp-3F8h]
  struct _POINTL *v187; // [rsp+188h] [rbp-3F0h]
  unsigned int v188; // [rsp+190h] [rbp-3E8h]
  int v189; // [rsp+194h] [rbp-3E4h]
  __int64 *v190; // [rsp+198h] [rbp-3E0h]
  __int64 v191; // [rsp+1A0h] [rbp-3D8h] BYREF
  stretch *v192; // [rsp+1A8h] [rbp-3D0h]
  __m128i v193; // [rsp+1B0h] [rbp-3C8h] BYREF
  HSURF hsurf; // [rsp+1C0h] [rbp-3B8h]
  struct _RECTL *v195; // [rsp+1C8h] [rbp-3B0h]
  struct stretch::_XRUNLEN *(**v196)(struct stretch::_STRDDA *, struct stretch::_STRRUN *, unsigned __int8 *, unsigned __int8 *, struct _XLATEOBJ *, int, int, int); // [rsp+1D0h] [rbp-3A8h]
  struct stretch::_XRUNLEN *(**v197)(struct stretch::_STRDDA *, struct stretch::_STRRUN *, unsigned __int8 *, unsigned __int8 *, struct _XLATEOBJ *, int, int, int); // [rsp+1D8h] [rbp-3A0h]
  stretch *v198; // [rsp+1E0h] [rbp-398h]
  int v199; // [rsp+1E8h] [rbp-390h]
  int v200; // [rsp+1ECh] [rbp-38Ch]
  __int64 v201; // [rsp+1F0h] [rbp-388h] BYREF
  char v202; // [rsp+1F8h] [rbp-380h]
  int v203; // [rsp+1FCh] [rbp-37Ch]
  struct _SURFOBJ *v204; // [rsp+200h] [rbp-378h]
  struct _CLIPOBJ *v205; // [rsp+208h] [rbp-370h]
  char *v206; // [rsp+210h] [rbp-368h]
  struct stretch::_XRUNLEN *(**v207)(struct stretch::_STRDDA *, struct stretch::_STRRUN *, unsigned __int8 *, unsigned __int8 *, struct _XLATEOBJ *, int, int, int); // [rsp+218h] [rbp-360h]
  _DWORD v208[4]; // [rsp+220h] [rbp-358h] BYREF
  __int64 v209; // [rsp+230h] [rbp-348h]
  int v210; // [rsp+238h] [rbp-340h]
  int v211; // [rsp+23Ch] [rbp-33Ch]
  _DWORD v212[4]; // [rsp+240h] [rbp-338h] BYREF
  __int64 v213; // [rsp+250h] [rbp-328h]
  int v214; // [rsp+258h] [rbp-320h]
  int v215; // [rsp+25Ch] [rbp-31Ch]
  PVOID v216; // [rsp+260h] [rbp-318h] BYREF
  __int64 v217; // [rsp+268h] [rbp-310h] BYREF
  __int64 v218; // [rsp+270h] [rbp-308h] BYREF
  struct _RECTL v219; // [rsp+280h] [rbp-2F8h] BYREF
  struct _RECTL v220; // [rsp+290h] [rbp-2E8h] BYREF
  unsigned __int128 v221; // [rsp+2A0h] [rbp-2D8h] BYREF
  __int128 v222; // [rsp+2B0h] [rbp-2C8h] BYREF
  struct _RECTL v223; // [rsp+2C0h] [rbp-2B8h] BYREF
  __m128i v224; // [rsp+2D0h] [rbp-2A8h] BYREF
  __int128 v225; // [rsp+2E0h] [rbp-298h] BYREF
  __int128 v226; // [rsp+2F0h] [rbp-288h] BYREF
  __int128 v227; // [rsp+300h] [rbp-278h] BYREF
  struct _RECTL v228; // [rsp+310h] [rbp-268h] BYREF
  int v229; // [rsp+320h] [rbp-258h]
  struct _RECTL v230; // [rsp+328h] [rbp-250h] BYREF
  _BYTE v231[160]; // [rsp+340h] [rbp-238h] BYREF
  _BYTE v232[160]; // [rsp+3E0h] [rbp-198h] BYREF
  char v233[4]; // [rsp+480h] [rbp-F8h] BYREF
  char v234[156]; // [rsp+484h] [rbp-F4h] BYREF

  v175 = (XCLIPOBJ *)a4;
  v181 = a3;
  v13 = a1;
  v173 = a1;
  v171 = a5;
  v204 = a3;
  v205 = a4;
  v14 = a6;
  v186 = a6;
  v15 = a7;
  v187 = a7;
  v16 = a8;
  v17 = a9;
  v156 = a9;
  v190 = (__int64 *)a10;
  v18 = a11;
  v149 = a11;
  if ( a11 - 1 > 3 )
  {
    return 0LL;
  }
  p_pvScan0 = &a1[-1].pvScan0;
  if ( !a1 )
  {
    p_pvScan0 = 0LL;
  }
  v170 = p_pvScan0;
  v20 = (char *)&a2[-1].pvScan0;
  if ( !a2 )
  {
    v20 = 0LL;
  }
  v166 = a3 ? &a3[-1].pvScan0 : 0LL;
  if ( !p_pvScan0 )
  {
    return 0LL;
  }
  if ( !v20 )
  {
    return 0LL;
  }
  v21 = *((_DWORD *)p_pvScan0 + 24);
  if ( (unsigned int)(v21 - 7) <= 2 )
  {
    return 0LL;
  }
  v22 = *((_DWORD *)v20 + 24);
  if ( v22 == 9 || v21 == 10 || v22 == 10 )
  {
    return 0LL;
  }
  if ( a9->left != a9->right && a9->top != a9->bottom && a8->left != a8->right && a8->top != a8->bottom )
  {
    v23 = (struct stretch::_XRUNLEN *(**)(struct stretch::_STRDDA *, struct stretch::_STRRUN *, unsigned __int8 *, unsigned __int8 *, struct _XLATEOBJ *, int, int, int))p_pvScan0[6];
    v197 = v23;
    v207 = v23;
    v24 = *((_QWORD *)v20 + 6);
    v201 = 0LL;
    v202 = 0;
    v203 = 0;
    v230 = *a9;
    v25 = 1;
    if ( a2->iType == 1 && v24 && (*(_DWORD *)(v24 + 40) & 0x20000) != 0 )
    {
      if ( !(unsigned int)MulCopyDeviceToDIB(a2, (struct SURFMEM *)&v201, &v230) )
      {
        goto LABEL_202;
      }
      if ( !v201 )
      {
        goto LABEL_78;
      }
      v17 = &v230;
      v156 = &v230;
      a2 = (struct _SURFOBJ *)((v201 + 24) & -(__int64)(v201 != 0));
      v20 = (char *)((unsigned __int64)&a2[-1].pvScan0 & -(__int64)(a2 != 0LL));
      v24 = *((_QWORD *)v20 + 6);
      v13 = v173;
      v14 = v186;
      v15 = v187;
      v18 = a11;
    }
    if ( !v171 || (v26 = 1, (v171->flXlate & 8) == 0) )
    {
      v26 = 0;
    }
    v146 = v26;
    v199 = v26;
    if ( v26 )
    {
      if ( a2->iType )
      {
        goto LABEL_202;
      }
      if ( v13->iType != 1 )
      {
        goto LABEL_202;
      }
      v27 = (__int64)v181;
      if ( v181 )
      {
        goto LABEL_202;
      }
    }
    else
    {
      v27 = (__int64)v181;
    }
    if ( v18 == 4 )
    {
      if ( v26 )
      {
        goto LABEL_202;
      }
      v117 = EngHTBlt(
               v13,
               a2,
               v27,
               (CLIPOBJ *)v175,
               (struct XLATE *)v171,
               v14,
               (Gre::Base *)v15,
               (Gre::Base *)a8,
               &v17->left,
               v190,
               0,
               0LL);
      if ( v117 == -1 )
      {
        goto LABEL_202;
      }
      if ( v117 )
      {
        if ( v117 == 1 )
        {
          goto LABEL_78;
        }
      }
      else
      {
        v149 = 3;
      }
    }
    v28 = 0;
    v144 = 0;
    bottom = a8->bottom;
    top = a8->top;
    v31 = bottom;
    if ( bottom < top )
    {
      v31 = a8->top;
      a8->top = bottom;
      a8->bottom = top;
      v28 = 2;
      v144 = 2;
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
      v144 = v28 | 1;
      left = right;
    }
    v35 = v149;
    if ( v149 >= 3 || (v36 = 1, v166) )
    {
      v36 = 0;
    }
    v150 = v36;
    if ( v36 )
    {
      if ( v34 - left >= v156->right - v156->left )
      {
        v105 = v36;
        if ( v31 - top >= v156->bottom - v156->top )
        {
          v105 = 0;
        }
        v150 = v105;
        v35 = v149;
      }
      v36 = v150;
    }
    v189 = v36;
    if ( !v36 )
    {
      if ( v35 < 3 )
      {
        v35 = 3;
      }
      v149 = v35;
    }
    v188 = v35;
    v37 = *((_DWORD *)v170 + 28);
    if ( (v37 & 0x40000) == 0 && (v171 && (v171->flXlate & 1) == 0 || a2->iType) )
    {
      if ( *((_WORD *)v170 + 50) )
      {
        if ( (v37 & 2) != 0 && !v144 && !v181 )
        {
          v59 = v156->left;
          if ( v156->left >= 0 )
          {
            v60 = v156->top;
            if ( v60 >= 0 )
            {
              v61 = v156->right;
              if ( v61 <= a2->sizlBitmap.cx )
              {
                v62 = v156->bottom;
                if ( v62 <= a2->sizlBitmap.cy )
                {
                  v226 = 0LL;
                  v162 = v61 - v59;
                  sizl.cx = v61 - v59;
                  v63 = v62 - v60;
                  v158 = v63;
                  sizl.cy = v63;
                  if ( v61 - v59 <= a8->right - a8->left && v63 <= a8->bottom - a8->top )
                  {
                    hsurf = (HSURF)EngCreateBitmap(sizl, 0, v173->iBitmapFormat, 0, 0LL);
                    v64 = EngLockSurface(hsurf);
                    sizl = (SIZEL)v64;
                    if ( v64 )
                    {
                      v64->iUniq = 0;
                      *((_QWORD *)&v226 + 1) = __PAIR64__(v158, v162);
                      if ( (*((_DWORD *)v20 + 28) & 0x400) != 0 )
                      {
                        v65 = (*(__int64 (__fastcall **)(SURFOBJ *, struct _SURFOBJ *, _QWORD, struct _XLATEOBJ *, __int128 *, struct _RECTL *))(v24 + 2832))(
                                v64,
                                a2,
                                0LL,
                                v171,
                                &v226,
                                v156);
                      }
                      else
                      {
                        v65 = ((__int64 (__fastcall *)(SURFOBJ *, struct _SURFOBJ *, _QWORD, struct _XLATEOBJ *, __int128 *, struct _RECTL *))EngCopyBits)(
                                v64,
                                a2,
                                0LL,
                                v171,
                                &v226,
                                v156);
                      }
                      if ( !v65
                        || (v130 = v23[355]) == 0LL
                        || !((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD))v130)(
                              v173,
                              sizl,
                              0LL,
                              v175,
                              0LL,
                              v186,
                              v187,
                              a8,
                              &v226,
                              v190,
                              v149) )
                      {
                        v25 = 0;
                      }
                      EngUnlockSurface(*(SURFOBJ **)&sizl);
                      EngDeleteSurface(hsurf);
                      goto LABEL_78;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    v177 = 0LL;
    v178 = 0;
    v179 = 0;
    v224 = 0LL;
    ECLIPOBJ::ECLIPOBJ((ECLIPOBJ *)v231);
    v222 = 0LL;
    v160 = 0LL;
    v38 = *((_DWORD *)v20 + 15);
    v39 = *((_DWORD *)v20 + 14);
    *(_QWORD *)&v219.left = 0LL;
    v219.right = v39;
    v219.bottom = v38;
    RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v164);
    v40 = *((_WORD *)v170 + 50);
    if ( v40 || v170[4] == *((PVOID *)v20 + 4) )
    {
      v224 = *(__m128i *)a8;
      v162 = _mm_cvtsi128_si32(v224);
      v159 = a8->right;
      v123 = v159 + 1;
      v124 = HIDWORD(*(_QWORD *)&a8->right) + 1;
      v125 = *((_DWORD *)v170 + 15);
      v126 = *((_DWORD *)v170 + 14);
      v127 = v162 - 1;
      if ( v162 - 1 < 0 )
      {
        v127 = 0;
      }
      LODWORD(v222) = v127;
      v128 = v224.m128i_i32[1] - 1;
      if ( v224.m128i_i32[1] - 1 < 0 )
      {
        v128 = 0;
      }
      DWORD1(v222) = v128;
      if ( v126 < v123 )
      {
        v123 = v126;
      }
      DWORD2(v222) = v123;
      if ( v125 < v124 )
      {
        v124 = v125;
      }
      HIDWORD(v222) = v124;
      if ( v123 < v127 )
      {
        v127 = v123;
        LODWORD(v222) = v123;
      }
      else
      {
        if ( v124 < v128 )
        {
          v128 = v124;
        }
        DWORD1(v222) = v128;
      }
      if ( v127 == v123 || (v129 = 0, v128 == v124) )
      {
        v129 = 1;
      }
      if ( v129 )
      {
        goto LABEL_77;
      }
      if ( v40 || v127 <= v156->right && v123 >= v156->left && v128 <= v156->bottom && v124 >= v156->top )
      {
        v224.m128i_i32[0] = v162 - v127;
        v224.m128i_i32[1] -= v128;
        v224.m128i_i32[2] = v159 - v127;
        v224.m128i_i32[3] -= v128;
        v208[3] = 0;
        v211 = 0;
        v208[1] = v123 - v127 + 1;
        v208[2] = v124 - v128 + 1;
        v209 = 0LL;
        v131 = v170;
        if ( v146 )
        {
          v132 = *((_DWORD *)v20 + 24);
        }
        else
        {
          v132 = *((_DWORD *)v170 + 24);
        }
        v208[0] = v132;
        v210 = (_DWORD)v170[14] & 0x40000;
        LODWORD(v142) = 0;
        LODWORD(v141) = 0;
        LODWORD(v140) = 1;
        LODWORD(v139) = 0;
        LODWORD(pvBits) = 0;
        SURFMEM::bCreateDIB(
          (__int64)&v177,
          (__int64)v208,
          0LL,
          0LL,
          (__int64)pvBits,
          0LL,
          0LL,
          v139,
          v140,
          v141,
          (__int64)v142);
        if ( !v177 )
        {
          goto LABEL_201;
        }
        v160 = v222;
        if ( !v164 )
        {
          goto LABEL_201;
        }
        *(_QWORD *)&v222 = 0LL;
        DWORD2(v222) -= v160;
        HIDWORD(v222) -= HIDWORD(v160);
        RGNOBJ::vSet((__int64)&v164, (__int64)&v222);
        XCLIPOBJ::vSetup((__int64)v231, v164, (__int64)&v222, 1LL);
        v216 = v131[6];
        PDEVOBJ::vSync((__int64)&v216, (__int64)(v131 + 3), 0LL, 0LL);
        v134 = Gre::Base::Globals(v133);
        if ( v166 )
        {
          if ( ((_DWORD)v170[14] & 0x400) != 0 )
          {
            v135 = (BOOL (__stdcall *)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))v23[354];
          }
          else
          {
            v135 = EngCopyBits;
          }
          v176 = EngCopyBits;
          ((void (__fastcall *)(unsigned __int64, PVOID *, _QWORD, char *, __int128 *, __int64 *))v135)(
            ((unsigned __int64)v177 + 24) & -(__int64)(v177 != 0LL),
            v131 + 3,
            0LL,
            (char *)v134 + 4552,
            &v222,
            &v160);
        }
        else
        {
          v176 = EngCopyBits;
        }
        v167 = v177;
        v16 = (struct _RECTL *)&v224;
        v174 = (XCLIPOBJ *)v231;
LABEL_37:
        v195 = v16;
        v217 = *((_QWORD *)v20 + 6);
        PDEVOBJ::vSync((__int64)&v217, (__int64)a2, 0LL, 0LL);
        v41 = v156;
        v42 = v219.left;
        if ( v156->left > v219.left )
        {
          v42 = v156->left;
        }
        v219.left = v42;
        v43 = v219.top;
        if ( v156->top > v219.top )
        {
          v43 = v156->top;
        }
        v219.top = v43;
        v44 = v219.right;
        if ( v156->right < v219.right )
        {
          v44 = v156->right;
        }
        v219.right = v44;
        v45 = v219.bottom;
        if ( v156->bottom < v219.bottom )
        {
          v45 = v156->bottom;
        }
        v219.bottom = v45;
        if ( v44 < v42 )
        {
          v42 = v44;
          v219.left = v44;
        }
        else
        {
          if ( v45 < v43 )
          {
            v43 = v45;
          }
          v219.top = v43;
        }
        if ( v42 == v44 || (v46 = 0, v43 == v45) )
        {
          v46 = 1;
        }
        if ( v46 )
        {
          goto LABEL_77;
        }
        v183 = 0LL;
        v184 = 0;
        v185 = 0;
        v225 = 0LL;
        if ( v144 || *((_WORD *)v20 + 50) || (unsigned int)(*((_DWORD *)v20 + 24) - 7) <= 1 )
        {
          v212[3] = 0;
          v215 = 0;
          v212[1] = v44 - v42;
          v212[2] = v45 - v43;
          v213 = 0LL;
          if ( v146 )
          {
            v111 = *((_DWORD *)v20 + 24);
          }
          else
          {
            v111 = *((_DWORD *)v167 + 24);
          }
          v212[0] = v111;
          v214 = *((_DWORD *)v20 + 28) & 0x40000;
          LODWORD(v142) = 0;
          LODWORD(v141) = 0;
          LODWORD(v140) = 1;
          LODWORD(v139) = 0;
          LODWORD(pvBits) = 0;
          SURFMEM::bCreateDIB(
            (__int64)&v183,
            (__int64)v212,
            0LL,
            0LL,
            (__int64)pvBits,
            0LL,
            0LL,
            v139,
            v140,
            v141,
            (__int64)v142);
          if ( !v183 )
          {
            goto LABEL_200;
          }
          DWORD2(v225) = v219.right - v219.left;
          HIDWORD(v225) = v219.bottom - v219.top;
          if ( (*((_DWORD *)v20 + 28) & 0x400) != 0 )
          {
            v112 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))(v24 + 2832);
          }
          else
          {
            v112 = EngCopyBits;
          }
          v113 = 0LL;
          if ( !v146 )
          {
            v113 = v171;
          }
          ((void (__fastcall *)(unsigned __int64, char *, _QWORD, struct _XLATEOBJ *, __int128 *, struct _RECTL *))v112)(
            ((unsigned __int64)v183 + 24) & -(__int64)(v183 != 0LL),
            v20 + 24,
            0LL,
            v113,
            &v225,
            &v219);
          LODWORD(v225) = v156->left - v219.left;
          DWORD1(v225) = v156->top - v219.top;
          DWORD2(v225) = v156->right - v219.left;
          HIDWORD(v225) = v156->bottom - v219.top;
          v114 = v183;
          v20 = (char *)v183;
          v198 = v183;
          v41 = (struct _RECTL *)&v225;
          v186 = (struct tagCOLORADJUSTMENT *)&v225;
          pxlo = 0LL;
          v219.right -= v219.left;
          v115 = v219.bottom - v219.top;
          v219.bottom -= v219.top;
          *(_QWORD *)&v219.left = 0LL;
          if ( (v144 & 2) != 0 )
          {
            v121 = *((_DWORD *)v183 + 22);
            if ( v121 > 0 )
            {
              v122 = *((_QWORD *)v183 + 9) + v121 * (v115 - 1);
            }
            else
            {
              v122 = *((_QWORD *)v183 + 9);
            }
            *((_QWORD *)v183 + 10) = v122;
            *((_DWORD *)v183 + 22) = -*((_DWORD *)v183 + 22);
            v114 = v183;
          }
          if ( (v144 & 1) != 0 )
          {
            v116 = *((_DWORD *)v114 + 24);
            if ( v116 - 1 > 5 )
            {
              goto LABEL_200;
            }
            ((void (__fastcall *)(stretch *))funcs_14008574A[v116 - 1])(v114);
          }
        }
        else
        {
          v198 = (stretch *)v20;
          v186 = (struct tagCOLORADJUSTMENT *)v156;
          v47 = 0LL;
          if ( !v146 )
          {
            v47 = v171;
          }
          pxlo = v47;
        }
        v48 = v167;
        v218 = *((_QWORD *)v167 + 6);
        PDEVOBJ::vSync((__int64)&v218, (__int64)v167 + 24, 0LL, 0LL);
        if ( v41->right - v41->left >= 128000000 )
        {
          goto LABEL_200;
        }
        if ( v41->bottom - v41->top >= 128000000 )
        {
          goto LABEL_200;
        }
        v49 = v16->right - v16->left;
        if ( v49 >= 128000000 )
        {
          goto LABEL_200;
        }
        v50 = v16->bottom - v16->top;
        if ( v50 >= 128000000 || v49 <= -128000000 || v50 <= -128000000 )
        {
          goto LABEL_200;
        }
        if ( v149 == 3 && !v181 && (!pxlo || (pxlo->flXlate & 1) != 0) )
        {
          v51 = *((_DWORD *)v20 + 24);
          if ( *((_DWORD *)v48 + 24) == v51 && ((v51 - 3) & 0xFFFFFFFC) == 0 && v51 != 5 )
          {
            if ( v174 && *((_BYTE *)v174 + 20) == 3 )
            {
              v223 = 0LL;
              *(_QWORD *)&v219.right = 0LL;
              *(_QWORD *)&v219.left = 0LL;
              v228 = 0LL;
              v229 = 0;
              v106 = v175;
              XCLIPOBJ::cEnumStart(v175, 0, 0, 4u, 0);
              do
              {
                v107 = XCLIPOBJ::bEnum(v106, 0x14u, (char *)&v228, 0LL);
                v155 = v107;
                if ( v228.left )
                {
                  LODWORD(v143) = *((_DWORD *)v48 + 24);
                  LODWORD(v138) = *((_DWORD *)v20 + 22);
                  stretch::StretchDIBDirect(
                    *((stretch **)v48 + 10),
                    (void *)*((unsigned int *)v48 + 22),
                    *((_DWORD *)v48 + 14),
                    *((_DWORD *)v48 + 15),
                    &v16->left,
                    *((struct _RECTL **)v20 + 10),
                    v138,
                    *((_DWORD *)v20 + 14),
                    *((_DWORD *)v20 + 15),
                    &v41->left,
                    &v223,
                    (struct _RECTL *)&v228.top,
                    v143);
                  v108 = v219.left;
                  v109 = v219.right;
                  if ( v219.left == v219.right || (v110 = v219.top, v219.top == v219.bottom) )
                  {
                    si128 = _mm_load_si128((const __m128i *)&v223);
                    v219.bottom = _mm_cvtsi128_si32(_mm_srli_si128(si128, 12));
                    v219.right = _mm_cvtsi128_si32(_mm_srli_si128(si128, 8));
                    v219.top = _mm_cvtsi128_si32(_mm_srli_si128(si128, 4));
                    v219.left = _mm_cvtsi128_si32(si128);
                  }
                  else
                  {
                    if ( v223.left < v219.left )
                    {
                      v108 = v223.left;
                    }
                    v219.left = v108;
                    if ( v223.top < v219.top )
                    {
                      v110 = v223.top;
                    }
                    v219.top = v110;
                    if ( v223.right > v219.right )
                    {
                      v109 = v223.right;
                    }
                    v219.right = v109;
                    if ( v223.bottom > v219.bottom )
                    {
                      v219.bottom = v223.bottom;
                    }
                  }
                  v107 = v155;
                }
              }
              while ( v107 );
              v23 = v197;
            }
            else
            {
              v52 = v16;
              if ( v174 && *((_BYTE *)v174 + 20) == 1 )
              {
                v52 = (struct _RECTL *)((char *)v174 + 4);
              }
              LODWORD(v143) = *((_DWORD *)v48 + 24);
              LODWORD(v138) = *((_DWORD *)v20 + 22);
              stretch::StretchDIBDirect(
                *((stretch **)v48 + 10),
                (void *)*((unsigned int *)v48 + 22),
                *((_DWORD *)v48 + 14),
                *((_DWORD *)v48 + 15),
                &v16->left,
                *((struct _RECTL **)v20 + 10),
                v138,
                *((_DWORD *)v20 + 14),
                *((_DWORD *)v20 + 15),
                &v41->left,
                &v219,
                v52,
                v143);
            }
            v53 = v219.left;
            v221 = (unsigned __int128)v219;
            v54 = v219.right;
            v55 = v219.top;
            v56 = v219.bottom;
LABEL_75:
            v57 = v170;
            if ( v167 == (struct stretch::_XRUNLEN *)v170 )
            {
LABEL_76:
              SURFMEM::~SURFMEM((__int64)&v183);
LABEL_77:
              RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v164);
              SURFMEM::~SURFMEM((__int64)&v177);
LABEL_78:
              SURFMEM::~SURFMEM((__int64)&v201);
              return v25;
            }
            LODWORD(v221) = v160 + v53;
            DWORD1(v221) = HIDWORD(v160) + v55;
            DWORD2(v221) = v160 + v54;
            HIDWORD(v221) = HIDWORD(v160) + v56;
            RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v172);
            if ( !v172 )
            {
              goto LABEL_199;
            }
            v103 = v175;
            if ( v175 )
            {
              RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v166);
              if ( !v166
                || (RGNOBJ::vSet((__int64)&v166, (__int64)&v221),
                    LOBYTE(v104) = 8,
                    !(unsigned int)RGNOBJ::bMerge((__int64)&v172, (__int64)&v166, (__int64)v103 + 56, v104)) )
              {
                RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v166);
LABEL_199:
                RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v172);
                goto LABEL_200;
              }
              RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v166);
            }
            else
            {
              RGNOBJ::vSet((__int64)&v172, (__int64)&v221);
            }
            v227 = *(_OWORD *)((char *)v172 + 52);
            if ( !v103 || (unsigned int)bIntersect((__int64)&v227, (__int64)v103 + 4, (__int64)&v227) )
            {
              ECLIPOBJ::ECLIPOBJ((ECLIPOBJ *)v233, v172, (struct ERECTL *)&v227, 1LL);
              if ( !ERECTL::bEmpty((ERECTL *)v234) )
              {
                LODWORD(v222) = v160 + v222;
                DWORD1(v222) += HIDWORD(v160);
                DWORD2(v222) += v160;
                HIDWORD(v222) += HIDWORD(v160);
                v160 = 0LL;
                if ( ((_DWORD)v57[14] & 0x400) != 0 )
                {
                  v176 = (BOOL (__stdcall *)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))v23[354];
                }
                ((void (__fastcall *)(PVOID *, unsigned __int64, char *, unsigned __int64, __int128 *, __int64 *))v176)(
                  v57 + 3,
                  ((unsigned __int64)v177 + 24) & -(__int64)(v177 != 0LL),
                  v233,
                  (unsigned __int64)v171 & -(__int64)(v199 != 0),
                  &v222,
                  &v160);
              }
            }
            RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v172);
            goto LABEL_76;
          }
        }
        v66 = (_DWORD *)AllocFreeTmpBuffer(324LL);
        v67 = (char *)v66;
        v206 = (char *)v66;
        if ( !v66 )
        {
LABEL_200:
          SURFMEM::~SURFMEM((__int64)&v183);
LABEL_201:
          RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v164);
          SURFMEM::~SURFMEM((__int64)&v177);
LABEL_202:
          v25 = 0;
          goto LABEL_78;
        }
        v68 = 0;
        v147 = 0;
        v69 = v174;
        if ( v174 && *((_BYTE *)v174 + 20) )
        {
          if ( *((_BYTE *)v174 + 20) != 1 )
          {
            if ( *((_BYTE *)v174 + 20) == 3 )
            {
              v68 = 1;
              v147 = 1;
              XCLIPOBJ::cEnumStart(v174, 0, 0, 4u, 0x14u);
              v69 = v174;
              v67 = v206;
            }
LABEL_103:
            v221 = 0uLL;
            if ( v68 )
            {
              goto LABEL_267;
            }
            while ( 1 )
            {
              for ( i = 0LL; ; i = (unsigned int)(v162 + 1) )
              {
                v162 = i;
                v67 = v206;
                if ( (unsigned int)i >= *(_DWORD *)v206 )
                {
                  break;
                }
                v182 = (struct SURFACE *)&v206[16 * i + 4];
                v220 = 0LL;
                stretch::vInitStrDDAClip((stretch *)&v219, v41, v16, (__m128i *)v182, &v220);
                if ( v220.left == v220.right || (v72 = 0, v220.top == v220.bottom) )
                {
                  v72 = 1;
                }
                if ( !v72 )
                {
                  v73 = v220.left - 1;
                  v74 = v220.top - 1;
                  v75 = v220.right + 1;
                  v76 = v220.bottom + 1;
                  if ( v219.left > v220.left - 1 )
                  {
                    v73 = v219.left;
                  }
                  v148 = v73;
                  v220.left = v73;
                  if ( v219.top > v74 )
                  {
                    v74 = v219.top;
                  }
                  v151 = v74;
                  v220.top = v74;
                  if ( v219.right < v75 )
                  {
                    v75 = v219.right;
                  }
                  v152 = v75;
                  v220.right = v75;
                  if ( v219.bottom < v76 )
                  {
                    v76 = v219.bottom;
                  }
                  v220.bottom = v76;
                  if ( v75 < v73 )
                  {
                    v148 = v75;
                    v220.left = v75;
                  }
                  else
                  {
                    if ( v76 < v74 )
                    {
                      v74 = v76;
                    }
                    v151 = v74;
                    v220.top = v74;
                  }
                  v77 = v41->right;
                  if ( v77 >= v41->left )
                  {
                    v78 = v41->bottom;
                    v79 = v41->top;
                    if ( v78 >= v79 )
                    {
                      v80 = v77 - v41->left;
                      v81 = v78 - v79 + v80;
                      if ( v81 < 0x3FFFFFF5 && v81 >= v80 )
                      {
                        v82 = 4 * v81 + 40;
                        v83 = v82 ? (stretch *)Win32AllocPool(v82, 1752462151LL) : 0LL;
                        v192 = v83;
                        if ( v83 )
                        {
                          stretch::vInitStrDDA(v83, (struct stretch::_STRDDA *)&v220, v41, v16);
                          v84 = *(__m128i *)v83;
                          v193 = *(__m128i *)v83;
                          v85 = pxlo;
                          if ( pxlo )
                          {
                            if ( (pxlo->flXlate & 1) != 0 )
                            {
                              v85 = 0LL;
                            }
                            pxlo = v85;
                          }
                          v187 = (struct _POINTL *)(&stretch::apfnWrite)[*((unsigned int *)v167 + 24)];
                          hsurf = (HSURF)v187;
                          if ( v150 )
                          {
                            *((_DWORD *)v83 + 5) = (v188 != 1) - 1;
                          }
                          v196 = (struct stretch::_XRUNLEN *(**)(struct stretch::_STRDDA *, struct stretch::_STRRUN *, unsigned __int8 *, unsigned __int8 *, struct _XLATEOBJ *, int, int, int))*(&stretch::apfnRead + 3 * *((unsigned int *)v20 + 24) + v149 - 1);
                          v197 = v196;
                          v154 = _mm_cvtsi128_si32(_mm_srli_si128(v84, 8));
                          v169 = _mm_cvtsi128_si32(v84);
                          v86 = v154 - v169;
                          if ( v41->right - v41->left > v16->right - v16->left )
                          {
                            if ( v86 >= 0x15555553 )
                            {
                              goto LABEL_248;
                            }
                            v87 = v154 - v169;
                          }
                          else
                          {
                            if ( v86 + 3 < v86 )
                            {
                              goto LABEL_248;
                            }
                            v87 = (v86 + 3) >> 1;
                            if ( v87 >= 0x15555553 )
                            {
                              goto LABEL_248;
                            }
                          }
                          v88 = 12 * (v87 + 2);
                          if ( v86 > 0x5F5E100 || (unsigned int)v88 > 0x2710000 )
                          {
                            goto LABEL_248;
                          }
                          v89 = AllocFreeTmpBuffer(v88);
                          sizl = (SIZEL)v89;
                          if ( !v89 )
                          {
                            v83 = v192;
LABEL_248:
                            Win32FreePool(v83);
                            continue;
                          }
                          v165 = (struct stretch::_STRRUN *)(*((_QWORD *)v20 + 10) + *((_DWORD *)v20 + 22) * v151);
                          v173 = 0LL;
                          if ( v181 )
                          {
                            v145 = *(_DWORD *)v190 + v148 - v41->left;
                            LODWORD(v173) = v145;
                            v157 = (unsigned __int8 *)v166[10]
                                 + *((_DWORD *)v166 + 22) * (v151 + *((_DWORD *)v190 + 1) - v41->top);
                          }
                          else
                          {
                            v157 = 0LL;
                            v145 = 0;
                          }
                          v168 = 0;
                          v180 = 0;
                          if ( v150 )
                          {
                            v118 = 0xFFFFFFFFLL;
                            if ( v188 != 1 )
                            {
                              v118 = 0LL;
                            }
                            v168 = v118;
                            stretch::vInitBuffer(
                              (stretch *)(v89 + 8),
                              (struct stretch::_XRUNLEN *)&v193,
                              (struct _RECTL *)v118);
                            v180 = v119;
                          }
                          *(_DWORD *)v89 = *((_DWORD *)v192 + 1);
                          RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v191);
                          ECLIPOBJ::ECLIPOBJ((ECLIPOBJ *)v232);
                          v90 = 0;
                          if ( v174 && v191 )
                          {
                            RGNOBJ::vSet((__int64)&v191, (__int64)v182);
                            XCLIPOBJ::vSetup((__int64)v232, v191, (__int64)v182, 1LL);
                            v90 = 1;
                          }
                          v200 = v90;
                          if ( v174 && !v191 )
                          {
LABEL_180:
                            FreeTmpBuffer(v89);
                            Win32FreePool(v192);
                            v100 = v221;
                            v101 = DWORD2(v221);
                            if ( (_DWORD)v221 == DWORD2(v221) || (v102 = DWORD1(v221), DWORD1(v221) == HIDWORD(v221)) )
                            {
                              v221 = (unsigned __int128)v84;
                            }
                            else
                            {
                              if ( v169 < (int)v221 )
                              {
                                v100 = v169;
                              }
                              LODWORD(v221) = v100;
                              if ( v193.m128i_i32[1] < SDWORD1(v221) )
                              {
                                v102 = v193.m128i_i32[1];
                              }
                              DWORD1(v221) = v102;
                              if ( v154 > SDWORD2(v221) )
                              {
                                v101 = v154;
                              }
                              DWORD2(v221) = v101;
                              if ( v193.m128i_i32[3] > SHIDWORD(v221) )
                              {
                                HIDWORD(v221) = v193.m128i_i32[3];
                              }
                            }
                            RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v191);
                            continue;
                          }
                          v91 = v151;
                          v92 = 0;
                          while ( 2 )
                          {
                            v153 = v92;
                            if ( v91 >= v220.bottom )
                            {
                              goto LABEL_180;
                            }
                            v93 = v192;
                            v94 = *(_DWORD *)(*((_QWORD *)v192 + 3) + 4LL * v92);
                            *(_DWORD *)(v89 + 4) = v94;
                            if ( v94 )
                            {
                              v182 = (struct SURFACE *)((unsigned __int64)v232 & -(__int64)(v200 != 0));
                              if ( v196 == (struct stretch::_XRUNLEN *(**)(struct stretch::_STRDDA *, struct stretch::_STRRUN *, unsigned __int8 *, unsigned __int8 *, struct _XLATEOBJ *, int, int, int))stretch::pxrlStrRead01 )
                              {
                                LODWORD(v137) = v148;
                                v95 = stretch::pxrlStrRead01(
                                        v93,
                                        (struct stretch::_STRDDA *)v89,
                                        v165,
                                        v157,
                                        (unsigned __int8 *)pxlo,
                                        v137,
                                        v152,
                                        v145);
                              }
                              else if ( v196 == (struct stretch::_XRUNLEN *(**)(struct stretch::_STRDDA *, struct stretch::_STRRUN *, unsigned __int8 *, unsigned __int8 *, struct _XLATEOBJ *, int, int, int))stretch::pxrlStrRead32AND )
                              {
                                LODWORD(v137) = v148;
                                v95 = stretch::pxrlStrRead32AND(
                                        v93,
                                        (struct stretch::_STRDDA *)v89,
                                        v165,
                                        v157,
                                        pxlo,
                                        v137,
                                        v152);
                              }
                              else
                              {
                                LODWORD(v137) = v148;
                                if ( v196 == (struct stretch::_XRUNLEN *(**)(struct stretch::_STRDDA *, struct stretch::_STRRUN *, unsigned __int8 *, unsigned __int8 *, struct _XLATEOBJ *, int, int, int))stretch::pxrlStrRead01AND )
                                {
                                  v95 = stretch::pxrlStrRead01AND(
                                          v93,
                                          (struct stretch::_STRDDA *)v89,
                                          v165,
                                          v157,
                                          (unsigned __int8 *)pxlo,
                                          v137,
                                          v152);
                                }
                                else
                                {
                                  v95 = (struct stretch::_STRRUN *)((__int64 (__fastcall *)(stretch *, __int64, struct stretch::_STRRUN *, unsigned __int8 *, XLATEOBJ *, int, int, int))v196)(
                                                                     v93,
                                                                     v89,
                                                                     v165,
                                                                     v157,
                                                                     pxlo,
                                                                     v148,
                                                                     v152,
                                                                     v145);
                                }
                              }
                              if ( v187 == (struct _POINTL *)stretch::vStrWrite01 )
                              {
                                stretch::vStrWrite01((LONG *)v89, v95, v167, v182);
                              }
                              else if ( v187 == (struct _POINTL *)stretch::vStrWrite24 )
                              {
                                stretch::vStrWrite24((LONG *)v89, v95, v167, v182);
                              }
                              else if ( v187 == (struct _POINTL *)stretch::vStrWrite32 )
                              {
                                stretch::vStrWrite32((LONG *)v89, v95, v167, v182);
                              }
                              else
                              {
                                ((void (__fastcall *)(__int64, struct stretch::_STRRUN *, struct stretch::_XRUNLEN *, struct SURFACE *))v187)(
                                  v89,
                                  v95,
                                  v167,
                                  v182);
                              }
                              v91 = v151;
                              v96 = v168;
                              v97 = v169;
                              if ( v150 )
                              {
                                *(_DWORD *)(v89 + 8) = v169;
                                *(_DWORD *)(v89 + 12) = v154 - v97;
                                v98 = (unsigned int *)(v89 + 16);
                                v99 = (v154 - v97) & 0x3FFFFFFFFFFFFFFFLL;
                                if ( v99 )
                                {
                                  if ( ((unsigned __int8)v98 & 4) != 0 )
                                  {
                                    *v98 = v96;
                                    if ( --v99 )
                                    {
                                      v98 = (unsigned int *)(v89 + 20);
                                      goto LABEL_162;
                                    }
                                  }
                                  else
                                  {
LABEL_162:
                                    memset64(v98, v96 | ((unsigned __int64)v96 << 32), v99 >> 1);
                                    v89 = (__int64)sizl;
                                    if ( (v99 & 1) != 0 )
                                    {
                                      v98[v99 - 1] = v96;
                                    }
                                  }
                                }
                                v91 = v151;
                              }
                              v92 = v153;
                            }
                            else if ( v150 )
                            {
                              if ( v196 == (struct stretch::_XRUNLEN *(**)(struct stretch::_STRDDA *, struct stretch::_STRRUN *, unsigned __int8 *, unsigned __int8 *, struct _XLATEOBJ *, int, int, int))stretch::pxrlStrRead32AND )
                              {
                                LODWORD(v137) = v148;
                                stretch::pxrlStrRead32AND(
                                  v93,
                                  (struct stretch::_STRDDA *)v89,
                                  v165,
                                  0LL,
                                  pxlo,
                                  v137,
                                  v152);
                              }
                              else
                              {
                                LODWORD(v137) = v148;
                                if ( v196 == (struct stretch::_XRUNLEN *(**)(struct stretch::_STRDDA *, struct stretch::_STRRUN *, unsigned __int8 *, unsigned __int8 *, struct _XLATEOBJ *, int, int, int))stretch::pxrlStrRead01AND )
                                {
                                  stretch::pxrlStrRead01AND(
                                    v93,
                                    (struct stretch::_STRDDA *)v89,
                                    v165,
                                    0LL,
                                    (unsigned __int8 *)pxlo,
                                    v137,
                                    v152);
                                }
                                else
                                {
                                  ((void (__fastcall *)(stretch *, __int64, struct stretch::_STRRUN *, _QWORD, XLATEOBJ *, int, int, _DWORD))v196)(
                                    v93,
                                    v89,
                                    v165,
                                    0LL,
                                    pxlo,
                                    v148,
                                    v152,
                                    0);
                                }
                              }
                              v91 = v151;
                              v92 = v153;
                            }
                            v165 = (struct stretch::_STRRUN *)((char *)v165 + *((int *)v20 + 22));
                            *(_DWORD *)v89 += *(_DWORD *)(v89 + 4);
                            if ( v157 )
                            {
                              v157 += *((int *)v166 + 22);
                            }
                            v151 = ++v91;
                            ++v92;
                            continue;
                          }
                        }
                      }
                    }
                  }
                }
              }
              v69 = v174;
              if ( !v147 )
              {
                FreeTmpBuffer((__int64)v206);
                v56 = HIDWORD(v221);
                v54 = DWORD2(v221);
                v55 = DWORD1(v221);
                v53 = v221;
                goto LABEL_75;
              }
LABEL_267:
              v147 = XCLIPOBJ::bEnum(v69, 0x144u, v67, 0LL);
            }
          }
          *v66 = 1;
          v70 = *(struct _RECTL *)((char *)v69 + 4);
        }
        else
        {
          *v66 = 1;
          v70 = *v16;
        }
        v147 = 0;
        *(struct _RECTL *)(v66 + 1) = v70;
        goto LABEL_103;
      }
      v167 = (struct stretch::_XRUNLEN *)v170;
    }
    else
    {
      v167 = (struct stretch::_XRUNLEN *)v170;
    }
    v174 = v175;
    v176 = EngCopyBits;
    goto LABEL_37;
  }
  return 1LL;
}
