/*
 * XREFs of sub_14097B2F0
 * Callers:
 *     Callout
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memcmp
 *     memmove
 *     RtlCreateAcl
 *     RtlLengthSid
 *     RtlpAddKnownAce
 *     RtlUIntAdd
 *     SeAccessCheck
 *     SeCaptureSubjectContext
 *     SeReleaseSubjectContext
 *     SPCallServerHandleCallbackPaintComplete
 *     SPCallServerHandleGetAppPolicyValue
 *     SPCallServerHandleQueryPolicy
 *     SPCallServerHandleUpdateLicense
 *     SPCallServerHandleUpdatePolicies
 *     sub_1404C3774
 *     sub_1404DBCE8
 *     sub_1407082A8
 *     sub_140708BA4
 *     sub_140708E40
 *     sub_140709210
 *     sub_14070D688
 *     sub_14070DB14
 *     sub_14070DECC
 *     sub_14097AF00
 *     sub_14097AFE0
 *     sub_14097B0C0
 *     sub_14097B0F0
 *     sub_14097B180
 *     sub_14097B1B0
 *     sub_14097B1E0
 *     sub_14097B260
 *     sub_14097F6C8
 *     sub_140A0BB48
 *     sub_140A0BF74
 *     sub_140A0C62C
 *     sub_140A41C6C
 *     sub_140A4857C
 *     sub_140A7449C
 *     sub_140AD1948
 *     sub_140ADA5C8
 *     sub_140ADB858
 *     sub_140ADBCA0
 *     sub_140ADC2D0
 *     sub_140AE00B0
 *     sub_140AE0694
 *     sub_140AE2314
 *     sub_140AE35B4
 *     sub_140AE4680
 *     ZwQuerySystemInformation
 */

