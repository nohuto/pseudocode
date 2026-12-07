/*
 * XREFs of ?bInitPlgDDA@rotate@@YAHPEAU_PLGDDA@1@PEAU_RECTL@@1PEAU_POINTFIX@@@Z
 * Callers:
 *     EngPlgBlt
 * Callees:
 *     ?bAddOverflow@@YAH_J0@Z
 *     ?bMulOverflow@@YAH_J0@Z
 *     ?bSubOverflow@@YAH_J0@Z
 *     ?bSubOverflow@@YAHJJ@Z
 *     __security_check_cookie
 *     rotate::bScalePlgDDALToPlgDDA
 *     rotate::QDIV
 *     rotate::ROT_DIV
 */

__int64 __fastcall rotate::bInitPlgDDA(rotate *this, struct rotate::_PLGDDA *a2, struct _RECTL *a3, struct _RECTL *a4)
{
  __int64 result; // rax
  unsigned __int64 v7; // rbx
  __int64 v8; // rdi
  __int64 v9; // r11
  __int64 v10; // r9
  __int64 v11; // rax
  __int64 v12; // r14
  LONG left; // r15d
  int v14; // r12d
  int v15; // r10d
  int v16; // eax
  LONG top; // r13d
  int v18; // eax
  int v19; // eax
  int v20; // eax
  int v21; // eax
  LONG bottom; // esi
  int v23; // eax
  __int64 v24; // rdx
  unsigned int v25; // ecx
  int v26; // r8d
  int v27; // r8d
  int v28; // r8d
  int v29; // edx
  int v30; // r8d
  __int64 v31; // r13
  __int64 v32; // r10
  __int64 v33; // r9
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // r12
  __int64 v38; // r11
  __int64 v39; // rsi
  __int64 v40; // r15
  __int64 v41; // r14
  __int64 v42; // rax
  __int64 v43; // r8
  __int64 v44; // rcx
  __int64 v45; // r8
  __int64 v46; // rdx
  __int64 v47; // rax
  __int64 v48; // r12
  __int64 v49; // r14
  __int64 v50; // rsi
  __int64 v51; // r11
  __int64 v52; // r12
  __int64 v53; // r15
  __int64 v54; // r10
  __int64 v55; // r9
  __int64 v56; // rcx
  int v57; // eax
  __int64 v58; // rdx
  __int64 v59; // rcx
  int v60; // eax
  __int64 v61; // rdx
  int v62; // eax
  __int64 v63; // r9
  __int64 v64; // r9
  __int64 v65; // r9
  __int64 v66; // rcx
  __int64 v67; // rcx
  __int64 v68; // rdx
  __int64 v69; // rax
  unsigned __int64 *v70; // r8
  unsigned __int64 v71; // rcx
  unsigned __int64 v72; // rdx
  __int64 v73; // rax
  unsigned __int64 v74; // rax
  __int64 v75; // rdx
  __int64 v76; // r8
  __int64 v77; // rdx
  unsigned __int64 v78; // rcx
  __int64 v79; // rdx
  __int64 v80; // rcx
  __int64 v81; // rdx
  unsigned __int64 v82; // rcx
  __int64 v83; // rdx
  __int64 v84; // rdx
  unsigned __int64 v85; // rcx
  __int64 v86; // rcx
  int v87; // eax
  __int64 v88; // rcx
  int v89; // eax
  __int64 v90; // r9
  __int64 v91; // rdx
  __int64 v92; // r9
  __int128 *v93; // rcx
  __int128 v94; // xmm0
  __int64 v95; // xmm1_8
  __int64 v96; // r8
  __int64 v97; // r9
  __int128 *v98; // rcx
  __int128 v99; // xmm0
  __int64 v100; // xmm1_8
  __int64 v101; // r11
  __int64 v102; // r9
  int v103; // eax
  __int64 v104; // rdx
  __int64 v105; // r9
  __int64 v106; // r10
  unsigned int v107; // r9d
  __int64 v108; // r11
  __int64 v109; // r9
  __int64 v110; // r10
  __int64 v111; // r11
  __int64 v112; // r10
  __int64 v113; // rcx
  __int64 v114; // r8
  __int64 v115; // rax
  __int64 v116; // rdx
  __int64 v117; // r9
  int v118; // eax
  __int64 v119; // r10
  __int64 v120; // r11
  signed __int64 v121; // r9
  __int64 v122; // r13
  __int64 v123; // r10
  int v124; // eax
  __int64 v125; // r9
  __int64 v126; // r10
  __int64 v127; // r13
  __int64 v128; // r15
  __int64 v129; // r9
  int v130; // eax
  __int64 v131; // rdx
  __int64 v132; // r9
  int v133; // eax
  __int64 v134; // rdx
  __int64 v135; // r9
  __int64 v136; // r9
  signed __int64 v137; // r10
  int v138; // eax
  __int64 v139; // r9
  __int64 v140; // r10
  __int64 v141; // r11
  __int64 v142; // r10
  __int64 v143; // r9
  int v144; // eax
  __int64 v145; // rdx
  __int64 v146; // r9
  __int64 v147; // r10
  signed __int64 v148; // r10
  __int64 v149; // r9
  int v150; // eax
  __int64 v151; // rdx
  __int64 v152; // r10
  int v153; // eax
  __int64 v154; // r9
  int v155; // eax
  __int64 v156; // rdx
  __int64 v157; // r9
  __int64 v158; // r10
  __int64 v159; // r9
  __int64 v160; // r10
  int v161; // eax
  __int64 v162; // rdx
  __int64 v163; // r9
  int v164; // eax
  __int64 v165; // r9
  __int64 v166; // r10
  unsigned __int64 v167; // r8
  __int64 v168; // r11
  __int64 v169; // r10
  __int64 v170; // r10
  __int64 v171; // r11
  __int64 v172; // r9
  __int64 v173; // r10
  int v174; // eax
  __int64 v175; // r10
  __int64 v176; // r9
  __int64 v177; // r10
  int v178; // eax
  __int64 v179; // r9
  __int64 v180; // r10
  unsigned __int64 v181; // r8
  __int64 v182; // r11
  __int64 v183; // r10
  __int64 v184; // r10
  __int64 v185; // r11
  __int64 v186; // r9
  __int64 v187; // r10
  int v188; // eax
  __int64 v189; // r9
  int v190; // eax
  __int64 v191; // r9
  __int64 v192; // r10
  unsigned __int64 v193; // r8
  __int64 v194; // r9
  int v195; // eax
  __int64 v196; // rdx
  __int64 v197; // r9
  __int64 v198; // r9
  __int64 v199; // r10
  __int64 v200; // r15
  __int64 v201; // r9
  int v202; // eax
  __int64 v203; // r9
  __int64 v204; // r11
  signed __int64 v205; // r9
  __int64 v206; // rax
  __int64 v207; // r11
  __int64 v208; // rcx
  int v209; // eax
  __int64 v210; // rdx
  __int64 v211; // r9
  __int64 v212; // rax
  __int64 v213; // r9
  __int64 v214; // rcx
  int v215; // eax
  __int64 v216; // rdx
  __int64 v217; // r9
  int v218; // eax
  __int64 v219; // r9
  __int64 v220; // r10
  __int64 v221; // rdx
  unsigned __int64 v222; // rcx
  unsigned __int64 *v223; // r8
  unsigned __int64 v224; // r9
  unsigned __int64 v225; // rdx
  __int64 v226; // rax
  unsigned __int64 v227; // rcx
  int v228; // eax
  __int64 v229; // rdx
  __int64 v230; // r9
  __int64 v231; // r10
  __int64 v232; // r9
  __int64 v233; // r10
  int v234; // eax
  __int64 v235; // rdx
  __int64 v236; // r9
  int v237; // eax
  __int64 v238; // rdx
  __int64 v239; // r9
  __int64 v240; // r10
  unsigned __int64 v241; // r8
  unsigned __int64 v242; // rcx
  unsigned __int64 *v243; // r9
  unsigned __int64 v244; // rdx
  __int64 v245; // rax
  unsigned __int64 v246; // r8
  __int64 v247; // r11
  __int64 v248; // r10
  __int64 v249; // r10
  __int64 v250; // r11
  __int64 v251; // r9
  __int64 v252; // r10
  int v253; // eax
  __int64 v254; // r10
  __int64 v255; // r9
  __int64 v256; // r10
  int v257; // eax
  __int64 v258; // r9
  __int64 v259; // r10
  __int64 v260; // r11
  unsigned __int64 v261; // r8
  unsigned __int64 v262; // rcx
  unsigned __int64 *v263; // r9
  unsigned __int64 v264; // rdx
  __int64 v265; // r10
  unsigned __int64 v266; // r8
  __int64 v267; // r9
  __int64 v268; // r9
  __int64 v269; // r11
  __int64 v270; // r11
  __int64 v271; // r9
  int v272; // eax
  __int64 v273; // r9
  __int64 v274; // r11
  signed __int64 v275; // r13
  int v276; // eax
  __int64 v277; // r9
  __int64 v278; // r11
  unsigned __int64 v279; // rcx
  unsigned __int64 v280; // r11
  unsigned __int64 *v281; // r8
  unsigned __int64 v282; // rdx
  __int64 v283; // r10
  __int64 v284; // xmm1_8
  __int128 v285; // xmm0
  __int64 v286; // xmm1_8
  __int128 v287; // xmm0
  __int64 v288; // xmm1_8
  __int128 v289; // xmm0
  __int64 v290; // xmm1_8
  __int128 v291; // xmm0
  __int64 v292; // xmm1_8
  __int128 v293; // xmm0
  __int64 v294; // xmm1_8
  rotate *v295; // rdx
  char v296; // [rsp+20h] [rbp-B9h]
  char v297; // [rsp+20h] [rbp-B9h]
  char v298; // [rsp+20h] [rbp-B9h]
  char v299; // [rsp+20h] [rbp-B9h]
  int v301; // [rsp+28h] [rbp-B1h]
  __int64 v302; // [rsp+28h] [rbp-B1h]
  __int64 v303; // [rsp+30h] [rbp-A9h] BYREF
  __int64 v304; // [rsp+38h] [rbp-A1h]
  __int64 v305; // [rsp+40h] [rbp-99h]
  __int64 v306; // [rsp+48h] [rbp-91h]
  __int64 v307; // [rsp+50h] [rbp-89h]
  __int64 v308; // [rsp+58h] [rbp-81h] BYREF
  __int64 v309; // [rsp+60h] [rbp-79h]
  __int64 v310; // [rsp+68h] [rbp-71h]
  __int64 v311; // [rsp+70h] [rbp-69h]
  __int64 v312; // [rsp+78h] [rbp-61h]
  __int64 v313; // [rsp+80h] [rbp-59h]
  __int64 v314; // [rsp+88h] [rbp-51h]
  __int64 v315; // [rsp+90h] [rbp-49h]
  __int64 v316; // [rsp+98h] [rbp-41h]
  __int64 v317; // [rsp+A0h] [rbp-39h]
  __int64 v318; // [rsp+A8h] [rbp-31h]
  rotate *v319; // [rsp+B0h] [rbp-29h]
  __int128 v320; // [rsp+B8h] [rbp-21h] BYREF
  __int128 v321; // [rsp+C8h] [rbp-11h] BYREF
  _QWORD v322[3]; // [rsp+D8h] [rbp-1h]
  int v323; // [rsp+F0h] [rbp+17h]
  int v324; // [rsp+F4h] [rbp+1Bh]

  v319 = this;
  result = Win32AllocPoolZInit(792LL, 1633969223LL);
  v7 = 0LL;
  v8 = result;
  if ( result )
  {
    v9 = *(_QWORD *)&a4->left;
    v10 = *(_QWORD *)&a4->right;
    v11 = *(_QWORD *)&a4->left;
    v12 = *(_QWORD *)&a4[1].left;
    left = a3->left;
    v322[0] = v9;
    v14 = v10 + v12 - v9;
    v322[1] = v10;
    v322[2] = v12;
    v15 = HIDWORD(v10) + HIDWORD(v12) - HIDWORD(v11);
    v323 = v14;
    v324 = v15;
    v320 = 0LL;
    v321 = 0LL;
    if ( left || a3->top )
    {
      LODWORD(v309) = *(_DWORD *)a2;
      LOBYTE(v16) = bSubOverflow(v309, left);
      if ( v16 )
      {
        goto LABEL_252;
      }
      top = a3->top;
      LODWORD(v307) = *((_DWORD *)a2 + 1);
      LOBYTE(v18) = bSubOverflow(v307, top);
      if ( v18 )
      {
        goto LABEL_252;
      }
      LODWORD(v305) = *((_DWORD *)a2 + 2);
      LOBYTE(v19) = bSubOverflow(v305, left);
      if ( v19 )
      {
        goto LABEL_252;
      }
      v301 = *((_DWORD *)a2 + 3);
      LOBYTE(v20) = bSubOverflow(v301, top);
      if ( v20 )
      {
        goto LABEL_252;
      }
      LODWORD(v304) = a3->right;
      LOBYTE(v21) = bSubOverflow(v304, left);
      if ( v21 )
      {
        goto LABEL_252;
      }
      bottom = a3->bottom;
      LOBYTE(v23) = bSubOverflow(bottom, top);
      if ( v23 )
      {
        goto LABEL_252;
      }
      LODWORD(v320) = v309 - left;
      DWORD1(v320) = v307 - top;
      DWORD2(v320) = v305 - left;
      HIDWORD(v320) = v301 - top;
      a2 = (struct rotate::_PLGDDA *)&v320;
      DWORD2(v321) = v304 - left;
      HIDWORD(v321) = bottom - top;
      a3 = (struct _RECTL *)&v321;
    }
    v24 = (SHIDWORD(v10) <= v15) ^ (unsigned int)(SHIDWORD(v10) > SHIDWORD(v9));
    v25 = 0;
    v26 = (SHIDWORD(v10) <= v15) ^ (SHIDWORD(v10) > SHIDWORD(v9));
    if ( SHIDWORD(v322[v24]) > SHIDWORD(v322[(unsigned int)v24 ^ 3LL]) )
    {
      v26 ^= 3u;
    }
    v318 = 1LL;
    if ( !v26 )
    {
      if ( SHIDWORD(v10) >= SHIDWORD(v12) && (SHIDWORD(v10) > SHIDWORD(v12) || (int)v10 >= (int)v12) )
      {
        v25 = 1;
        goto LABEL_42;
      }
      v25 = 0;
      goto LABEL_40;
    }
    v27 = v26 - 1;
    if ( v27 )
    {
      v28 = v27 - 1;
      if ( v28 )
      {
        if ( v28 == 1 )
        {
          if ( SHIDWORD(v10) < SHIDWORD(v12) || SHIDWORD(v10) <= SHIDWORD(v12) && (int)v10 < (int)v12 )
          {
            v25 = 6;
LABEL_42:
            v29 = a3->bottom - a3->top;
            v30 = a3->right - a3->left;
            goto LABEL_43;
          }
          v25 = 7;
        }
LABEL_40:
        v29 = a3->right - a3->left;
        v30 = a3->bottom - a3->top;
LABEL_43:
        v31 = v30;
        v32 = v29;
        if ( !v29 )
        {
          goto LABEL_252;
        }
        if ( !v30 )
        {
          goto LABEL_252;
        }
        v33 = v25;
        v34 = *((int *)a2 + 1);
        v35 = *(int *)a2;
        v36 = 3 * v33;
        v37 = dword_140385554[6 * v33];
        v38 = dword_14038555C[6 * v33];
        v33 *= 2LL;
        v39 = dword_140385560[2 * v36];
        v40 = dword_140385550[2 * v36];
        v41 = (v32 - 1) * dword_140385558[2 * v36];
        v308 = v38;
        v314 = v39;
        v309 = v37;
        v307 = v40;
        v305 = v37 * v34 + v40 * v35 + v41;
        v42 = dword_1403854D0[2 * v33];
        v43 = v38 * v35 + (v31 - 1) * dword_140385564[2 * v36];
        v44 = dword_1403854D4[2 * v33];
        v313 = v39 * v34 + v43;
        v45 = SLODWORD(v322[v42]);
        v46 = SHIDWORD(v322[v42]);
        v47 = dword_1403854D8[2 * v33];
        v48 = SLODWORD(v322[v44]);
        v49 = SHIDWORD(v322[v44]) - v46;
        v317 = v45;
        v50 = SLODWORD(v322[v47]) - v45;
        v51 = SHIDWORD(v322[v47]) - v46;
        v316 = v46;
        v52 = v48 - v45;
        if ( v52 )
        {
          if ( (unsigned int)bMulOverflow(v31, v52) )
          {
            goto LABEL_252;
          }
        }
        if ( v49 && (unsigned int)bMulOverflow(v31, v49) )
        {
          goto LABEL_252;
        }
        if ( v50 && (unsigned int)bMulOverflow(v32, v50) )
        {
          goto LABEL_252;
        }
        if ( v51 && (unsigned int)bMulOverflow(v32, v51) )
        {
          goto LABEL_252;
        }
        v53 = v31 * v49;
        v302 = v31 * v52;
        v315 = v32 * v50;
        v304 = v32 * v51;
        if ( !(v32 * v51) || (unsigned int)bMulOverflow(v32, v31) || v316 >= 0 && 0x7FFFFFFFFFFFFFFFLL - v316 < 16 )
        {
          goto LABEL_252;
        }
        v303 = v316 + 16;
        if ( (unsigned int)bMulOverflow(v54 * v31, v316 + 16) )
        {
          goto LABEL_252;
        }
        v303 *= v55;
        if ( (unsigned int)bMulOverflow(v305, v31 * v49) )
        {
          goto LABEL_252;
        }
        LOBYTE(v57) = bAddOverflow(v303, v56 * v53);
        if ( v57 )
        {
          goto LABEL_252;
        }
        v306 = v58 + v303;
        if ( (unsigned int)bMulOverflow(v313, v304) )
        {
          goto LABEL_252;
        }
        LOBYTE(v60) = bAddOverflow(v306, v59 * v304);
        if ( v60 )
        {
          goto LABEL_252;
        }
        v306 += v61;
        LOBYTE(v62) = bSubOverflow(v306, 1LL);
        if ( v62 )
        {
          goto LABEL_252;
        }
        if ( (unsigned int)bMulOverflow(v63, 16LL) )
        {
          goto LABEL_252;
        }
        v65 = 16 * v64;
        if ( !v65 )
        {
          goto LABEL_252;
        }
        v66 = v53 % v65 + v65;
        if ( v53 % v65 >= 0 )
        {
          v66 = v53 % v65;
        }
        v311 = v66;
        v67 = v53 / v65 - 1;
        if ( v53 % v65 >= 0 )
        {
          v67 = v53 / v65;
        }
        v310 = v67;
        v68 = v304 % v65;
        v303 = v304 % v65;
        if ( v304 % v65 < 0 )
        {
          v303 = v68 + v65;
        }
        v69 = v304 / v65 - 1;
        v70 = (unsigned __int64 *)(v8 + 8);
        if ( v68 >= 0 )
        {
          v69 = v304 / v65;
        }
        v71 = v306 - 1;
        *(_QWORD *)&v320 = v69;
        if ( v306 - 1 >= 0 )
        {
          v296 = 0;
        }
        else
        {
          v296 = 1;
          v71 = 1 - v306;
        }
        v312 = v71 / v65;
        *v70 = v71 / v65;
        v72 = v71 % v65;
        if ( v296 )
        {
          v73 = -v312;
          *v70 = -v312;
          if ( v72 )
          {
            *v70 = v73 - 1;
            v74 = v65 - v72;
          }
          else
          {
            v74 = 0LL;
          }
        }
        else
        {
          v74 = v71 % v65;
        }
        v75 = v310;
        *(_QWORD *)(v8 + 16) = v74;
        v76 = v311;
        *(_OWORD *)(v8 + 24) = *(_OWORD *)(v8 + 8);
        v77 = *(_QWORD *)(v8 + 24) + v75;
        v78 = v76 + *(_QWORD *)(v8 + 32);
        *(_QWORD *)(v8 + 24) = v77;
        *(_QWORD *)(v8 + 32) = v78;
        if ( v78 >= v65 )
        {
          *(_QWORD *)(v8 + 24) = v77 + 1;
          *(_QWORD *)(v8 + 32) = v78 - v65;
        }
        v79 = v320;
        v80 = v303;
        *(_OWORD *)(v8 + 40) = *(_OWORD *)(v8 + 8);
        v81 = *(_QWORD *)(v8 + 40) + v79;
        v82 = *(_QWORD *)(v8 + 48) + v80;
        *(_QWORD *)(v8 + 40) = v81;
        *(_QWORD *)(v8 + 48) = v82;
        if ( v82 >= v65 )
        {
          *(_QWORD *)(v8 + 40) = v81 + 1;
          *(_QWORD *)(v8 + 48) = v82 - v65;
        }
        v83 = v310;
        *(_OWORD *)(v8 + 56) = *(_OWORD *)(v8 + 40);
        v84 = *(_QWORD *)(v8 + 56) + v83;
        v85 = v76 + *(_QWORD *)(v8 + 64);
        *(_QWORD *)(v8 + 56) = v84;
        *(_QWORD *)(v8 + 64) = v85;
        if ( v85 >= v65 )
        {
          *(_QWORD *)(v8 + 56) = v84 + 1;
          *(_QWORD *)(v8 + 64) = v85 - v65;
        }
        if ( (unsigned int)bMulOverflow(v307, v31 * v49) )
        {
          goto LABEL_252;
        }
        if ( (unsigned int)bMulOverflow(v308, v304) )
        {
          goto LABEL_252;
        }
        *(_QWORD *)&v320 = v86 * v304;
        v311 = v307 * v53;
        LOBYTE(v87) = bAddOverflow(v307 * v53, v86 * v304);
        if ( v87 )
        {
          goto LABEL_252;
        }
        if ( (unsigned int)bMulOverflow(v309, v31 * v49) )
        {
          goto LABEL_252;
        }
        if ( (unsigned int)bMulOverflow(v314, v304) )
        {
          goto LABEL_252;
        }
        v312 = v88 * v304;
        v310 = v309 * v53;
        LOBYTE(v89) = bAddOverflow(v309 * v53, v88 * v304);
        if ( v89 )
        {
          goto LABEL_252;
        }
        rotate::ROT_DIV((__int64 *)(v8 + 264), v320 + v311, v90);
        v91 = v312 + v310;
        *(_QWORD *)(v8 + 280) = v92;
        v94 = *v93;
        v95 = *((_QWORD *)v93 + 2);
        *(_OWORD *)(v8 + 288) = *v93;
        *(_OWORD *)(v8 + 312) = v94;
        *(_OWORD *)(v8 + 336) = v94;
        *(_QWORD *)(v8 + 304) = v95;
        *(_QWORD *)(v8 + 328) = v95;
        *(_QWORD *)(v8 + 352) = v95;
        rotate::ROT_DIV((__int64 *)(v8 + 360), v91, v96);
        *(_QWORD *)(v8 + 376) = v97;
        v99 = *v98;
        v100 = *((_QWORD *)v98 + 2);
        *(_OWORD *)(v8 + 384) = *v98;
        *(_OWORD *)(v8 + 408) = v99;
        *(_OWORD *)(v8 + 432) = v99;
        *(_QWORD *)(v8 + 400) = v100;
        *(_QWORD *)(v8 + 424) = v100;
        *(_QWORD *)(v8 + 448) = v100;
        if ( (unsigned int)bMulOverflow(v52, v101) )
        {
          goto LABEL_252;
        }
        if ( (unsigned int)bMulOverflow(v49, v50) )
        {
          goto LABEL_252;
        }
        LOBYTE(v103) = bSubOverflow(v102, v49 * v50);
        if ( v103 )
        {
          goto LABEL_252;
        }
        v310 = v105 - v104;
        if ( (unsigned int)bMulOverflow(v106, 16LL) )
        {
          goto LABEL_252;
        }
        if ( (unsigned int)bMulOverflow(v31, v107) )
        {
          goto LABEL_252;
        }
        if ( (unsigned int)bMulOverflow(v307, v49) )
        {
          goto LABEL_252;
        }
        if ( (unsigned int)bMulOverflow(v308, v108) )
        {
          goto LABEL_252;
        }
        v112 = 16 * v110;
        if ( !v112 )
        {
          goto LABEL_252;
        }
        v113 = 16 * v31;
        if ( !(16 * v31) )
        {
          goto LABEL_252;
        }
        v114 = v307 * v49 / v112 - 1;
        if ( v307 * v49 % v112 >= 0 )
        {
          v114 = v307 * v49 / v112;
        }
        v306 = v114;
        v115 = v109 * v111 / v113;
        v116 = v109 * v111 % v113;
        v117 = v115 - 1;
        if ( v116 >= 0 )
        {
          v117 = v115;
        }
        v312 = v117;
        LOBYTE(v118) = bAddOverflow(v114, v117);
        if ( v118 )
        {
          goto LABEL_252;
        }
        v121 = v309 * v49 / v119 - 1;
        if ( v309 * v49 % v119 >= 0 )
        {
          v121 = v309 * v49 / v119;
        }
        v122 = 16 * v31;
        v123 = v314 * v120 / v122 - 1;
        if ( v314 * v120 % v122 >= 0 )
        {
          v123 = v314 * v120 / v122;
        }
        LOBYTE(v124) = bAddOverflow(v121, v123);
        if ( v124 )
        {
          goto LABEL_252;
        }
        v127 = v126 + v125;
        if ( v53 )
        {
          if ( (unsigned int)bMulOverflow(*(_QWORD *)(v8 + 8), 16LL) )
          {
            goto LABEL_252;
          }
          LOBYTE(v130) = bSubOverflow(16 * v129, v316);
          if ( v130 )
          {
            goto LABEL_252;
          }
          if ( (unsigned int)bMulOverflow(v302, v132 - v131) )
          {
            goto LABEL_252;
          }
          LOBYTE(v133) = bAddOverflow(v317, 16LL);
          if ( v133 )
          {
            goto LABEL_252;
          }
          if ( (unsigned int)bMulOverflow(v53, v134 + v135) )
          {
            goto LABEL_252;
          }
          LOBYTE(v138) = bAddOverflow(v137, v53 * v136);
          if ( v138 )
          {
            goto LABEL_252;
          }
          v142 = v139 + v140;
          v143 = v313;
          if ( v313 )
          {
            if ( (unsigned int)bMulOverflow(v313, v52 * v141) )
            {
              goto LABEL_252;
            }
          }
          LOBYTE(v144) = bSubOverflow(v142, v143 * v52 * v141);
          if ( v144 )
          {
            goto LABEL_252;
          }
          v148 = v147 - v145;
          if ( v146 )
          {
            if ( (unsigned int)bMulOverflow(v50, v49) || (unsigned int)bMulOverflow(v149, v49 * v50) )
            {
              goto LABEL_252;
            }
          }
          LOBYTE(v150) = bAddOverflow(v148, v146 * v49 * v50);
          if ( v150 )
          {
            goto LABEL_252;
          }
          *(_QWORD *)&v320 = v151 + v152;
          LOBYTE(v153) = bSubOverflow(v151 + v152, 1LL);
          if ( v153 )
          {
            goto LABEL_252;
          }
          v303 = v154 - 1;
          if ( (unsigned int)bMulOverflow(16LL, v53) )
          {
            goto LABEL_252;
          }
          *(_QWORD *)(v8 + 664) = 16 * v53;
          *(_QWORD *)(v8 + 472) = 16 * v53;
          *(_QWORD *)(v8 + 568) = 16 * v53;
          if ( !(16 * v53) )
          {
            goto LABEL_252;
          }
          rotate::QDIV((unsigned __int64 *)(v8 + 72), (unsigned __int64 *)&v303, 16 * v53);
          if ( (unsigned int)bMulOverflow(16LL, v302) )
          {
            goto LABEL_252;
          }
          LOBYTE(v155) = bSubOverflow(*(_QWORD *)(v8 + 40), *(_QWORD *)(v8 + 8));
          if ( v155 )
          {
            goto LABEL_252;
          }
          v311 = 16 * v158;
          if ( (unsigned int)bMulOverflow(16 * v158, v157 - v156) )
          {
            goto LABEL_252;
          }
          LOBYTE(v161) = bSubOverflow(16 * v160 * v159, v310);
          if ( v161 )
          {
            goto LABEL_252;
          }
          LOBYTE(v164) = bAddOverflow(v320 - 1, v163 - v162);
          if ( v164 )
          {
            goto LABEL_252;
          }
          v167 = *(_QWORD *)(v8 + 664);
          v303 = v165 + v166;
          rotate::QDIV((unsigned __int64 *)(v8 + 120), (unsigned __int64 *)&v303, v167);
          rotate::ROT_DIV((__int64 *)(v8 + 648), v311, *(_QWORD *)(v8 + 664));
          v169 = v308;
          if ( v168 )
          {
            if ( (unsigned int)bMulOverflow(v308, v52) || (unsigned int)bMulOverflow(v170 * v52, v171) )
            {
              goto LABEL_252;
            }
          }
          v172 = v169 * v52 * v168;
          if ( v49 )
          {
            if ( (unsigned int)bMulOverflow(v169, v50) || (unsigned int)bMulOverflow(v173 * v50, v49) )
            {
              goto LABEL_252;
            }
          }
          LOBYTE(v174) = bSubOverflow(v172, v169 * v49 * v50);
          if ( v174 )
          {
            goto LABEL_252;
          }
          if ( (unsigned int)bMulOverflow(16LL, v312 + v306) )
          {
            goto LABEL_252;
          }
          if ( (unsigned int)bMulOverflow(16 * v175, v302) )
          {
            goto LABEL_252;
          }
          LOBYTE(v178) = bSubOverflow(16 * v302 * v177, v176);
          if ( v178 )
          {
            goto LABEL_252;
          }
          v181 = *(_QWORD *)(v8 + 472);
          v308 = v180 - v179;
          rotate::QDIV((unsigned __int64 *)(v8 + 456), (unsigned __int64 *)&v308, v181);
          v183 = v314;
          if ( v182 )
          {
            if ( (unsigned int)bMulOverflow(v314, v52) || (unsigned int)bMulOverflow(v184 * v52, v185) )
            {
              goto LABEL_252;
            }
          }
          v186 = v183 * v52 * v182;
          if ( v49 )
          {
            if ( (unsigned int)bMulOverflow(v183, v50) || (unsigned int)bMulOverflow(v187 * v50, v49) )
            {
              goto LABEL_252;
            }
          }
          LOBYTE(v188) = bSubOverflow(v186, v183 * v49 * v50);
          if ( v188 )
          {
            goto LABEL_252;
          }
          if ( (unsigned int)bMulOverflow(16LL, v127) )
          {
            goto LABEL_252;
          }
          if ( (unsigned int)bMulOverflow(16 * v127, v302) )
          {
            goto LABEL_252;
          }
          LOBYTE(v190) = bSubOverflow(16 * v302 * v127, v189);
          if ( v190 )
          {
            goto LABEL_252;
          }
          v193 = *(_QWORD *)(v8 + 568);
          v308 = v192 - v191;
          rotate::QDIV((unsigned __int64 *)(v8 + 552), (unsigned __int64 *)&v308, v193);
          rotate::ROT_DIV((__int64 *)(v8 + 744), 16 * v302, 16 * v53);
          v128 = 16 * v53;
        }
        else
        {
          *(_QWORD *)(v8 + 648) = 0LL;
          v128 = 0LL;
          *(_QWORD *)(v8 + 656) = 0LL;
          *(_QWORD *)(v8 + 664) = 0LL;
          *(_QWORD *)(v8 + 456) = 0LL;
          *(_QWORD *)(v8 + 464) = 0LL;
          *(_QWORD *)(v8 + 472) = 0LL;
          *(_QWORD *)(v8 + 552) = 0LL;
          *(_QWORD *)(v8 + 560) = 0LL;
          *(_QWORD *)(v8 + 568) = 0LL;
          *(_QWORD *)(v8 + 72) = 0LL;
          *(_QWORD *)(v8 + 80) = 0LL;
          *(_QWORD *)(v8 + 120) = 0LL;
          *(_QWORD *)(v8 + 128) = 0LL;
          *(_QWORD *)(v8 + 744) = 0LL;
          *(_QWORD *)(v8 + 752) = 0LL;
        }
        *(_QWORD *)(v8 + 760) = v128;
        v194 = *(_QWORD *)(v8 + 8);
        if ( v194 )
        {
          if ( v194 >= 0 )
          {
            if ( v194 > 0x7FFFFFFFFFFFFFFLL )
            {
              goto LABEL_252;
            }
          }
          else if ( v194 < (__int64)0xF800000000000000uLL )
          {
            goto LABEL_252;
          }
        }
        LOBYTE(v195) = bSubOverflow(16 * v194, v316);
        if ( v195 )
        {
          goto LABEL_252;
        }
        if ( (unsigned int)bMulOverflow(v315, v197 - v196) )
        {
          goto LABEL_252;
        }
        v313 = v198 * v199;
        if ( v317 >= 0 && 0x7FFFFFFFFFFFFFFFLL - v317 < 16 )
        {
          goto LABEL_252;
        }
        v200 = v304;
        if ( (unsigned int)bMulOverflow(v304, v317 + 16) )
        {
          goto LABEL_252;
        }
        LOBYTE(v202) = bAddOverflow(v313, v200 * v201);
        if ( v202 )
        {
          goto LABEL_252;
        }
        v205 = v313 + v203;
        v206 = v305;
        if ( v305 )
        {
          if ( (unsigned int)bMulOverflow(v52, v204) || (unsigned int)bMulOverflow(v305, v52 * v207) )
          {
            goto LABEL_252;
          }
          v206 = v208;
        }
        LOBYTE(v209) = bAddOverflow(v205, v206 * v52 * v204);
        if ( !v209 )
        {
          v212 = v305;
          v213 = v210 + v211;
          if ( v305 )
          {
            if ( (unsigned int)bMulOverflow(v50, v49) || (unsigned int)bMulOverflow(v305, v49 * v50) )
            {
              goto LABEL_252;
            }
            v212 = v214;
          }
          LOBYTE(v215) = bSubOverflow(v213, v212 * v49 * v50);
          if ( !v215 )
          {
            LOBYTE(v218) = bSubOverflow(v217 - v216, 1LL);
            if ( !v218 )
            {
              v221 = v219 - 1;
              v311 = v219 - 1;
              if ( v200 >= 0 )
              {
                if ( v200 > 0x7FFFFFFFFFFFFFFLL )
                {
                  goto LABEL_252;
                }
              }
              else if ( v200 < (__int64)0xF800000000000000uLL )
              {
                goto LABEL_252;
              }
              v222 = 16 * v200;
              *(_QWORD *)(v8 + 688) = 16 * v200;
              *(_QWORD *)(v8 + 496) = 16 * v200;
              *(_QWORD *)(v8 + 592) = 16 * v200;
              if ( !(16 * v200) )
              {
                goto LABEL_252;
              }
              v223 = (unsigned __int64 *)(v8 + 88);
              v224 = v219 - 1;
              if ( v221 >= 0 )
              {
                v297 = 0;
              }
              else
              {
                v297 = 1;
                v224 = -v221;
              }
              *(_QWORD *)&v320 = v224 / v222;
              *v223 = v224 / v222;
              v225 = v224 % v222;
              if ( v297 )
              {
                v226 = -(__int64)v320;
                *v223 = -(__int64)v320;
                if ( v225 )
                {
                  *v223 = v226 - 1;
                  v227 = v222 - v225;
                }
                else
                {
                  v227 = 0LL;
                }
              }
              else
              {
                v227 = v224 % v222;
              }
              *(_QWORD *)(v8 + 96) = v227;
              if ( v220 )
              {
                if ( v220 >= 0 )
                {
                  if ( v220 > 0x7FFFFFFFFFFFFFFLL )
                  {
                    goto LABEL_252;
                  }
                }
                else if ( v220 < (__int64)0xF800000000000000uLL )
                {
                  goto LABEL_252;
                }
              }
              LOBYTE(v228) = bSubOverflow(*(_QWORD *)(v8 + 24), *(_QWORD *)(v8 + 8));
              if ( v228 )
              {
                goto LABEL_252;
              }
              if ( (unsigned int)bMulOverflow(16 * v231, v230 - v229) )
              {
                goto LABEL_252;
              }
              LOBYTE(v234) = bAddOverflow(16 * v233 * v232, v310);
              if ( v234 )
              {
                goto LABEL_252;
              }
              LOBYTE(v237) = bAddOverflow(v311, v236 + v235);
              if ( v237 )
              {
                goto LABEL_252;
              }
              v241 = *(_QWORD *)(v8 + 688);
              v242 = v238 + v239;
              v243 = (unsigned __int64 *)(v8 + 104);
              if ( (v242 & 0x8000000000000000uLL) == 0LL )
              {
                v298 = 0;
              }
              else
              {
                v298 = 1;
                v242 = -(__int64)v242;
              }
              *(_QWORD *)&v320 = v242 / v241;
              *v243 = v242 / v241;
              v244 = v242 % v241;
              if ( v298 )
              {
                v245 = -(__int64)v320;
                *v243 = -(__int64)v320;
                if ( v244 )
                {
                  *v243 = v245 - 1;
                  v246 = v241 - v244;
                }
                else
                {
                  v246 = 0LL;
                }
              }
              else
              {
                v246 = v242 % v241;
              }
              *(_QWORD *)(v8 + 112) = v246;
              rotate::ROT_DIV((__int64 *)(v8 + 672), 16 * v240, *(_QWORD *)(v8 + 688));
              v248 = v307;
              if ( v247 )
              {
                if ( (unsigned int)bMulOverflow(v307, v52) || (unsigned int)bMulOverflow(v249 * v52, v250) )
                {
                  goto LABEL_252;
                }
              }
              v251 = v248 * v52 * v247;
              if ( v49 )
              {
                if ( (unsigned int)bMulOverflow(v248, v50) || (unsigned int)bMulOverflow(v252 * v50, v49) )
                {
                  goto LABEL_252;
                }
              }
              LOBYTE(v253) = bSubOverflow(v251, v248 * v49 * v50);
              if ( v253 )
              {
                goto LABEL_252;
              }
              v254 = v312 + v306;
              if ( v312 + v306 )
              {
                if ( v254 >= 0 )
                {
                  if ( v254 > 0x7FFFFFFFFFFFFFFLL )
                  {
                    goto LABEL_252;
                  }
                }
                else if ( v254 < (__int64)0xF800000000000000uLL )
                {
                  goto LABEL_252;
                }
              }
              if ( (unsigned int)bMulOverflow(16 * v254, v315) )
              {
                goto LABEL_252;
              }
              LOBYTE(v257) = bAddOverflow(16 * v315 * v256, v255);
              if ( v257 )
              {
                goto LABEL_252;
              }
              v261 = *(_QWORD *)(v8 + 496);
              v262 = v259 + v258;
              v263 = (unsigned __int64 *)(v8 + 480);
              if ( (v262 & 0x8000000000000000uLL) == 0LL )
              {
                v299 = 0;
              }
              else
              {
                v299 = 1;
                v262 = -(__int64)v262;
              }
              *v263 = v262 / v261;
              v264 = v262 % v261;
              if ( v299 )
              {
                v265 = -(__int64)(v262 / v261);
                *v263 = v265;
                if ( v264 )
                {
                  v266 = v261 - v264;
                  *v263 = v265 - 1;
                }
                else
                {
                  v266 = 0LL;
                }
              }
              else
              {
                v266 = v262 % v261;
              }
              *(_QWORD *)(v8 + 488) = v266;
              v267 = v309;
              if ( v260 )
              {
                if ( (unsigned int)bMulOverflow(v309, v52) || (unsigned int)bMulOverflow(v268 * v52, v269) )
                {
                  goto LABEL_252;
                }
              }
              v270 = v267 * v52 * v260;
              if ( v49 )
              {
                if ( (unsigned int)bMulOverflow(v267, v50) || (unsigned int)bMulOverflow(v271 * v50, v49) )
                {
                  goto LABEL_252;
                }
              }
              LOBYTE(v272) = bSubOverflow(v270, v267 * v49 * v50);
              if ( v272 )
              {
                goto LABEL_252;
              }
              if ( v127 )
              {
                if ( v127 < 0 )
                {
                  if ( v127 >= (__int64)0xF800000000000000uLL )
                  {
                    goto LABEL_242;
                  }
                  goto LABEL_252;
                }
                if ( v127 > 0x7FFFFFFFFFFFFFFLL )
                {
                  goto LABEL_252;
                }
              }
LABEL_242:
              if ( !(unsigned int)bMulOverflow(16 * v127, v315) )
              {
                v275 = 16 * v273 * v127;
                LOBYTE(v276) = bAddOverflow(v275, v274);
                if ( !v276 )
                {
                  v279 = v278 + v275;
                  v280 = *(_QWORD *)(v8 + 592);
                  v281 = (unsigned __int64 *)(v8 + 576);
                  if ( (v279 & 0x8000000000000000uLL) == 0LL )
                  {
                    LOBYTE(v318) = 0;
                  }
                  else
                  {
                    v279 = -(__int64)v279;
                  }
                  *v281 = v279 / v280;
                  v282 = v279 % v280;
                  if ( (_BYTE)v318 )
                  {
                    v283 = -(__int64)(v279 / v280);
                    *v281 = v283;
                    if ( v282 )
                    {
                      *v281 = v283 - 1;
                      v7 = v280 - v282;
                    }
                  }
                  else
                  {
                    v7 = v279 % v280;
                  }
                  *(_QWORD *)(v8 + 584) = v7;
                  v284 = *(_QWORD *)(v8 + 688);
                  *(_OWORD *)(v8 + 696) = *(_OWORD *)(v8 + 672);
                  v285 = *(_OWORD *)(v8 + 480);
                  *(_QWORD *)(v8 + 712) = v284;
                  v286 = *(_QWORD *)(v8 + 496);
                  *(_OWORD *)(v8 + 504) = v285;
                  v287 = *(_OWORD *)(v8 + 576);
                  *(_QWORD *)(v8 + 520) = v286;
                  v288 = *(_QWORD *)(v8 + 592);
                  *(_OWORD *)(v8 + 600) = v287;
                  v289 = *(_OWORD *)(v8 + 648);
                  *(_QWORD *)(v8 + 616) = v288;
                  v290 = *(_QWORD *)(v8 + 664);
                  *(_OWORD *)(v8 + 720) = v289;
                  v291 = *(_OWORD *)(v8 + 456);
                  *(_QWORD *)(v8 + 736) = v290;
                  v292 = *(_QWORD *)(v8 + 472);
                  *(_OWORD *)(v8 + 528) = v291;
                  v293 = *(_OWORD *)(v8 + 552);
                  *(_QWORD *)(v8 + 544) = v292;
                  v294 = *(_QWORD *)(v8 + 568);
                  *(_OWORD *)(v8 + 624) = v293;
                  *(_QWORD *)(v8 + 640) = v294;
                  rotate::ROT_DIV((__int64 *)(v8 + 768), 16 * v277, 16 * v200);
                  v295 = v319;
                  *(_QWORD *)(v8 + 784) = 16 * v200;
                  LODWORD(v7) = rotate::bScalePlgDDALToPlgDDA((_QWORD *)v8, v295);
                }
              }
            }
          }
        }
LABEL_252:
        Win32FreePool((void *)v8);
        return (unsigned int)v7;
      }
      if ( SHIDWORD(v9) < v15 )
      {
        goto LABEL_23;
      }
      if ( SHIDWORD(v9) > v15 )
      {
        v25 = 5;
        goto LABEL_40;
      }
      if ( (int)v9 < v14 )
      {
LABEL_23:
        v25 = 4;
        goto LABEL_42;
      }
      v25 = 5;
    }
    else
    {
      if ( SHIDWORD(v9) < v15 )
      {
        goto LABEL_29;
      }
      if ( SHIDWORD(v9) > v15 )
      {
        v25 = 3;
        goto LABEL_42;
      }
      if ( (int)v9 < v14 )
      {
LABEL_29:
        v25 = 2;
        goto LABEL_40;
      }
      v25 = 3;
    }
    if ( v25 == 3 )
    {
      goto LABEL_42;
    }
    goto LABEL_40;
  }
  return result;
}