__int64 __fastcall sub_14097B2F0(unsigned int *a1, unsigned int a2, int a3, char **a4, unsigned int *a5)
{
  unsigned __int8 *v5; // r15
  void *v6; // rsi
  unsigned int *v7; // r12
  const void **v8; // r13
  PVOID v9; // r14
  SIZE_T v10; // r13
  unsigned int *v11; // r8
  unsigned int *v12; // rcx
  SIZE_T v13; // r14
  char *v14; // r15
  unsigned int v15; // r9d
  unsigned int *v16; // rcx
  unsigned int v17; // r8d
  SIZE_T v18; // rsi
  const void *v19; // r12
  int Acl; // edi
  void *v21; // rcx
  void *v22; // rcx
  void *v23; // rcx
  void *v24; // rcx
  void *v25; // rcx
  void *v26; // rcx
  unsigned int v28; // ecx
  unsigned int *Pool2; // rax
  unsigned int *v30; // rbx
  PVOID v31; // rax
  PVOID v32; // rax
  unsigned __int8 *v33; // r14
  unsigned __int64 v34; // rcx
  __int64 *v35; // rbx
  unsigned int v36; // edx
  __int64 v37; // rsi
  unsigned int v38; // eax
  __int64 v39; // rbx
  unsigned __int8 v40; // di
  PVOID v41; // rax
  unsigned __int64 v42; // r9
  unsigned __int8 *v43; // r12
  unsigned __int8 *v44; // r11
  unsigned int v45; // r13d
  unsigned __int8 *v46; // r8
  int v47; // edx
  int v48; // eax
  unsigned int v49; // r15d
  int v50; // edx
  int v51; // r8d
  unsigned int v52; // r13d
  int v53; // r15d
  int v54; // r13d
  int v55; // r15d
  int v56; // r13d
  int v57; // r15d
  int v58; // r13d
  __int64 v59; // r12
  unsigned __int64 v60; // r14
  unsigned __int8 *v61; // rsi
  int v62; // r15d
  int v63; // r13d
  unsigned int v64; // r15d
  unsigned __int8 *v65; // rbx
  unsigned int v66; // r13d
  unsigned int v67; // r15d
  __int64 v68; // rax
  __int64 (__fastcall *v69)(char, unsigned __int64, unsigned __int64, __int64, int, __int64, unsigned int); // rax
  int v70; // ecx
  __int64 v71; // r9
  unsigned __int64 v72; // r12
  unsigned __int64 v73; // r11
  unsigned int v74; // r9d
  __int64 v75; // rax
  __int64 (__fastcall *v76)(unsigned __int64, __int64, __int64, __int64, int, __int64, int); // rax
  int v77; // edx
  _BYTE *v78; // r11
  int v79; // edi
  bool v80; // zf
  unsigned int v81; // eax
  int v82; // eax
  unsigned __int64 i; // rax
  void *v84; // rcx
  void *v85; // rcx
  void *v86; // rcx
  PVOID v87; // rax
  const void *v88; // rdx
  SIZE_T v89; // rsi
  char *v90; // rbx
  unsigned __int64 v91; // rdx
  size_t v92; // r11
  char *v93; // rcx
  unsigned int v94; // eax
  char *v95; // r8
  void *v96; // rcx
  void *v97; // rcx
  void *v98; // rcx
  int v99; // r9d
  int v100; // r10d
  int v101; // r8d
  int v102; // r13d
  char v103; // dl
  int v104; // eax
  __int64 v105; // rdi
  __int64 v106; // rbx
  _BYTE *v107; // rsi
  SIZE_T v108; // rcx
  int v109; // eax
  int v110; // eax
  unsigned int v111; // r10d
  unsigned int v112; // r13d
  unsigned int v113; // r8d
  unsigned int v114; // r14d
  unsigned int v115; // r9d
  _BYTE *v116; // rdx
  _BYTE *v117; // r11
  char v118; // al
  int v119; // eax
  unsigned int v120; // r12d
  unsigned __int64 v121; // rsi
  unsigned __int8 *v122; // rdi
  unsigned __int8 *v123; // rbx
  __int64 v124; // r15
  int v125; // eax
  int v126; // ebx
  unsigned int v127; // r14d
  int v128; // edi
  int v129; // r14d
  int v130; // edi
  int v131; // r14d
  int v132; // edi
  int v133; // r14d
  unsigned int v134; // edi
  int v135; // r14d
  int v136; // edi
  int v137; // r12d
  int v138; // r13d
  _BYTE *v139; // r9
  int v140; // r14d
  int v141; // edi
  unsigned int v142; // r14d
  unsigned int v143; // edi
  unsigned __int8 *v144; // rcx
  unsigned __int8 *v145; // rdx
  unsigned __int64 v146; // rbx
  char *v147; // r12
  unsigned int v148; // r13d
  PVOID v149; // rax
  PVOID v150; // rbx
  char *v151; // rax
  unsigned __int8 *v152; // rsi
  unsigned __int8 *v153; // r15
  int v154; // r13d
  int v155; // r14d
  int v156; // eax
  int v157; // r13d
  __int64 v158; // rax
  __int64 (__fastcall *v159)(unsigned __int64, __int64, unsigned __int64, unsigned __int64, int, __int64, unsigned int); // rax
  int v160; // ecx
  unsigned __int64 v161; // r9
  unsigned __int64 v162; // r8
  unsigned __int64 v163; // rdx
  int v164; // eax
  __int64 v165; // rax
  __int64 (__fastcall *v166)(unsigned __int64, __int64, unsigned __int64, unsigned __int64, int, __int64, unsigned int); // rax
  int v167; // ecx
  unsigned __int64 v168; // r9
  unsigned __int64 v169; // r8
  unsigned __int64 v170; // rdx
  _DWORD *v171; // r14
  _DWORD *v172; // rsi
  unsigned int v173; // r11d
  unsigned int v174; // r10d
  unsigned int v175; // ecx
  unsigned int v176; // eax
  unsigned int v177; // ebx
  _DWORD *v178; // rax
  char *v179; // rcx
  _DWORD *v180; // rdi
  _DWORD *v181; // rcx
  _DWORD *v182; // rdi
  _DWORD *v183; // rcx
  _DWORD *v184; // rdi
  __int64 v185; // rax
  int v186; // r8d
  int v187; // r9d
  int v188; // edx
  char v189; // r13
  unsigned __int8 *v190; // rdi
  int v191; // eax
  __int64 v192; // rcx
  _BYTE *v193; // r13
  unsigned __int8 *v194; // r12
  int v195; // edi
  __int64 v196; // r15
  int v197; // eax
  int v198; // eax
  unsigned int v199; // eax
  unsigned int v200; // r9d
  unsigned int v201; // ebx
  unsigned int v202; // edx
  unsigned int v203; // r8d
  unsigned __int8 *v204; // rdi
  unsigned __int8 v205; // al
  __int64 *v206; // rdx
  int v207; // ecx
  int v208; // eax
  unsigned __int64 v209; // r8
  __int64 v210; // rbx
  unsigned __int64 v211; // rax
  unsigned __int8 v212; // si
  int *v213; // rsi
  int v214; // esi
  unsigned int *v215; // rax
  int j; // r9d
  unsigned int *v217; // rcx
  PVOID v218; // r8
  SIZE_T v219; // r14
  void *v220; // r11
  const void *v221; // r12
  unsigned int *v222; // r10
  unsigned int v223; // r9d
  unsigned int *v224; // rax
  SIZE_T v225; // r15
  unsigned int *v226; // rcx
  const void *v227; // r13
  _OWORD *v228; // rax
  __int64 v229; // r8
  _OWORD *v230; // rbx
  unsigned int *v231; // rax
  PVOID v232; // rcx
  PVOID v233; // rax
  PVOID v234; // rax
  void *v235; // rcx
  void *v236; // rcx
  void *v237; // rcx
  unsigned __int64 v238; // rdi
  __int64 v239; // rbx
  unsigned __int8 *v240; // rax
  __int64 v241; // r14
  ULONG v242; // ebx
  ULONG v243; // ebx
  ULONG v244; // ebx
  ACL *v245; // rax
  ACL *v246; // rsi
  BOOLEAN v247; // bl
  size_t v248; // rbx
  const void *v249; // rsi
  const void *v250; // rdi
  int UpdateFileEaAllowedExt; // eax
  __int64 v252; // rdx
  ULONG v253; // r8d
  __int64 v254; // r14
  ULONG v255; // ebx
  ULONG v256; // ebx
  ULONG v257; // ebx
  ACL *v258; // rax
  ACL *v259; // rsi
  BOOLEAN v260; // bl
  const void *v261; // rdi
  unsigned int *v262; // rax
  unsigned int v263; // edx
  __int64 v264; // r8
  unsigned int *v265; // rcx
  __int64 *v266; // rbx
  __int64 v267; // rbx
  unsigned int *v268; // rax
  unsigned int k; // edx
  size_t v270; // rdi
  unsigned int *v271; // rcx
  unsigned int *v272; // rsi
  PVOID v273; // rax
  unsigned int *v274; // rax
  unsigned int v275; // edx
  unsigned int *v276; // rcx
  PVOID v277; // r10
  SIZE_T v278; // r14
  __int64 v279; // r8
  size_t v280; // rbx
  const void *v281; // r14
  const void *v282; // rsi
  const void *v283; // rdi
  PVOID v284; // rax
  int v285; // edi
  _DWORD *v286; // rax
  int v287; // edi
  unsigned int v288; // ecx
  unsigned __int64 v289; // rdx
  unsigned int m; // r8d
  unsigned int v291; // eax
  int v292; // edx
  unsigned __int8 *v293; // [rsp+58h] [rbp-B0h]
  PVOID v294; // [rsp+60h] [rbp-A8h]
  PVOID v295; // [rsp+60h] [rbp-A8h]
  PVOID v296; // [rsp+60h] [rbp-A8h]
  char *v297; // [rsp+68h] [rbp-A0h]
  unsigned int *v298; // [rsp+70h] [rbp-98h]
  unsigned int *v299; // [rsp+78h] [rbp-90h]
  PVOID v300[2]; // [rsp+80h] [rbp-88h] BYREF
  int v301; // [rsp+90h] [rbp-78h]
  PVOID P[2]; // [rsp+98h] [rbp-70h] BYREF
  unsigned __int8 v303; // [rsp+A8h] [rbp-60h]
  int v304; // [rsp+ACh] [rbp-5Ch]
  int v305; // [rsp+B0h] [rbp-58h]
  unsigned __int8 *v306; // [rsp+B8h] [rbp-50h]
  unsigned __int64 v307; // [rsp+C0h] [rbp-48h]
  unsigned __int64 v308; // [rsp+C8h] [rbp-40h]
  int v309; // [rsp+D0h] [rbp-38h]
  SIZE_T NumberOfBytes; // [rsp+D8h] [rbp-30h]
  PVOID v311; // [rsp+E0h] [rbp-28h]
  void *Src; // [rsp+E8h] [rbp-20h]
  int v313; // [rsp+F0h] [rbp-18h]
  __int64 v314; // [rsp+F8h] [rbp-10h]
  unsigned __int8 *v315; // [rsp+100h] [rbp-8h]
  NTSTATUS AccessStatus; // [rsp+108h] [rbp+0h] BYREF
  int v317; // [rsp+10Ch] [rbp+4h] BYREF
  unsigned __int8 *v318; // [rsp+110h] [rbp+8h]
  NTSTATUS v319; // [rsp+118h] [rbp+10h] BYREF
  unsigned int *v320; // [rsp+120h] [rbp+18h]
  ACCESS_MASK v321; // [rsp+128h] [rbp+20h] BYREF
  ULONG v322; // [rsp+12Ch] [rbp+24h] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+130h] [rbp+28h] BYREF
  ULONG ReturnLength; // [rsp+134h] [rbp+2Ch] BYREF
  ULONG v325; // [rsp+138h] [rbp+30h] BYREF
  unsigned __int8 *v326; // [rsp+140h] [rbp+38h]
  __int64 v327; // [rsp+148h] [rbp+40h] BYREF
  __int64 SystemInformation; // [rsp+150h] [rbp+48h] BYREF
  __int64 v329; // [rsp+158h] [rbp+50h] BYREF
  void *v330; // [rsp+160h] [rbp+58h]
  char **v331; // [rsp+170h] [rbp+68h]
  unsigned int *v332; // [rsp+178h] [rbp+70h]
  _OWORD v333[2]; // [rsp+180h] [rbp+78h] BYREF
  ACL *v334; // [rsp+1A0h] [rbp+98h]
  _OWORD SecurityDescriptor[2]; // [rsp+1A8h] [rbp+A0h] BYREF
  ACL *v336; // [rsp+1C8h] [rbp+C0h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectSecurityContext; // [rsp+1D0h] [rbp+C8h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+1F0h] [rbp+E8h] BYREF
  __int64 v339; // [rsp+218h] [rbp+110h] BYREF
  __int64 v340; // [rsp+220h] [rbp+118h] BYREF

  v5 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v307 = (unsigned __int64)a1;
  v331 = a4;
  LODWORD(Src) = a3;
  v332 = a5;
  v306 = 0LL;
  v330 = 0LL;
  v320 = 0LL;
  *(_OWORD *)P = 0LL;
  *(_OWORD *)v300 = 0LL;
  if ( a2 < 4 )
  {
    Acl = -1073741762;
    goto LABEL_19;
  }
  v10 = *a1;
  v11 = a1 + 1;
  if ( a1 + 1 < a1 )
  {
    goto LABEL_17;
  }
  if ( a2 - 4 < (unsigned int)v10 )
  {
    Acl = -1073741762;
    goto LABEL_18;
  }
  v12 = (unsigned int *)((char *)v11 + v10);
  if ( (unsigned int *)((char *)v11 + v10) < v11 || (unsigned int)v10 >= 0xFFFFFFFC )
  {
LABEL_17:
    Acl = -1073741675;
LABEL_18:
    v8 = 0LL;
    goto LABEL_19;
  }
  if ( a2 - ((_DWORD)v10 + 4) < 4 )
  {
    Acl = -1073741762;
    goto LABEL_18;
  }
  v13 = *v12;
  v14 = (char *)(v12 + 1);
  if ( v12 + 1 < v12 )
  {
    goto LABEL_16;
  }
  v15 = v10 + 8;
  if ( (int)v10 + 8 < (unsigned int)(v10 + 4) )
  {
    goto LABEL_16;
  }
  if ( a2 - v15 < (unsigned int)v13 )
  {
    Acl = -1073741762;
    v9 = 0LL;
    v5 = 0LL;
    goto LABEL_18;
  }
  v16 = (unsigned int *)&v14[v13];
  if ( &v14[v13] < v14 || (v17 = v13 + v15, (unsigned int)v13 + v15 < v15) )
  {
LABEL_16:
    v5 = 0LL;
    v9 = 0LL;
    goto LABEL_17;
  }
  if ( a2 - v17 < 4 )
  {
    Acl = -1073741762;
    v9 = 0LL;
    v5 = 0LL;
    goto LABEL_18;
  }
  v18 = *v16;
  v19 = v16 + 1;
  if ( v16 + 1 < v16 )
  {
    goto LABEL_14;
  }
  v28 = v17 + 4;
  if ( v17 + 4 < v17 )
  {
    goto LABEL_14;
  }
  if ( a2 - v28 < (unsigned int)v18 )
  {
LABEL_121:
    Acl = -1073741762;
    goto LABEL_15;
  }
  if ( (unsigned int)v18 + v28 < v28 )
  {
LABEL_14:
    Acl = -1073741675;
LABEL_15:
    v7 = 0LL;
    v9 = 0LL;
    v8 = 0LL;
    v5 = 0LL;
    v6 = 0LL;
    goto LABEL_19;
  }
  if ( a2 != (_DWORD)v18 + v28 || (unsigned int)(v10 + v18 + v13) + 12LL != a2 )
  {
    goto LABEL_121;
  }
  Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_PAGED, 0x30uLL, ' SLS');
  v30 = Pool2;
  if ( !Pool2 )
  {
    Acl = -1073741801;
    goto LABEL_15;
  }
  *(_OWORD *)Pool2 = 0LL;
  *((_OWORD *)Pool2 + 1) = 0LL;
  *((_OWORD *)Pool2 + 2) = 0LL;
  Acl = 0;
  if ( v307 == -4LL )
  {
    *Pool2 = 0;
    *((_QWORD *)Pool2 + 1) = 0LL;
  }
  else
  {
    *Pool2 = v10;
    if ( !(_DWORD)v10 )
    {
      Acl = -1073741762;
      LODWORD(v14) = 0;
      goto LABEL_110;
    }
    v87 = ExAllocatePool2(POOL_FLAG_PAGED, v10, ' SLS');
    if ( !v87 )
    {
      LODWORD(v14) = 0;
      goto LABEL_109;
    }
    v88 = (const void *)(v307 + 4);
    *((_QWORD *)v30 + 1) = v87;
    memmove(v87, v88, v10);
  }
  if ( v14 )
  {
    v30[4] = v13;
    if ( !(_DWORD)v13 )
    {
      Acl = -1073741762;
      LODWORD(v14) = 0;
      goto LABEL_110;
    }
    v31 = ExAllocatePool2(POOL_FLAG_PAGED, v13, ' SLS');
    if ( !v31 )
    {
      LODWORD(v14) = 0;
      goto LABEL_109;
    }
    *((_QWORD *)v30 + 3) = v31;
    Acl = 0;
    memmove(v31, v14, v13);
    LODWORD(v14) = 0;
  }
  else
  {
    v30[4] = 0;
    *((_QWORD *)v30 + 3) = 0LL;
  }
  if ( !v19 )
  {
    v30[8] = 0;
    *((_QWORD *)v30 + 5) = 0LL;
    goto LABEL_62;
  }
  v30[8] = v18;
  if ( !(_DWORD)v18 )
  {
    Acl = -1073741762;
    goto LABEL_110;
  }
  v32 = ExAllocatePool2(POOL_FLAG_PAGED, v18, ' SLS');
  if ( v32 )
  {
    *((_QWORD *)v30 + 5) = v32;
    Acl = 0;
    memmove(v32, v19, v18);
    goto LABEL_62;
  }
LABEL_109:
  Acl = -1073741801;
LABEL_110:
  v84 = (void *)*((_QWORD *)v30 + 1);
  if ( v84 )
  {
    ExFreePoolWithTag(v84, 0);
    *((_QWORD *)v30 + 1) = 0LL;
  }
  v85 = (void *)*((_QWORD *)v30 + 3);
  if ( v85 )
  {
    ExFreePoolWithTag(v85, 0);
    *((_QWORD *)v30 + 3) = 0LL;
  }
  v86 = (void *)*((_QWORD *)v30 + 5);
  if ( v86 )
  {
    ExFreePoolWithTag(v86, 0);
    *((_QWORD *)v30 + 5) = 0LL;
  }
  ExFreePoolWithTag(v30, 0);
  v30 = v320;
LABEL_62:
  if ( Acl < 0 )
  {
    if ( v30 )
    {
      v96 = (void *)*((_QWORD *)v30 + 1);
      if ( v96 )
      {
        ExFreePoolWithTag(v96, 0);
        *((_QWORD *)v30 + 1) = 0LL;
      }
      v97 = (void *)*((_QWORD *)v30 + 3);
      if ( v97 )
      {
        ExFreePoolWithTag(v97, 0);
        *((_QWORD *)v30 + 3) = 0LL;
      }
      v98 = (void *)*((_QWORD *)v30 + 5);
      if ( v98 )
      {
        ExFreePoolWithTag(v98, 0);
        *((_QWORD *)v30 + 5) = 0LL;
      }
      ExFreePoolWithTag(v30, 0);
    }
    goto LABEL_15;
  }
  v299 = v30;
  v7 = v30;
  if ( !v30
    || (v33 = (unsigned __int8 *)*((_QWORD *)v30 + 1), (v318 = v33) == 0LL)
    || (v34 = *v30, !(_DWORD)v34)
    || (v35 = (__int64 *)*((_QWORD *)v30 + 5)) == 0LL
    || (v36 = v7[8]) == 0
    || (v37 = *((_QWORD *)v7 + 3)) == 0
    || (v38 = v7[4]) == 0 )
  {
    Acl = -1073741811;
    goto LABEL_151;
  }
  if ( v36 != 8
    || v38 != 160
    || v34 <= 8
    || (v39 = *v35, v314 = v34 - 8,
                    v40 = 0,
                    v41 = ExAllocatePool2(POOL_FLAG_PAGED, v34 - 8, ' SLS'),
                    (v311 = v41) == 0LL) )
  {
LABEL_150:
    Acl = -1073741823;
LABEL_151:
    v9 = 0LL;
    v8 = 0LL;
    v5 = 0LL;
    v6 = 0LL;
    goto LABEL_19;
  }
  v42 = v314;
  v43 = v33;
  v339 = v39;
  v307 = (unsigned __int64)v41;
  v308 = v314 & 7;
  if ( (v314 & 7) != 0 )
  {
    v99 = 0;
    v100 = 0;
    v305 = 0;
    v101 = 0;
    v301 = -1;
    v304 = 0;
    v102 = -1;
    v103 = 56;
    do
    {
      v104 = *v43++;
      if ( (unsigned int)v101 >= 4 )
      {
        v99 |= v104 << v103;
      }
      else
      {
        v100 |= v104 << (v103 - 32);
      }
      ++v101;
      v103 -= 8;
    }
    while ( v101 < (v314 & 7) );
    v304 = v100;
    v305 = v99;
    v105 = 30LL;
    v315 = (unsigned __int8 *)(v37 + 158);
    v320 = (unsigned int *)(v37 + 126);
    v106 = v37 + 126;
    v107 = (_BYTE *)(v37 + 158);
    v108 = 16LL;
    NumberOfBytes = 16LL;
    do
    {
      if ( v107[1] < 0x1Fu )
      {
        v109 = guard_dispatch_icall_no_overrides(v105 + 1);
        v108 = NumberOfBytes;
        v102 ^= v109;
      }
      if ( *v107 < 0x1Fu )
      {
        v110 = guard_dispatch_icall_no_overrides(v105);
        v108 = NumberOfBytes;
        LODWORD(v14) = v110 ^ (unsigned int)v14;
      }
      v105 -= 2LL;
      v107 -= 2;
      v106 -= 8LL;
      NumberOfBytes = --v108;
    }
    while ( v108 );
    LODWORD(v14) = v304 ^ (unsigned int)v14;
    v111 = 0;
    v112 = v305 ^ v102;
    v113 = (unsigned int)v14;
    v114 = v308;
    v115 = v112;
    v40 = 0;
    if ( (_DWORD)v308 )
    {
      v116 = (_BYTE *)v307;
      do
      {
        v117 = v116 + 1;
        if ( v111 >= 4 )
        {
          v115 = (v115 << 8) | HIBYTE(v115);
          v118 = v115;
        }
        else
        {
          v113 = (v113 << 8) | HIBYTE(v113);
          v118 = v113;
        }
        ++v111;
        *v116++ = v118;
      }
      while ( (int)v111 < (int)v114 );
      v41 = v117;
    }
    else
    {
      v41 = (PVOID)v307;
    }
    if ( v114 <= 4 )
    {
      v45 = 0;
      if ( v114 < 4 )
      {
        LODWORD(v14) = (unsigned int)v14 >> (8 * (4 - v114)) << (8 * (4 - v114));
      }
    }
    else
    {
      v45 = v112 >> (8 * (8 - v114)) << (8 * (8 - v114));
    }
    LODWORD(v39) = v339;
    v42 = v314;
    v44 = v315;
  }
  else
  {
    v304 = 0;
    v301 = -1;
    v44 = (unsigned __int8 *)(v37 + 158);
    v305 = -1;
    v45 = 0;
    v315 = (unsigned __int8 *)(v37 + 158);
    v320 = (unsigned int *)(v37 + 126);
  }
  v308 = v42 >> 3;
  if ( !(v42 >> 3) )
  {
    goto LABEL_103;
  }
  v46 = v43 + 2;
  NumberOfBytes = (SIZE_T)v41 + 7;
  while ( 2 )
  {
    v47 = v46[2] << 8;
    v48 = v46[3];
    v49 = (v46[1] | ((*v46 | ((*(v46 - 1) | (*(v46 - 2) << 8)) << 8)) << 8)) ^ (unsigned int)v14;
    v313 = v46[1] | ((*v46 | ((*(v46 - 1) | (*(v46 - 2) << 8)) << 8)) << 8);
    v50 = v46[5] | ((v46[4] | ((v48 | v47) << 8)) << 8);
    v326 = v46 + 8;
    v309 = v50;
    v51 = (unsigned __int16)v39;
    v52 = v49 ^ v39 ^ HIDWORD(v339) ^ v50 ^ v45;
    v53 = (v52 >> 8) ^ (WORD2(v339) * (WORD1(v339) ^ v52)) ^ v49;
    v54 = (WORD1(v339) * __ROR4__(HIDWORD(v339) - v53, 11) - __ROR4__(v53, 12)) ^ v52;
    v55 = ((unsigned __int16)v39 * __ROR4__(v54 ^ HIDWORD(v339), 24) - __ROR4__(v54, 30)) ^ v53;
    v56 = __ROR4__(v55, 9) ^ (HIWORD(v339) * __ROR4__(v55 - v39, 4)) ^ v54;
    v57 = (__ROR4__(v56, 4) + WORD2(v339) * __ROR4__(v39 - v56, 10)) ^ v55;
    v58 = (WORD1(v339) * __ROR4__(v57 ^ HIWORD(v339), 28) - __ROR4__(v57, 16)) ^ v56;
    v59 = 16LL;
    v60 = 30LL;
    v61 = v44;
    v307 = 16LL;
    v62 = ((unsigned __int16)v39 * (v58 ^ WORD1(v339)) - __ROR4__(v58, 7)) ^ v57;
    v63 = (v62 - v39 - HIWORD(v339)) ^ v58;
    v64 = __ROR4__(v63, 11) ^ (WORD2(v339) * __ROR4__(v39 - v63, 9)) ^ v62;
    v65 = (unsigned __int8 *)v320;
    v66 = (WORD1(v339) * (v64 - WORD2(v339)) - (v64 >> 13)) ^ v63;
    v67 = (v66 >> 15) ^ (v51 * ((8 * (v66 - WORD2(v339))) | ((unsigned __int64)(v66 - WORD2(v339)) >> 29))) ^ v64;
    do
    {
      v68 = v61[1];
      if ( (unsigned __int8)v68 >= 0x1Fu )
      {
        goto LABEL_83;
      }
      v69 = (__int64 (__fastcall *)(char, unsigned __int64, unsigned __int64, __int64, int, __int64, unsigned int))off_140FD94C0[v68];
      v70 = v65[1];
      v71 = *v65;
      v72 = *(v65 - 1);
      v73 = *(v65 - 2);
      if ( (char *)v69 == (char *)sub_1409F67C0 )
      {
        v74 = *((unsigned __int16 *)&v339 + ((*(v65 - 1) + *(v65 - 1) / 3u + (((_BYTE)v60 + 1) & 3) + 1) & 3))
            * (*((unsigned __int16 *)&v339 + (((_BYTE)v60 + 1) & 3))
             + ((~v67 << (15 * (*(v65 - 2) / 0xFu) - *(v65 - 2) + 31)) | (~v67 >> (*(v65 - 2) % 0xFu + 1))));
      }
      else
      {
        if ( v69 == sub_14097B1E0 )
        {
          v81 = sub_14097B1E0((unsigned __int8)v60 + 1, v73, v72, v71, v70, (__int64)&v339, v67);
        }
        else
        {
          if ( v69 == sub_14097B260 )
          {
            v74 = sub_14097B260((unsigned __int8)v60 + 1, v73, v72, v71, v70, (__int64)&v339, v67);
            goto LABEL_82;
          }
          v81 = guard_dispatch_icall_no_overrides(v60 + 1);
        }
        v74 = v81;
      }
LABEL_82:
      v59 = v307;
      v66 ^= v74;
LABEL_83:
      v75 = *v61;
      if ( (unsigned __int8)v75 < 0x1Fu )
      {
        v76 = (__int64 (__fastcall *)(unsigned __int64, __int64, __int64, __int64, int, __int64, int))off_140FD94C0[v75];
        if ( (char *)v76 == (char *)sub_140A13220 )
        {
          v77 = *((_DWORD *)&v339 + (((v60 & 1) - 1) & 1)) - (*((_DWORD *)&v339 + (v60 & 1)) ^ v66);
        }
        else if ( v76 == sub_14097B0C0 )
        {
          v77 = *((_DWORD *)&v339 + (((unsigned __int8)(v60 >> 1) - 1) & 1)) ^ (v66
                                                                              - *((unsigned __int16 *)&v339 + (v60 & 3)));
        }
        else
        {
          if ( v76 == sub_14097B1B0 )
          {
            v82 = sub_14097B1B0(v60, *(v65 - 6), *(v65 - 5), *(v65 - 4), *(v65 - 3), (__int64)&v339, v66);
          }
          else
          {
            v82 = guard_dispatch_icall_no_overrides(v60);
          }
          v77 = v82;
        }
        v67 ^= v77;
      }
      v60 -= 2LL;
      v61 -= 2;
      v65 -= 8;
      v307 = --v59;
    }
    while ( v59 );
    v78 = (_BYTE *)NumberOfBytes;
    LODWORD(v14) = v304 ^ v67;
    v45 = v305 ^ v66;
    v79 = v309;
    *(_BYTE *)(NumberOfBytes - 4) = (_BYTE)v14;
    *v78 = v45;
    *(v78 - 5) = BYTE1(v14);
    *(v78 - 1) = BYTE1(v45);
    *(v78 - 6) = (unsigned __int16)((unsigned int)v14 >> 8) >> 8;
    *(v78 - 2) = (unsigned __int16)(v45 >> 8) >> 8;
    *(v78 - 7) = __ROR4__(
                   ((((unsigned int)v14 >> 8) | ((_DWORD)v14 << 24)) >> 8) | ((((unsigned int)v14 >> 8) | ((_DWORD)v14 << 24)) << 24),
                   8);
    *(v78 - 3) = __ROR4__((((v45 >> 8) | (v45 << 24)) >> 8) | (((v45 >> 8) | (v45 << 24)) << 24), 8);
    v80 = v308-- == 1;
    v304 = v313;
    v305 = v79;
    NumberOfBytes = (SIZE_T)(v78 + 8);
    if ( !v80 )
    {
      LODWORD(v39) = v339;
      v46 = v326;
      v44 = v315;
      continue;
    }
    break;
  }
  v42 = v314;
  v40 = 0;
LABEL_103:
  v5 = 0LL;
  for ( i = 0LL; i < v42; ++i )
  {
    v40 ^= *((_BYTE *)v311 + i);
  }
  v7 = v299;
  if ( v40 != *(_QWORD *)&v318[v42] )
  {
    ExFreePoolWithTag(v311, 0);
    goto LABEL_150;
  }
  v9 = v311;
  if ( (unsigned int)v42 < 4 )
  {
    goto LABEL_191;
  }
  v309 = *(_DWORD *)v311;
  if ( (char *)v311 + 4 < v311 )
  {
    goto LABEL_108;
  }
  if ( (unsigned int)(v42 - 4) < 4 )
  {
    Acl = -1073741762;
    v8 = 0LL;
    v6 = 0LL;
    goto LABEL_19;
  }
  v89 = *((unsigned int *)v311 + 1);
  v90 = (char *)v311 + 8;
  if ( (char *)v311 + 8 < (char *)v311 + 4 )
  {
    goto LABEL_108;
  }
  if ( (int)v42 - 8 < (unsigned int)v89 )
  {
    Acl = -1073741762;
    v8 = 0LL;
    v6 = 0LL;
    goto LABEL_19;
  }
  if ( (unsigned int)v89 >= 0xFFFFFFF8 )
  {
LABEL_108:
    Acl = -1073741675;
    v8 = 0LL;
    v6 = 0LL;
    goto LABEL_19;
  }
  v91 = (unsigned __int64)&v90[v89];
  v92 = (unsigned int)v89;
  if ( (char *)v311 + (unsigned int)v42 < &v90[v89] || (unsigned __int64)(unsigned int)v42 + -(__int64)v89 - 8 >= 8 )
  {
LABEL_191:
    Acl = -1073741762;
    v8 = 0LL;
    v6 = 0LL;
    goto LABEL_19;
  }
  v294 = v311;
  v8 = 0LL;
  if ( v311 != (PVOID)-8LL )
  {
    v93 = (char *)v311 + 8;
    if ( v91 < (unsigned __int64)v90 )
    {
      Acl = -1073741675;
      v6 = 0LL;
      goto LABEL_19;
    }
    v294 = v311;
    while ( (unsigned __int64)v93 < v91 )
    {
      if ( v93 + 4 < v93 )
      {
        goto LABEL_133;
      }
      v294 = v311;
      if ( (unsigned __int64)(v93 + 4) > v91 )
      {
        goto LABEL_190;
      }
      v94 = *(_DWORD *)v93 + 4;
      if ( *(_DWORD *)v93 >= 0xFFFFFFFC || (v95 = &v93[v94], v95 < v93) )
      {
LABEL_133:
        Acl = -1073741675;
LABEL_134:
        v5 = 0LL;
        v6 = 0LL;
        goto LABEL_19;
      }
      v93 += v94;
      if ( (unsigned __int64)v95 > v91 )
      {
        goto LABEL_190;
      }
      LODWORD(v5) = (_DWORD)v5 + 1;
    }
    if ( v93 != (char *)v91 )
    {
LABEL_190:
      Acl = -1073741811;
      v5 = 0LL;
      v6 = 0LL;
      goto LABEL_19;
    }
  }
  if ( (_DWORD)v89 )
  {
    v8 = (const void **)ExAllocatePool2(POOL_FLAG_PAGED, v89, ' SLS');
    if ( v8 )
    {
      v92 = v89;
      goto LABEL_144;
    }
    Acl = -1073741801;
LABEL_332:
    v8 = 0LL;
    goto LABEL_134;
  }
LABEL_144:
  if ( v311 != (PVOID)-8LL )
  {
    memmove(v8, v90, v92);
  }
  P[1] = v8;
  P[0] = (PVOID)__PAIR64__(v89, (unsigned int)v5);
  if ( v309 != (_DWORD)v5 )
  {
    v8 = 0LL;
    Acl = -1073741762;
    v5 = 0LL;
    v7 = v299;
    v6 = 0LL;
    v9 = v294;
    goto LABEL_19;
  }
  if ( !P[1] )
  {
    v7 = v299;
    Acl = -1073741811;
    v9 = v294;
    v8 = 0LL;
    goto LABEL_134;
  }
  if ( !(_DWORD)v5 )
  {
    v7 = v299;
    Acl = -1073741811;
    v9 = v294;
    v8 = 0LL;
    goto LABEL_134;
  }
  v7 = v299;
  v9 = v294;
  v292 = *(_DWORD *)P[1];
  if ( (char *)P[1] + 4 < P[1] )
  {
LABEL_284:
    v8 = 0LL;
    Acl = -1073741675;
    v5 = 0LL;
    v6 = 0LL;
    goto LABEL_19;
  }
  v213 = 0LL;
  if ( v292 )
  {
    v213 = (int *)((char *)P[1] + 4);
  }
  if ( v292 != 4 )
  {
    v8 = 0LL;
    Acl = -1073741789;
    v5 = 0LL;
    v6 = 0LL;
    goto LABEL_19;
  }
  v214 = *v213;
  if ( (unsigned int)v5 <= 1 )
  {
    v8 = 0LL;
    Acl = -1073741811;
    v5 = 0LL;
    v6 = 0LL;
    goto LABEL_19;
  }
  v215 = (unsigned int *)P[1];
  for ( j = 0; ; j = 1 )
  {
    v217 = v215 + 1;
    v218 = v9;
    v219 = *v215;
    if ( j )
    {
      break;
    }
    if ( v217 < v215 )
    {
      goto LABEL_285;
    }
    v215 = (unsigned int *)((char *)v217 + v219);
    v294 = v218;
    v9 = v218;
    if ( v215 < v217 )
    {
      goto LABEL_284;
    }
  }
  if ( v217 < v215 )
  {
LABEL_285:
    v8 = 0LL;
    Acl = -1073741675;
    v9 = v294;
    v5 = 0LL;
    v6 = 0LL;
    goto LABEL_19;
  }
  v220 = v294;
  v221 = 0LL;
  if ( (_DWORD)v219 )
  {
    v221 = v215 + 1;
  }
  if ( (unsigned int)v5 <= 2 )
  {
    v8 = 0LL;
    Acl = -1073741811;
    v7 = v299;
    v5 = 0LL;
    v6 = 0LL;
    v9 = v294;
    goto LABEL_19;
  }
  v222 = v299;
  v223 = 0;
  v224 = (unsigned int *)P[1];
  while ( 1 )
  {
    v225 = *v224;
    v226 = v224 + 1;
    if ( v223 >= 2 )
    {
      break;
    }
    if ( v226 < v224 )
    {
      v8 = 0LL;
      Acl = -1073741675;
      v9 = v294;
      v5 = 0LL;
      v7 = v299;
      v6 = 0LL;
      goto LABEL_19;
    }
    v224 = (unsigned int *)((char *)v226 + v225);
    v299 = v222;
    v294 = v220;
    if ( (unsigned int *)((char *)v226 + v225) < v226 )
    {
      v8 = 0LL;
      Acl = -1073741675;
      v5 = 0LL;
      v6 = 0LL;
      v9 = v220;
      v7 = v222;
      goto LABEL_19;
    }
    ++v223;
  }
  if ( v226 < v224 )
  {
    Acl = -1073741675;
LABEL_331:
    v7 = v299;
    v9 = v294;
    goto LABEL_332;
  }
  v227 = 0LL;
  v299 = v222;
  v294 = v220;
  v308 = (unsigned __int64)v222;
  if ( (_DWORD)v225 )
  {
    v227 = v224 + 1;
  }
  v311 = v220;
  v228 = ExAllocatePool2(POOL_FLAG_PAGED, 0x30uLL, ' SLS');
  v230 = v228;
  if ( !v228 )
  {
    Acl = -1073741801;
    goto LABEL_331;
  }
  *v228 = 0LL;
  v228[1] = 0LL;
  v228[2] = 0LL;
  v231 = (unsigned int *)v308;
  v232 = v311;
  Acl = 0;
  *(_DWORD *)v230 = 0;
  *((_QWORD *)v230 + 1) = 0LL;
  v299 = v231;
  v295 = v232;
  if ( v221 )
  {
    *((_DWORD *)v230 + 4) = v219;
    if ( (_DWORD)v219 )
    {
      v233 = ExAllocatePool2(POOL_FLAG_PAGED, v219, ' SLS');
      if ( v233 )
      {
        *((_QWORD *)v230 + 3) = v233;
        memmove(v233, v221, v219);
        v7 = v299;
        v9 = v295;
        goto LABEL_306;
      }
      v9 = v311;
      v7 = (unsigned int *)v308;
      v295 = v311;
LABEL_312:
      Acl = -1073741801;
    }
    else
    {
      Acl = -1073741762;
      v295 = v232;
      v9 = v232;
      v7 = v231;
    }
LABEL_313:
    v235 = (void *)*((_QWORD *)v230 + 1);
    if ( v235 )
    {
      ExFreePoolWithTag(v235, 0);
      *((_QWORD *)v230 + 1) = 0LL;
    }
    v236 = (void *)*((_QWORD *)v230 + 3);
    if ( v236 )
    {
      ExFreePoolWithTag(v236, 0);
      *((_QWORD *)v230 + 3) = 0LL;
    }
    v237 = (void *)*((_QWORD *)v230 + 5);
    if ( v237 )
    {
      ExFreePoolWithTag(v237, 0);
      *((_QWORD *)v230 + 5) = 0LL;
    }
    ExFreePoolWithTag(v230, 0);
    v8 = 0LL;
  }
  else
  {
    *((_DWORD *)v230 + 4) = 0;
    v9 = v232;
    *((_QWORD *)v230 + 3) = 0LL;
    v7 = v231;
    v295 = v232;
LABEL_306:
    if ( v227 )
    {
      *((_DWORD *)v230 + 8) = v225;
      if ( !(_DWORD)v225 )
      {
        Acl = -1073741762;
        goto LABEL_313;
      }
      v234 = ExAllocatePool2(POOL_FLAG_PAGED, v225, ' SLS');
      if ( !v234 )
      {
        v9 = v295;
        goto LABEL_312;
      }
      Acl = 0;
      *((_QWORD *)v230 + 5) = v234;
      memmove(v234, v227, v225);
      v9 = v295;
    }
    else
    {
      *((_DWORD *)v230 + 8) = 0;
      *((_QWORD *)v230 + 5) = 0LL;
    }
    v8 = (const void **)v230;
  }
  if ( Acl < 0 )
  {
LABEL_551:
    v5 = 0LL;
    v9 = v295;
    v6 = 0LL;
    goto LABEL_19;
  }
  if ( v214 )
  {
    switch ( v214 )
    {
      case 1:
        v254 = qword_140FD9458;
        v5 = 0LL;
        memset(v333, 0, sizeof(v333));
        v334 = 0LL;
        v321 = 0;
        memset(&SubjectSecurityContext, 0, sizeof(SubjectSecurityContext));
        v319 = 0;
        v255 = RtlLengthSid(*(PSID *)(qword_140FD9458 + 384));
        v256 = RtlLengthSid(*(PSID *)(v254 + 272)) + v255;
        v257 = RtlLengthSid(*(PSID *)(v254 + 392)) + 32 + v256;
        v258 = (ACL *)ExAllocatePool2(POOL_FLAG_PAGED, v257, ' SLS');
        v259 = v258;
        if ( !v258 )
        {
          v9 = v295;
          Acl = -1073741801;
          v6 = 0LL;
          goto LABEL_19;
        }
        Acl = RtlCreateAcl(v258, v257, 2u);
        if ( Acl >= 0 )
        {
          Acl = RtlpAddKnownAce(v259, 2u, 0, 32, *(unsigned __int8 **)(v254 + 384), 0);
          if ( Acl >= 0 )
          {
            Acl = RtlpAddKnownAce(v259, 2u, 0, 32, *(unsigned __int8 **)(v254 + 392), 0);
            if ( Acl >= 0 )
            {
              Acl = RtlpAddKnownAce(v259, 2u, 0, 32, *(unsigned __int8 **)(v254 + 272), 0);
              if ( Acl >= 0 )
              {
                LOBYTE(v333[0]) = 1;
                if ( SWORD1(v333[0]) < 0 )
                {
                  Acl = -1073741703;
                }
                else
                {
                  v334 = v259;
                  Acl = 0;
                  WORD1(v333[0]) = WORD1(v333[0]) & 0xFFF3 | 4;
                  SeCaptureSubjectContext(&SubjectSecurityContext);
                  v260 = SeAccessCheck(
                           v333,
                           &SubjectSecurityContext,
                           0,
                           0x20u,
                           0,
                           0LL,
                           (PGENERIC_MAPPING)&IopFileMapping,
                           1,
                           &v321,
                           &v319);
                  SeReleaseSubjectContext(&SubjectSecurityContext);
                  if ( !v260 )
                  {
                    Acl = v319;
                  }
                }
              }
            }
          }
        }
        ExFreePoolWithTag(v259, 0);
        if ( Acl < 0 )
        {
          goto LABEL_551;
        }
        v322 = 0;
        v327 = 8LL;
        ZwQuerySystemInformation(SystemCodeIntegrityInformation, &v327, 8u, &v322);
        if ( v7[4] != 160 )
        {
          goto LABEL_384;
        }
        v261 = (const void *)*((_QWORD *)v7 + 3);
        if ( (memcmp(qword_140B591B0, v261, 0xA0uLL)
           || *((_DWORD *)v8 + 4) != 160
           || memcmp(qword_140B59390, v8[3], 0xA0uLL)
           || v7[8] != 8
           || memcmp(&qword_140B548B0, *((const void **)v7 + 5), 8uLL)
           || *((_DWORD *)v8 + 8) != 8
           || memcmp(&qword_140B54838, v8[5], 8uLL))
          && (memcmp(qword_140B59610, v261, 0xA0uLL)
           || *((_DWORD *)v8 + 4) != 160
           || memcmp(qword_140B58DF0, v8[3], 0xA0uLL)
           || v7[8] != 8
           || memcmp(&qword_140B54898, *((const void **)v7 + 5), 8uLL)
           || *((_DWORD *)v8 + 8) != 8
           || memcmp(&qword_140B54888, v8[5], 8uLL)) )
        {
          goto LABEL_384;
        }
        Acl = 0;
        if ( (KeGetCurrentThread()->ApcState.Process[3].ActiveGroupsMask.Masks[1] & 0x70000) == 0 )
        {
          Acl = -2147024891;
        }
        if ( Acl >= 0 )
        {
          Acl = SPCallServerHandleUpdatePolicies((__int64)P, (__int64)v8, (unsigned int)Src, (__int64)v300);
          if ( Acl >= 0 )
          {
            v9 = v295;
            goto LABEL_323;
          }
        }
        goto LABEL_551;
      case 2:
        Acl = sub_140AD1948((__int64)v232, (__int64)v8, (unsigned int)Src, (__int64)v300);
        if ( Acl >= 0 )
        {
          goto LABEL_323;
        }
        v5 = 0LL;
        v9 = v295;
        v6 = 0LL;
        goto LABEL_19;
      case 4:
        Acl = SPCallServerHandleCallbackPaintComplete((__int64)P, (__int64)v8, v229, (__int64)v300);
        if ( Acl >= 0 )
        {
          goto LABEL_323;
        }
        v5 = 0LL;
        v9 = v295;
        v6 = 0LL;
        goto LABEL_19;
      case 5:
        Acl = sub_14097F6C8((__int64)P, (__int64)v8, v229, (__int64)v300);
        if ( Acl >= 0 )
        {
          goto LABEL_323;
        }
        v5 = 0LL;
        v9 = v295;
        v6 = 0LL;
        goto LABEL_19;
      case 6:
        Acl = sub_14070DECC((__int64)P, (__int64)v8, v229, (__int64)v300);
        if ( Acl >= 0 )
        {
          goto LABEL_323;
        }
        v5 = 0LL;
        v9 = v295;
        v6 = 0LL;
        goto LABEL_19;
      case 7:
        Acl = sub_14070DB14((__int64)P, (__int64)v8, v229, (__int64)v300);
        if ( Acl >= 0 )
        {
          goto LABEL_323;
        }
        v5 = 0LL;
        v9 = v295;
        v6 = 0LL;
        goto LABEL_19;
      case 22:
        Acl = sub_140A0BB48((__int64)P, (void *)0x140000000LL, v229, (__int64)v300);
        if ( Acl >= 0 )
        {
          goto LABEL_323;
        }
        v5 = 0LL;
        v9 = v295;
        v6 = 0LL;
        goto LABEL_19;
      case 23:
        v241 = qword_140FD9458;
        v5 = 0LL;
        memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
        v336 = 0LL;
        GrantedAccess = 0;
        memset(&SubjectContext, 0, sizeof(SubjectContext));
        AccessStatus = 0;
        v242 = RtlLengthSid(*(PSID *)(qword_140FD9458 + 392));
        v243 = RtlLengthSid(*(PSID *)(v241 + 384)) + v242;
        v244 = RtlLengthSid(*(PSID *)(v241 + 272)) + 32 + v243;
        v245 = (ACL *)ExAllocatePool2(POOL_FLAG_PAGED, v244, ' SLS');
        v246 = v245;
        if ( !v245 )
        {
          v9 = v295;
          Acl = -1073741801;
          v6 = 0LL;
          goto LABEL_19;
        }
        Acl = RtlCreateAcl(v245, v244, 2u);
        if ( Acl >= 0 )
        {
          Acl = RtlpAddKnownAce(v246, 2u, 0, 32, *(unsigned __int8 **)(v241 + 384), 0);
          if ( Acl >= 0 )
          {
            Acl = RtlpAddKnownAce(v246, 2u, 0, 32, *(unsigned __int8 **)(v241 + 392), 0);
            if ( Acl >= 0 )
            {
              Acl = RtlpAddKnownAce(v246, 2u, 0, 32, *(unsigned __int8 **)(v241 + 272), 0);
              if ( Acl >= 0 )
              {
                LOBYTE(SecurityDescriptor[0]) = 1;
                if ( SWORD1(SecurityDescriptor[0]) < 0 )
                {
                  Acl = -1073741703;
                }
                else
                {
                  v336 = v246;
                  Acl = 0;
                  WORD1(SecurityDescriptor[0]) = WORD1(SecurityDescriptor[0]) & 0xFFF3 | 4;
                  SeCaptureSubjectContext(&SubjectContext);
                  v247 = SeAccessCheck(
                           SecurityDescriptor,
                           &SubjectContext,
                           0,
                           0x20u,
                           0,
                           0LL,
                           (PGENERIC_MAPPING)&IopFileMapping,
                           1,
                           &GrantedAccess,
                           &AccessStatus);
                  SeReleaseSubjectContext(&SubjectContext);
                  if ( !v247 )
                  {
                    Acl = AccessStatus;
                  }
                }
              }
            }
          }
        }
        ExFreePoolWithTag(v246, 0);
        if ( Acl >= 0 )
        {
          ReturnLength = 0;
          SystemInformation = 8LL;
          ZwQuerySystemInformation(SystemCodeIntegrityInformation, &SystemInformation, 8u, &ReturnLength);
          v248 = v7[4];
          if ( (_DWORD)v248 != 160
            || ((v249 = (const void *)*((_QWORD *)v7 + 3), memcmp(qword_140B59110, v249, 0xA0uLL))
             || *((_DWORD *)v8 + 4) != 160
             || memcmp(qword_140B59070, v8[3], 0xA0uLL)
             || v7[8] != 8
             || memcmp(&qword_140B54890, *((const void **)v7 + 5), 8uLL)
             || *((_DWORD *)v8 + 8) != 8
             || memcmp(&qword_140B54850, v8[5], 8uLL))
            && (memcmp(qword_140B594D0, v249, v248)
             || *((_DWORD *)v8 + 4) != 160
             || memcmp(qword_140B59930, v8[3], 0xA0uLL)
             || v7[8] != 8
             || memcmp(&qword_140B54858, *((const void **)v7 + 5), 8uLL)
             || *((_DWORD *)v8 + 8) != 8
             || memcmp(&qword_140B548B8, v8[5], 8uLL))
            && ((v250 = (const void *)*((_QWORD *)v7 + 3), memcmp(qword_140B59890, v250, v248))
             || *((_DWORD *)v8 + 4) != 160
             || memcmp(sub_140B58E90, v8[3], 0xA0uLL)
             || v7[8] != 8
             || memcmp(&qword_140B54860, *((const void **)v7 + 5), 8uLL)
             || *((_DWORD *)v8 + 8) != 8
             || memcmp(sub_140B54868, v8[5], 8uLL))
            && (memcmp(qword_140B596B0, v250, v248)
             || *((_DWORD *)v8 + 4) != 160
             || memcmp(qword_140B59570, v8[3], 0xA0uLL)
             || v7[8] != 8
             || memcmp(&qword_140B548D0, *((const void **)v7 + 5), 8uLL)
             || *((_DWORD *)v8 + 8) != 8
             || memcmp(&qword_140B54848, v8[5], 8uLL)) )
          {
LABEL_384:
            v9 = v295;
            Acl = -2147024891;
            v6 = 0LL;
            goto LABEL_19;
          }
          v317 = 0;
          Acl = 0;
          UpdateFileEaAllowedExt = QueryUpdateFileEaAllowedExt((__int64)&v317);
          if ( UpdateFileEaAllowedExt == -1073741637
            || (Acl = UpdateFileEaAllowedExt, UpdateFileEaAllowedExt >= 0) && v317 != 1 )
          {
            if ( (KeGetCurrentThread()->ApcState.Process[3].ActiveGroupsMask.Masks[1] & 0x70000) == 0 )
            {
              Acl = -2147024891;
            }
          }
          if ( Acl >= 0 )
          {
            Acl = sub_140A0BF74((__int64)P, v252, v253, (__int64)v300);
            if ( Acl >= 0 )
            {
              v9 = v295;
              goto LABEL_323;
            }
          }
        }
        goto LABEL_551;
      case 24:
        Acl = sub_140A0C62C((__int64)P, (void *)0x140000000LL, v229, (__int64)v300);
        if ( Acl >= 0 )
        {
          goto LABEL_323;
        }
        v5 = 0LL;
        v9 = v295;
        v6 = 0LL;
        goto LABEL_19;
      case 100:
        Acl = SPCallServerHandleUpdateLicense((__int64)P, (__int64)v8, v229, (__int64)v300);
        if ( Acl >= 0 )
        {
          goto LABEL_323;
        }
        v5 = 0LL;
        v9 = v295;
        v6 = 0LL;
        goto LABEL_19;
      case 101:
        Acl = sub_14070D688((__int64)P, (__int64)v8, v229, (__int64)v300);
        if ( Acl >= 0 )
        {
          goto LABEL_323;
        }
        v5 = 0LL;
        v9 = v295;
        v6 = 0LL;
        goto LABEL_19;
      case 102:
        v5 = 0LL;
        Acl = -1073741822;
        v6 = 0LL;
        goto LABEL_19;
      case 103:
        Acl = sub_140ADBCA0((__int64)P, (__int64)v8, v229, (__int64)v300);
        if ( Acl >= 0 )
        {
          goto LABEL_323;
        }
        v5 = 0LL;
        v9 = v295;
        v6 = 0LL;
        goto LABEL_19;
      case 104:
        Acl = sub_140AE00B0((__int64)P, (__int64)v8, v229, (__int64)v300);
        if ( Acl >= 0 )
        {
          goto LABEL_323;
        }
        v5 = 0LL;
        v9 = v295;
        v6 = 0LL;
        goto LABEL_19;
      case 105:
        Acl = sub_140708E40((__int64)P, (__int64)v8, v229, (__int64)v300);
        if ( Acl >= 0 )
        {
          goto LABEL_323;
        }
        v5 = 0LL;
        v9 = v295;
        v6 = 0LL;
        goto LABEL_19;
      case 106:
        Acl = sub_140ADA5C8((__int64)P, (__int64)v8, v229, (__int64)v300);
        if ( Acl >= 0 )
        {
          goto LABEL_323;
        }
        v5 = 0LL;
        v9 = v295;
        v6 = 0LL;
        goto LABEL_19;
      case 107:
        Acl = sub_1404DBCE8((__int64)P, (__int64)v8, v229, (__int64)v300);
        if ( Acl >= 0 )
        {
          goto LABEL_323;
        }
        v5 = 0LL;
        v9 = v295;
        v6 = 0LL;
        goto LABEL_19;
      case 109:
        Acl = sub_140A41C6C((__int64)P, (__int64)v8, v229, (__int64)v300);
        if ( Acl >= 0 )
        {
          goto LABEL_323;
        }
        v5 = 0LL;
        v9 = v295;
        v6 = 0LL;
        goto LABEL_19;
      case 110:
        Acl = sub_140AE35B4((__int64)P, (__int64)v8, v229, (__int64)v300);
        if ( Acl >= 0 )
        {
          goto LABEL_323;
        }
        v5 = 0LL;
        v9 = v295;
        v6 = 0LL;
        goto LABEL_19;
      case 111:
        Acl = sub_140708BA4((__int64)P, (__int64)v8, v229, (__int64)v300);
        if ( Acl >= 0 )
        {
          goto LABEL_323;
        }
        v5 = 0LL;
        v9 = v295;
        v6 = 0LL;
        goto LABEL_19;
      case 112:
        Acl = sub_140ADB858((__int64)P, (__int64)v8, v229, (__int64)v300);
        if ( Acl >= 0 )
        {
          goto LABEL_323;
        }
        v5 = 0LL;
        v9 = v295;
        v6 = 0LL;
        goto LABEL_19;
      case 113:
        Acl = sub_140A4857C((__int64)P, (__int64)v8, v229, (__int64)v300);
        if ( Acl >= 0 )
        {
          goto LABEL_323;
        }
        v5 = 0LL;
        v9 = v295;
        v6 = 0LL;
        goto LABEL_19;
      case 204:
        Acl = sub_140AE2314((__int64)P, (__int64)v8, v229, (__int64)v300);
        if ( Acl >= 0 )
        {
          goto LABEL_323;
        }
        v5 = 0LL;
        v9 = v295;
        v6 = 0LL;
        goto LABEL_19;
      case 205:
        Acl = sub_140A7449C((__int64)P, (__int64)v8, v229, (__int64)v300);
        if ( Acl >= 0 )
        {
          goto LABEL_323;
        }
        v5 = 0LL;
        v9 = v295;
        v6 = 0LL;
        goto LABEL_19;
      case 206:
        v325 = 0;
        Acl = 0;
        v329 = 8LL;
        ZwQuerySystemInformation(SystemCodeIntegrityInformation, &v329, 8u, &v325);
        v280 = v7[4];
        if ( (_DWORD)v280 != 160
          || ((v281 = (const void *)*((_QWORD *)v7 + 3), memcmp(qword_140B59750, v281, 0xA0uLL))
           || *((_DWORD *)v8 + 4) != 160
           || memcmp(qword_140B597F0, v8[3], 0xA0uLL)
           || v7[8] != 8
           || memcmp(&qword_140B548A8, *((const void **)v7 + 5), 8uLL)
           || *((_DWORD *)v8 + 8) != 8
           || memcmp(&qword_140B548C8, v8[5], 8uLL))
          && (memcmp(qword_140B59430, v281, v280)
           || *((_DWORD *)v8 + 4) != 160
           || memcmp(qword_140B592F0, v8[3], 0xA0uLL)
           || v7[8] != 8
           || memcmp(&qword_140B54840, *((const void **)v7 + 5), 8uLL)
           || *((_DWORD *)v8 + 8) != 8
           || memcmp(&qword_140B54870, v8[5], 8uLL))
          && ((v282 = (const void *)*((_QWORD *)v7 + 3), memcmp(qword_140B59250, v282, v280))
           || *((_DWORD *)v8 + 4) != 160
           || memcmp(qword_140B58FD0, v8[3], 0xA0uLL)
           || v7[8] != 8
           || memcmp(&qword_140B54880, *((const void **)v7 + 5), 8uLL)
           || *((_DWORD *)v8 + 8) != 8
           || memcmp(&qword_140B548C0, v8[5], 8uLL))
          && (memcmp(qword_140B58F30, v282, v280)
           || *((_DWORD *)v8 + 4) != 160
           || memcmp(qword_140B58D50, v8[3], 0xA0uLL)
           || v7[8] != 8
           || memcmp(&qword_140B548A0, *((const void **)v7 + 5), 8uLL)
           || *((_DWORD *)v8 + 8) != 8
           || memcmp(&qword_140B54878, v8[5], 8uLL)) )
        {
          Acl = -2147024891;
        }
        if ( Acl < 0 )
        {
          goto LABEL_551;
        }
        Acl = sub_1404C3774((__int64)P, (__int64)v8, v279, (__int64)v300);
        if ( Acl < 0 )
        {
          goto LABEL_551;
        }
        v9 = v295;
        goto LABEL_323;
      case 207:
        Acl = sub_140ADC2D0((__int64)P, (__int64)v8, v229, (__int64)v300);
        if ( Acl >= 0 )
        {
          goto LABEL_323;
        }
        v5 = 0LL;
        v9 = v295;
        v6 = 0LL;
        goto LABEL_19;
      case 208:
        Acl = SPCallServerHandleGetAppPolicyValue((__int64)P, (__int64)v8, v229, (__int64)v300);
        if ( Acl >= 0 )
        {
          goto LABEL_323;
        }
        v5 = 0LL;
        v9 = v295;
        v6 = 0LL;
        goto LABEL_19;
      case 209:
        Acl = sub_140AE0694((__int64)P, (__int64)v8, v229, (__int64)v300);
        if ( Acl >= 0 )
        {
          goto LABEL_323;
        }
        v5 = 0LL;
        v9 = v295;
        v6 = 0LL;
        goto LABEL_19;
      case 210:
        Acl = sub_140709210((__int64)P, (__int64)v8, v229, (__int64)v300);
        if ( Acl >= 0 )
        {
          goto LABEL_323;
        }
        v5 = 0LL;
        v9 = v295;
        v6 = 0LL;
        goto LABEL_19;
      case 211:
        Acl = sub_140AE4680((__int64)P, (__int64)v8, v229, (__int64)v300);
        if ( Acl >= 0 )
        {
          goto LABEL_323;
        }
        v5 = 0LL;
        v9 = v295;
        v6 = 0LL;
        goto LABEL_19;
      case 212:
        if ( !P[1] )
        {
          v5 = 0LL;
          Acl = -1073741811;
          v6 = 0LL;
          goto LABEL_19;
        }
        if ( LODWORD(P[0]) <= 3 )
        {
          v5 = 0LL;
          Acl = -1073741811;
          v6 = 0LL;
          goto LABEL_19;
        }
        v262 = (unsigned int *)P[1];
        v263 = 0;
        break;
      default:
        Acl = sub_1407082A8((__int64)v232, (unsigned int *)v300);
        if ( Acl < 0 )
        {
          goto LABEL_339;
        }
        goto LABEL_323;
    }
    while ( 1 )
    {
      v264 = *v262;
      v265 = v262 + 1;
      if ( v263 >= 3 )
      {
        break;
      }
      if ( v265 < v262 )
      {
        goto LABEL_329;
      }
      v262 = (unsigned int *)((char *)v265 + v264);
      if ( (unsigned int *)((char *)v265 + v264) < v265 )
      {
        goto LABEL_329;
      }
      ++v263;
    }
    if ( v265 < v262 )
    {
      goto LABEL_329;
    }
    v266 = 0LL;
    if ( (_DWORD)v264 )
    {
      v266 = (__int64 *)(v262 + 1);
    }
    if ( (_DWORD)v264 != 8 )
    {
      v5 = 0LL;
      Acl = -1073741789;
      v6 = 0LL;
      goto LABEL_19;
    }
    v267 = *v266;
    if ( LODWORD(P[0]) <= 4 )
    {
      v5 = 0LL;
      Acl = -1073741811;
      v6 = 0LL;
      goto LABEL_19;
    }
    v268 = (unsigned int *)P[1];
    for ( k = 0; ; ++k )
    {
      v270 = *v268;
      v271 = v268 + 1;
      if ( k >= 4 )
      {
        break;
      }
      if ( v271 < v268 )
      {
        goto LABEL_329;
      }
      v268 = (unsigned int *)((char *)v271 + v270);
      if ( (unsigned int *)((char *)v271 + v270) < v271 )
      {
        goto LABEL_329;
      }
    }
    if ( v271 < v268 )
    {
      goto LABEL_329;
    }
    if ( !(_DWORD)v270 )
    {
      v5 = 0LL;
      Acl = -1073741762;
      v6 = 0LL;
      goto LABEL_19;
    }
    v272 = v268 + 1;
    v273 = ExAllocatePool2(POOL_FLAG_PAGED, *v268, ' SLS');
    if ( !v273 )
    {
      v5 = 0LL;
      Acl = -1073741801;
      v6 = 0LL;
      goto LABEL_19;
    }
    memmove(v273, v272, v270);
    if ( (_DWORD)v270 != 4 )
    {
      v5 = 0LL;
      Acl = -1073741306;
      v6 = 0LL;
      goto LABEL_19;
    }
    if ( LODWORD(P[0]) <= 5 )
    {
      v5 = 0LL;
      Acl = -1073741811;
      v6 = 0LL;
      goto LABEL_19;
    }
    v274 = (unsigned int *)P[1];
    v275 = 0;
    v295 = v9;
    while ( 1 )
    {
      v276 = v274 + 1;
      v277 = v9;
      v278 = *v274;
      if ( v275 >= 5 )
      {
        break;
      }
      if ( v276 < v274 )
      {
        goto LABEL_457;
      }
      v274 = (unsigned int *)((char *)v276 + v278);
      v295 = v277;
      v9 = v277;
      if ( v274 < v276 )
      {
        goto LABEL_329;
      }
      ++v275;
    }
    if ( v276 < v274 )
    {
LABEL_457:
      v5 = 0LL;
      Acl = -1073741675;
      v9 = v295;
      v6 = 0LL;
      goto LABEL_19;
    }
    if ( !(_DWORD)v278 )
    {
      v5 = 0LL;
      v9 = v295;
      v6 = 0LL;
      Acl = -1073741762;
      goto LABEL_19;
    }
    v283 = v274 + 1;
    v284 = ExAllocatePool2(POOL_FLAG_PAGED, v278, ' SLS');
    if ( !v284 )
    {
      v5 = 0LL;
      v9 = v295;
      v6 = 0LL;
      Acl = -1073741801;
      goto LABEL_19;
    }
    memmove(v284, v283, v278);
    if ( (_DWORD)v278 != 8 )
    {
      Acl = -1073741306;
      goto LABEL_551;
    }
    v285 = guard_dispatch_icall_no_overrides(*v272);
    HIDWORD(v300[0]) = 20;
    v286 = ExAllocatePool2(POOL_FLAG_PAGED, 0x14uLL, ' SLS');
    v9 = v295;
    if ( !v286 )
    {
      v5 = 0LL;
      Acl = -1073741801;
      v6 = 0LL;
      goto LABEL_19;
    }
    v5 = 0LL;
    v300[1] = v286;
    v287 = v285 | 0x10000000;
    LODWORD(v300[0]) = 0;
    if ( v286 + 1 < v286 )
    {
      Acl = -1073741675;
      v6 = 0LL;
      goto LABEL_19;
    }
    if ( v286 + 2 > (_DWORD *)((char *)v300[1] + HIDWORD(v300[0])) )
    {
      Acl = -1073741789;
      v6 = 0LL;
      goto LABEL_19;
    }
    *v286 = 4;
    v286[1] = v287;
    v288 = ++LODWORD(v300[0]);
    if ( v300[1] )
    {
      v289 = (unsigned __int64)v300[1];
      for ( m = 0; m < v288; ++m )
      {
        v291 = *(_DWORD *)v289 + 4;
        if ( *(_DWORD *)v289 >= 0xFFFFFFFC || v289 + v291 < v289 )
        {
          goto LABEL_541;
        }
        v289 += v291;
      }
      if ( v289 + 4 < v289 )
      {
LABEL_541:
        Acl = -1073741675;
        goto LABEL_542;
      }
      Acl = 0;
      if ( (PVOID)(v289 + 12) > (char *)v300[1] + HIDWORD(v300[0]) )
      {
        Acl = -1073741789;
      }
      else
      {
        *(_DWORD *)v289 = 8;
        *(_QWORD *)(v289 + 4) = v267;
        ++LODWORD(v300[0]);
      }
    }
    else
    {
      Acl = RtlUIntAdd(HIDWORD(v300[0]), 0xCu, (UINT *)v300 + 1);
      if ( Acl >= 0 )
      {
        ++LODWORD(v300[0]);
        Acl = 0;
      }
    }
LABEL_542:
    if ( Acl < 0 )
    {
      v6 = 0LL;
      goto LABEL_19;
    }
LABEL_323:
    v238 = __rdtsc();
    if ( HIDWORD(v300[0]) >= 0xFFFFFFF8
      || (v239 = (HIDWORD(v300[0]) + 15) & 0xFFFFFFF8, (unsigned int)v239 < HIDWORD(v300[0]) + 8) )
    {
LABEL_329:
      v5 = 0LL;
      Acl = -1073741675;
      v6 = 0LL;
      goto LABEL_19;
    }
    if ( !(_DWORD)v239 )
    {
      v5 = 0LL;
      Acl = -1073741762;
      v6 = 0LL;
      goto LABEL_19;
    }
    v240 = (unsigned __int8 *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)v239, ' SLS');
    if ( !v240 )
    {
      v5 = 0LL;
      Acl = -1073741801;
      v6 = 0LL;
      goto LABEL_19;
    }
    v293 = v240;
    v298 = (unsigned int *)v8;
    v299 = v7;
    v296 = v9;
    *(_DWORD *)v240 = v300[0];
    if ( v240 + 4 < v240 || (*((_DWORD *)v240 + 1) = HIDWORD(v300[0]), v240 + 8 < v240 + 4) )
    {
      Acl = -1073741675;
      ExFreePoolWithTag(v240, 0);
      v5 = v306;
      v6 = 0LL;
      goto LABEL_19;
    }
    *(_QWORD *)&v240[v239 - 8] = v238;
    v5 = v240;
    memmove(v240 + 8, v300[1], HIDWORD(v300[0]));
    v206 = (__int64 *)v8[5];
    if ( v206 )
    {
      v207 = *((_DWORD *)v8 + 8);
      if ( !v207 )
      {
        v6 = 0LL;
        Acl = -1073741811;
        goto LABEL_19;
      }
      v204 = (unsigned __int8 *)v8[3];
      v315 = v204;
      if ( !v204 )
      {
        v6 = 0LL;
        Acl = -1073741811;
        goto LABEL_19;
      }
      v208 = *((_DWORD *)v8 + 4);
      if ( !v208 )
      {
        v6 = 0LL;
        Acl = -1073741811;
        goto LABEL_19;
      }
      v209 = (unsigned int)v239;
      v307 = (unsigned int)v239;
      if ( v207 == 8 && v208 == 160 )
      {
        v210 = *v206;
        v211 = 0LL;
        v303 = 0;
        v212 = 0;
        do
        {
          v212 ^= v5[v211++];
        }
        while ( v211 < v209 );
        v303 = v212;
        v148 = v209 + 8;
        NumberOfBytes = v209 + 8;
        v326 = v204 + 128;
        v151 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v209 + 8, ' SLS');
        Src = v151;
        v147 = v151;
        if ( v151 )
        {
          v142 = 0;
          v340 = v210;
          v152 = v5;
          v318 = (unsigned __int8 *)v151;
          v306 = (unsigned __int8 *)(v307 & 7);
          v153 = (unsigned __int8 *)v151;
          v304 = 0;
          v305 = 0;
          if ( (v307 & 7) != 0 )
          {
            v186 = 0;
            v187 = 0;
            v188 = 0;
            v304 = 0;
            v305 = 0;
            v189 = 56;
            v190 = v152;
            do
            {
              v191 = *v152++;
              if ( (unsigned int)v188 >= 4 )
              {
                v186 |= v191 << v189;
              }
              else
              {
                v187 |= v191 << (v189 - 32);
              }
              ++v188;
              v189 -= 8;
            }
            while ( v188 < (unsigned __int8)(v307 & 7) );
            v293 = v190;
            v305 = v187;
            v304 = v186;
            v192 = 16LL;
            v193 = v315 + 158;
            v194 = v315 + 126;
            v314 = 16LL;
            v195 = -1;
            v196 = 30LL;
            do
            {
              if ( v193[1] < 0x1Fu )
              {
                v197 = guard_dispatch_icall_no_overrides(v196 + 1);
                v192 = v314;
                v195 ^= v197;
              }
              if ( *v193 < 0x1Fu )
              {
                v198 = guard_dispatch_icall_no_overrides(v196);
                v192 = v314;
                v142 ^= v198;
              }
              v196 -= 2LL;
              v193 -= 2;
              v194 -= 8;
              v314 = --v192;
            }
            while ( v192 );
            v142 ^= v305;
            v199 = v304 ^ v195;
            v200 = 0;
            v201 = (unsigned int)v306;
            v202 = v142;
            v153 = v318;
            v203 = v199;
            v204 = v315;
            v301 = v199;
            if ( (_DWORD)v306 )
            {
              do
              {
                if ( v200 >= 4 )
                {
                  v203 = (v203 << 8) | HIBYTE(v203);
                  v205 = v203;
                }
                else
                {
                  v202 = (v202 << 8) | HIBYTE(v202);
                  v205 = v202;
                }
                ++v200;
                *v153++ = v205;
              }
              while ( (int)v200 < (int)v201 );
              v199 = v301;
              v204 = v315;
            }
            if ( v201 <= 4 )
            {
              v301 = 0;
              if ( v201 < 4 )
              {
                v142 = v142 >> (8 * (4 - v201)) << (8 * (4 - v201));
              }
            }
            else
            {
              v301 = v199 >> (8 * (8 - v201)) << (8 * (8 - v201));
            }
            v147 = (char *)Src;
            v148 = NumberOfBytes;
          }
          v146 = v307;
          v308 = v307 >> 3;
          if ( v307 >> 3 )
          {
            v145 = v204 + 2;
            v143 = v301;
            v144 = v152 + 2;
            v318 = v145;
            v311 = v153 + 7;
            do
            {
              v123 = v145;
              v154 = v144[3] | (v144[2] << 8);
              v309 = v144[1] | ((*v144 | ((*(v144 - 1) | (*(v144 - 2) << 8)) << 8)) << 8);
              v155 = v309 ^ v142;
              v156 = v144[5];
              v157 = (v144[4] | (v154 << 8)) << 8;
              v306 = v144 + 8;
              v313 = v156 | v157;
              v301 = (v156 | v157) ^ v143;
              v122 = v326;
              v121 = 0LL;
              v120 = v301;
              v124 = 16LL;
              do
              {
                v158 = *v122;
                if ( (unsigned __int8)v158 < 0x1Fu )
                {
                  v159 = (__int64 (__fastcall *)(unsigned __int64, __int64, unsigned __int64, unsigned __int64, int, __int64, unsigned int))off_140FD94C0[v158];
                  v160 = v123[1];
                  v161 = *v123;
                  v162 = *(v123 - 1);
                  v163 = *(v123 - 2);
                  if ( (char *)v159 == (char *)sub_14097B180 )
                  {
                    v164 = sub_14097B180(v121, v163, v162, v161, v160, (__int64)&v340, v120);
                  }
                  else if ( (char *)v159 == (char *)sub_14097B0F0 )
                  {
                    v164 = sub_14097B0F0(v121, v163, v162, v161, v160, (__int64)&v340, v120);
                  }
                  else if ( v159 == sub_14097AF00 )
                  {
                    v164 = sub_14097AF00(v121, v163, v162, v161, v160, (__int64)&v340, v120);
                  }
                  else
                  {
                    v164 = guard_dispatch_icall_no_overrides(v121);
                  }
                  v155 ^= v164;
                }
                v165 = v122[1];
                if ( (unsigned __int8)v165 < 0x1Fu )
                {
                  v166 = (__int64 (__fastcall *)(unsigned __int64, __int64, unsigned __int64, unsigned __int64, int, __int64, unsigned int))off_140FD94C0[v165];
                  v167 = v123[5];
                  v168 = v123[4];
                  v169 = v123[3];
                  v170 = v123[2];
                  if ( (char *)v166 == (char *)sub_14097B260 )
                  {
                    v119 = sub_14097B260((unsigned __int8)v121 + 1, v170, v169, v168, v167, (__int64)&v340, v155);
                  }
                  else if ( (char *)v166 == (char *)sub_14097B0C0 )
                  {
                    v119 = sub_14097B0C0(v121 + 1, v170, v169, v168, v167, (__int64)&v340, v155);
                  }
                  else if ( v166 == sub_14097AFE0 )
                  {
                    v119 = sub_14097AFE0(v121 + 1, v170, v169, v168, v167, (__int64)&v340, v155);
                  }
                  else
                  {
                    v119 = guard_dispatch_icall_no_overrides(v121 + 1);
                  }
                  v120 ^= v119;
                }
                v121 += 2LL;
                v122 += 2;
                v123 += 8;
                --v124;
              }
              while ( v124 );
              v125 = v340;
              v126 = HIDWORD(v340);
              v301 = v120;
              v127 = (HIWORD(v340) * ((unsigned __int16)v340 + __ROR4__(~v120, 5))) ^ v155;
              v128 = (v127 >> 10) ^ (WORD1(v340) * (v127 ^ HIWORD(v340))) ^ v120;
              v129 = __ROR4__(v128, 10) ^ (WORD2(v340) * __ROR4__(v340 ^ v128, 12)) ^ v127;
              v130 = (HIWORD(v340) * __ROR4__(v129 - v340, 14) - __ROR4__(v129, 24)) ^ v128;
              v131 = (__ROR4__(v130, 30) + (unsigned __int16)v340 * __ROR4__(v130 + HIDWORD(v340), 15)) ^ v129;
              v132 = (WORD1(v340) * (v131 ^ WORD2(v340))) ^ __ROR4__(v131, 6) ^ v130;
              v133 = (HIDWORD(v340) - (v340 ^ v132)) ^ v131;
              v134 = (HIWORD(v340) * __ROR4__(v133 ^ WORD1(v340), 26) - __ROR4__(v133, 30)) ^ v132;
              v135 = ((unsigned __int16)v340 * (v134 - WORD2(v340)) - (v134 >> 13)) ^ v133;
              v136 = (WORD1(v340) * __ROR4__(v135 + HIDWORD(v340), 9) - __ROR4__(v135, 30)) ^ v134;
              v137 = v309;
              v138 = v313;
              v139 = v311;
              v140 = (__ROR4__(v136, 22) + WORD2(v340) * __ROR4__(v136 - v340, 27)) ^ v135;
              v141 = v140 ^ v136;
              v142 = v305 ^ v140;
              *((char *)v311 - 4) = v142;
              v305 = v137;
              v143 = v304 ^ v125 ^ v126 ^ v141;
              *v139 = v143;
              *(v139 - 5) = BYTE1(v142);
              *(v139 - 1) = BYTE1(v143);
              v144 = v306;
              *(v139 - 6) = (unsigned __int16)(v142 >> 8) >> 8;
              v145 = v318;
              *(v139 - 2) = (unsigned __int16)(v143 >> 8) >> 8;
              *(v139 - 7) = __ROR4__((((v142 >> 8) | (v142 << 24)) >> 8) | (((v142 >> 8) | (v142 << 24)) << 24), 8);
              *(v139 - 3) = __ROR4__((((v143 >> 8) | (v143 << 24)) >> 8) | (((v143 >> 8) | (v143 << 24)) << 24), 8);
              v80 = v308-- == 1;
              v304 = v138;
              v311 = v139 + 8;
            }
            while ( !v80 );
            v146 = v307;
            v147 = (char *)Src;
            v148 = NumberOfBytes;
          }
          Acl = 0;
          *(_QWORD *)&v147[v146] = v303;
          if ( v148 )
          {
            v149 = ExAllocatePool2(POOL_FLAG_PAGED, v148, ' SLS');
            v150 = v149;
            if ( v149 )
            {
              memmove(v149, v147, v148);
              *((_QWORD *)v298 + 1) = v150;
              *v298 = v148;
            }
            else
            {
              Acl = -1073741801;
            }
          }
          else
          {
            Acl = -1073741762;
          }
          v5 = v293;
          v9 = v296;
          v8 = (const void **)v298;
          ExFreePoolWithTag(v147, 0);
          v7 = v299;
          if ( Acl >= 0 )
          {
            v171 = v298 + 8;
            v172 = v298 + 4;
            v173 = v298[4];
            if ( *v298 >= 0xFFFFFFFC
              || (v174 = *v298 + 8, v174 < *v298 + 4)
              || (v175 = v174 + v173, v174 + v173 < v174)
              || (v176 = v175 + 4, v175 + 4 < v175)
              || (v177 = v176 + v298[8], v177 < v176) )
            {
              v6 = 0LL;
              Acl = -1073741675;
              v9 = v296;
              goto LABEL_19;
            }
            v306 = v293;
            if ( v177 )
            {
              v178 = ExAllocatePool2(POOL_FLAG_PAGED, v177, ' SLS');
              if ( v178 )
              {
                v179 = (char *)v178;
                v297 = (char *)v178;
                v180 = v178 + 1;
                *v178 = *v298;
                if ( v179 + 4 < v179 )
                {
                  v9 = v296;
                  v8 = (const void **)v298;
                  v5 = v306;
                }
                else
                {
                  v8 = (const void **)v298;
                  memmove(v178 + 1, *((const void **)v298 + 1), *v298);
                  v181 = (_DWORD *)((char *)v180 + *v298);
                  if ( v181 < v180
                    || (v182 = v181 + 1, *v181 = *v172, v181 + 1 < v181)
                    || (memmove(v181 + 1, *((const void **)v298 + 3), (unsigned int)*v172),
                        v183 = (_DWORD *)((char *)v182 + (unsigned int)*v172),
                        v183 < v182)
                    || (v184 = v183 + 1, *v183 = *v171, v183 + 1 < v183) )
                  {
                    v179 = v297;
                    v5 = v293;
                    v9 = v296;
                  }
                  else
                  {
                    memmove(v183 + 1, *((const void **)v298 + 5), (unsigned int)*v171);
                    v185 = (unsigned int)*v171;
                    v9 = v296;
                    v5 = v293;
                    if ( (_DWORD *)((char *)v184 + v185) >= v184 )
                    {
                      Acl = 0;
                      *v331 = v297;
                      v6 = 0LL;
                      *v332 = v177;
                      goto LABEL_19;
                    }
                    v179 = v297;
                  }
                }
                Acl = -1073741675;
                ExFreePoolWithTag(v179, 0);
                v6 = v330;
                goto LABEL_19;
              }
              v5 = v293;
              v9 = v296;
              v8 = (const void **)v298;
              Acl = -1073741801;
              v6 = 0LL;
            }
            else
            {
              v6 = 0LL;
              v8 = (const void **)v298;
              v5 = v293;
              Acl = -1073741762;
              v9 = v296;
            }
            goto LABEL_19;
          }
LABEL_202:
          v6 = 0LL;
          goto LABEL_19;
        }
        v7 = v299;
        v8 = (const void **)v298;
      }
      v6 = 0LL;
      Acl = -1073741823;
      goto LABEL_19;
    }
    Acl = -1073741811;
    goto LABEL_202;
  }
  Acl = SPCallServerHandleQueryPolicy((__int64)P, v8, (unsigned int)Src, (__int64)v300);
  if ( Acl >= 0 )
  {
    goto LABEL_323;
  }
LABEL_339:
  v5 = 0LL;
  v6 = 0LL;
LABEL_19:
  P[0] = 0LL;
  if ( P[1] )
  {
    ExFreePoolWithTag(P[1], 0);
    P[1] = 0LL;
  }
  v300[0] = 0LL;
  if ( v300[1] )
  {
    ExFreePoolWithTag(v300[1], 0);
    v300[1] = 0LL;
  }
  if ( v9 )
  {
    ExFreePoolWithTag(v9, 0);
  }
  if ( v7 )
  {
    v21 = (void *)*((_QWORD *)v7 + 1);
    if ( v21 )
    {
      ExFreePoolWithTag(v21, 0);
      *((_QWORD *)v7 + 1) = 0LL;
    }
    v22 = (void *)*((_QWORD *)v7 + 3);
    if ( v22 )
    {
      ExFreePoolWithTag(v22, 0);
      *((_QWORD *)v7 + 3) = 0LL;
    }
    v23 = (void *)*((_QWORD *)v7 + 5);
    if ( v23 )
    {
      ExFreePoolWithTag(v23, 0);
      *((_QWORD *)v7 + 5) = 0LL;
    }
    ExFreePoolWithTag(v7, 0);
  }
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 0);
  }
  if ( v8 )
  {
    v24 = (void *)v8[1];
    if ( v24 )
    {
      ExFreePoolWithTag(v24, 0);
      v8[1] = 0LL;
    }
    v25 = (void *)v8[3];
    if ( v25 )
    {
      ExFreePoolWithTag(v25, 0);
      v8[3] = 0LL;
    }
    v26 = (void *)v8[5];
    if ( v26 )
    {
      ExFreePoolWithTag(v26, 0);
      v8[5] = 0LL;
    }
    ExFreePoolWithTag(v8, 0);
  }
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 0);
  }
  return (unsigned int)Acl;
}
