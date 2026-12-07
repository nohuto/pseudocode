/*
 * XREFs of sub_140977F60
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
 *     sub_1404C0D34
 *     sub_1404D96C8
 *     sub_1407052A8
 *     sub_140705BA4
 *     sub_140705E40
 *     sub_140706210
 *     sub_14070A688
 *     sub_14070AB14
 *     sub_14070AECC
 *     sub_140977B70
 *     sub_140977C50
 *     sub_140977D30
 *     sub_140977D60
 *     sub_140977DF0
 *     sub_140977E20
 *     sub_140977E50
 *     sub_140977ED0
 *     sub_14097C338
 *     sub_140A087B8
 *     sub_140A08BE4
 *     sub_140A0929C
 *     sub_140A3E96C
 *     sub_140A4527C
 *     sub_140A7083C
 *     sub_140ACC838
 *     sub_140AD48C8
 *     sub_140AD6598
 *     sub_140AD69E0
 *     sub_140AD7010
 *     sub_140ADADF0
 *     sub_140ADB3D4
 *     sub_140ADD054
 *     sub_140ADE2F4
 *     sub_140ADF3C0
 *     ZwQuerySystemInformation
 */

__int64 __fastcall sub_140977F60(unsigned int *a1, unsigned int a2, int a3, char **a4, unsigned int *a5)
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
  __int64 v70; // rcx
  __int64 v71; // r9
  unsigned __int64 v72; // r12
  unsigned __int64 v73; // r11
  unsigned int v74; // r9d
  __int64 v75; // rax
  __int64 (__fastcall *v76)(unsigned __int64, __int64, __int64, __int64, int, __int64, int); // rax
  __int64 v77; // rcx
  __int64 v78; // r9
  __int64 v79; // r8
  __int64 v80; // rdx
  int v81; // edx
  _BYTE *v82; // r11
  int v83; // edi
  bool v84; // zf
  unsigned int v85; // eax
  int v86; // eax
  unsigned __int64 i; // rax
  void *v88; // rcx
  void *v89; // rcx
  void *v90; // rcx
  PVOID v91; // rax
  const void *v92; // rdx
  SIZE_T v93; // rsi
  char *v94; // rbx
  unsigned __int64 v95; // rdx
  size_t v96; // r11
  char *v97; // rcx
  unsigned int v98; // eax
  char *v99; // r8
  void *v100; // rcx
  void *v101; // rcx
  void *v102; // rcx
  int v103; // r9d
  int v104; // r10d
  int v105; // r8d
  int v106; // r13d
  char v107; // dl
  int v108; // eax
  __int64 v109; // rdi
  unsigned __int8 *v110; // rbx
  _BYTE *v111; // rsi
  SIZE_T v112; // rcx
  int v113; // eax
  int v114; // eax
  unsigned int v115; // r10d
  unsigned int v116; // r13d
  unsigned int v117; // r8d
  unsigned int v118; // r14d
  unsigned int v119; // r9d
  _BYTE *v120; // rdx
  _BYTE *v121; // r11
  char v122; // al
  int v123; // eax
  unsigned int v124; // r12d
  unsigned __int64 v125; // rsi
  unsigned __int8 *v126; // rdi
  unsigned __int8 *v127; // rbx
  __int64 v128; // r15
  int v129; // eax
  int v130; // ebx
  unsigned int v131; // r14d
  int v132; // edi
  int v133; // r14d
  int v134; // edi
  int v135; // r14d
  int v136; // edi
  int v137; // r14d
  unsigned int v138; // edi
  int v139; // r14d
  int v140; // edi
  int v141; // r12d
  int v142; // r13d
  _BYTE *v143; // r9
  int v144; // r14d
  int v145; // edi
  unsigned int v146; // r14d
  unsigned int v147; // edi
  unsigned __int8 *v148; // rcx
  unsigned __int8 *v149; // rdx
  unsigned __int64 v150; // rbx
  char *v151; // r12
  unsigned int v152; // r13d
  PVOID v153; // rax
  PVOID v154; // rbx
  char *v155; // rax
  unsigned __int8 *v156; // rsi
  unsigned __int8 *v157; // r15
  int v158; // r13d
  int v159; // r14d
  int v160; // eax
  int v161; // r13d
  __int64 v162; // rax
  __int64 (__fastcall *v163)(unsigned __int64, __int64, unsigned __int64, unsigned __int64, int, __int64, unsigned int); // rax
  __int64 v164; // rcx
  unsigned __int64 v165; // r9
  unsigned __int64 v166; // r8
  unsigned __int64 v167; // rdx
  int v168; // eax
  __int64 v169; // rax
  __int64 (__fastcall *v170)(unsigned __int64, __int64, unsigned __int64, unsigned __int64, int, __int64, unsigned int); // rax
  __int64 v171; // rcx
  unsigned __int64 v172; // r9
  unsigned __int64 v173; // r8
  unsigned __int64 v174; // rdx
  _DWORD *v175; // r14
  _DWORD *v176; // rsi
  unsigned int v177; // r11d
  unsigned int v178; // r10d
  unsigned int v179; // ecx
  unsigned int v180; // eax
  unsigned int v181; // ebx
  _DWORD *v182; // rax
  char *v183; // rcx
  _DWORD *v184; // rdi
  _DWORD *v185; // rcx
  _DWORD *v186; // rdi
  _DWORD *v187; // rcx
  _DWORD *v188; // rdi
  __int64 v189; // rax
  int v190; // r8d
  int v191; // r9d
  int v192; // edx
  char v193; // r13
  unsigned __int8 *v194; // rdi
  int v195; // eax
  __int64 v196; // rcx
  _BYTE *v197; // r13
  unsigned __int8 *v198; // r12
  int v199; // edi
  __int64 v200; // r15
  int v201; // eax
  int v202; // eax
  unsigned int v203; // eax
  unsigned int v204; // r9d
  unsigned int v205; // ebx
  unsigned int v206; // edx
  unsigned int v207; // r8d
  unsigned __int8 *v208; // rdi
  unsigned __int8 v209; // al
  __int64 *v210; // rdx
  int v211; // ecx
  int v212; // eax
  unsigned __int64 v213; // r8
  __int64 v214; // rbx
  unsigned __int64 v215; // rax
  unsigned __int8 v216; // si
  int *v217; // rsi
  int v218; // esi
  unsigned int *v219; // rax
  int j; // r9d
  unsigned int *v221; // rcx
  PVOID v222; // r8
  SIZE_T v223; // r14
  void *v224; // r11
  const void *v225; // r12
  unsigned int *v226; // r10
  unsigned int v227; // r9d
  unsigned int *v228; // rax
  SIZE_T v229; // r15
  unsigned int *v230; // rcx
  const void *v231; // r13
  _OWORD *v232; // rax
  __int64 v233; // r8
  _OWORD *v234; // rbx
  unsigned int *v235; // rax
  PVOID v236; // rcx
  PVOID v237; // rax
  PVOID v238; // rax
  void *v239; // rcx
  void *v240; // rcx
  void *v241; // rcx
  unsigned __int64 v242; // rdi
  __int64 v243; // rbx
  unsigned __int8 *v244; // rax
  __int64 v245; // r14
  ULONG v246; // ebx
  ULONG v247; // ebx
  ULONG v248; // ebx
  ACL *v249; // rax
  ACL *v250; // rsi
  BOOLEAN v251; // bl
  size_t v252; // rbx
  const void *v253; // rsi
  const void *v254; // rdi
  int UpdateFileEaAllowedExt; // eax
  __int64 v256; // rdx
  ULONG v257; // r8d
  __int64 v258; // r14
  ULONG v259; // ebx
  ULONG v260; // ebx
  ULONG v261; // ebx
  ACL *v262; // rax
  ACL *v263; // rsi
  BOOLEAN v264; // bl
  const void *v265; // rdi
  unsigned int *v266; // rax
  unsigned int v267; // edx
  __int64 v268; // r8
  unsigned int *v269; // rcx
  __int64 *v270; // rbx
  __int64 v271; // rbx
  unsigned int *v272; // rax
  unsigned int k; // edx
  size_t v274; // rdi
  unsigned int *v275; // rcx
  unsigned int *v276; // rsi
  PVOID v277; // rax
  unsigned int *v278; // rax
  unsigned int v279; // edx
  unsigned int *v280; // rcx
  PVOID v281; // r10
  SIZE_T v282; // r14
  int v283; // r8d
  size_t v284; // rbx
  const void *v285; // r14
  const void *v286; // rsi
  _QWORD *v287; // rdi
  PVOID v288; // rax
  int v289; // edi
  _DWORD *v290; // rax
  int v291; // edi
  unsigned int v292; // ecx
  unsigned __int64 v293; // rdx
  unsigned int m; // r8d
  unsigned int v295; // eax
  int v296; // edx
  PGENERIC_MAPPING GenericMapping; // [rsp+38h] [rbp-D0h]
  unsigned __int8 *v298; // [rsp+58h] [rbp-B0h]
  PVOID v299; // [rsp+60h] [rbp-A8h]
  PVOID v300; // [rsp+60h] [rbp-A8h]
  PVOID v301; // [rsp+60h] [rbp-A8h]
  char *v302; // [rsp+68h] [rbp-A0h]
  unsigned int *v303; // [rsp+70h] [rbp-98h]
  unsigned int *v304; // [rsp+78h] [rbp-90h]
  PVOID v305[2]; // [rsp+80h] [rbp-88h] BYREF
  int v306; // [rsp+90h] [rbp-78h]
  PVOID P[2]; // [rsp+98h] [rbp-70h] BYREF
  unsigned __int8 v308; // [rsp+A8h] [rbp-60h]
  int v309; // [rsp+ACh] [rbp-5Ch]
  int v310; // [rsp+B0h] [rbp-58h]
  unsigned __int8 *v311; // [rsp+B8h] [rbp-50h]
  unsigned __int64 v312; // [rsp+C0h] [rbp-48h]
  unsigned __int64 v313; // [rsp+C8h] [rbp-40h]
  int v314; // [rsp+D0h] [rbp-38h]
  SIZE_T NumberOfBytes; // [rsp+D8h] [rbp-30h]
  PVOID v316; // [rsp+E0h] [rbp-28h]
  void *Src; // [rsp+E8h] [rbp-20h]
  int v318; // [rsp+F0h] [rbp-18h]
  __int64 v319; // [rsp+F8h] [rbp-10h]
  unsigned __int8 *v320; // [rsp+100h] [rbp-8h]
  NTSTATUS AccessStatus; // [rsp+108h] [rbp+0h] BYREF
  int v322; // [rsp+10Ch] [rbp+4h] BYREF
  unsigned __int8 *v323; // [rsp+110h] [rbp+8h]
  NTSTATUS v324; // [rsp+118h] [rbp+10h] BYREF
  unsigned int *v325; // [rsp+120h] [rbp+18h]
  ACCESS_MASK v326; // [rsp+128h] [rbp+20h] BYREF
  ULONG v327; // [rsp+12Ch] [rbp+24h] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+130h] [rbp+28h] BYREF
  ULONG ReturnLength; // [rsp+134h] [rbp+2Ch] BYREF
  ULONG v330; // [rsp+138h] [rbp+30h] BYREF
  unsigned __int8 *v331; // [rsp+140h] [rbp+38h]
  __int64 v332; // [rsp+148h] [rbp+40h] BYREF
  __int64 SystemInformation; // [rsp+150h] [rbp+48h] BYREF
  __int64 v334; // [rsp+158h] [rbp+50h] BYREF
  void *v335; // [rsp+160h] [rbp+58h]
  char **v336; // [rsp+170h] [rbp+68h]
  unsigned int *v337; // [rsp+178h] [rbp+70h]
  _OWORD v338[2]; // [rsp+180h] [rbp+78h] BYREF
  ACL *v339; // [rsp+1A0h] [rbp+98h]
  _OWORD SecurityDescriptor[2]; // [rsp+1A8h] [rbp+A0h] BYREF
  ACL *v341; // [rsp+1C8h] [rbp+C0h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectSecurityContext; // [rsp+1D0h] [rbp+C8h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+1F0h] [rbp+E8h] BYREF
  __int64 v344; // [rsp+218h] [rbp+110h] BYREF
  __int64 v345; // [rsp+220h] [rbp+118h] BYREF

  v5 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v312 = (unsigned __int64)a1;
  v336 = a4;
  LODWORD(Src) = a3;
  v337 = a5;
  v311 = 0LL;
  v335 = 0LL;
  v325 = 0LL;
  *(_OWORD *)P = 0LL;
  *(_OWORD *)v305 = 0LL;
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
  if ( v312 == -4LL )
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
    v91 = ExAllocatePool2(POOL_FLAG_PAGED, v10, ' SLS');
    if ( !v91 )
    {
      LODWORD(v14) = 0;
      goto LABEL_109;
    }
    v92 = (const void *)(v312 + 4);
    *((_QWORD *)v30 + 1) = v91;
    memmove(v91, v92, v10);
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
  v88 = (void *)*((_QWORD *)v30 + 1);
  if ( v88 )
  {
    ExFreePoolWithTag(v88, 0);
    *((_QWORD *)v30 + 1) = 0LL;
  }
  v89 = (void *)*((_QWORD *)v30 + 3);
  if ( v89 )
  {
    ExFreePoolWithTag(v89, 0);
    *((_QWORD *)v30 + 3) = 0LL;
  }
  v90 = (void *)*((_QWORD *)v30 + 5);
  if ( v90 )
  {
    ExFreePoolWithTag(v90, 0);
    *((_QWORD *)v30 + 5) = 0LL;
  }
  ExFreePoolWithTag(v30, 0);
  v30 = v325;
LABEL_62:
  if ( Acl < 0 )
  {
    if ( v30 )
    {
      v100 = (void *)*((_QWORD *)v30 + 1);
      if ( v100 )
      {
        ExFreePoolWithTag(v100, 0);
        *((_QWORD *)v30 + 1) = 0LL;
      }
      v101 = (void *)*((_QWORD *)v30 + 3);
      if ( v101 )
      {
        ExFreePoolWithTag(v101, 0);
        *((_QWORD *)v30 + 3) = 0LL;
      }
      v102 = (void *)*((_QWORD *)v30 + 5);
      if ( v102 )
      {
        ExFreePoolWithTag(v102, 0);
        *((_QWORD *)v30 + 5) = 0LL;
      }
      ExFreePoolWithTag(v30, 0);
    }
    goto LABEL_15;
  }
  v304 = v30;
  v7 = v30;
  if ( !v30
    || (v33 = (unsigned __int8 *)*((_QWORD *)v30 + 1), (v323 = v33) == 0LL)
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
    || (v39 = *v35, v319 = v34 - 8,
                    v40 = 0,
                    v41 = ExAllocatePool2(POOL_FLAG_PAGED, v34 - 8, ' SLS'),
                    (v316 = v41) == 0LL) )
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
  v42 = v319;
  v43 = v33;
  v344 = v39;
  v312 = (unsigned __int64)v41;
  v313 = v319 & 7;
  if ( (v319 & 7) != 0 )
  {
    v103 = 0;
    v104 = 0;
    v310 = 0;
    v105 = 0;
    v306 = -1;
    v309 = 0;
    v106 = -1;
    v107 = 56;
    do
    {
      v108 = *v43++;
      if ( (unsigned int)v105 >= 4 )
      {
        v103 |= v108 << v107;
      }
      else
      {
        v104 |= v108 << (v107 - 32);
      }
      ++v105;
      v107 -= 8;
    }
    while ( v105 < (v319 & 7) );
    v309 = v104;
    v310 = v103;
    v109 = 30LL;
    v320 = (unsigned __int8 *)(v37 + 158);
    v325 = (unsigned int *)(v37 + 126);
    v110 = (unsigned __int8 *)(v37 + 126);
    v111 = (_BYTE *)(v37 + 158);
    v112 = 16LL;
    NumberOfBytes = 16LL;
    do
    {
      if ( v111[1] < 0x1Fu )
      {
        LODWORD(GenericMapping) = (_DWORD)v14;
        v113 = guard_dispatch_icall_no_overrides(
                 v109 + 1,
                 *(v110 - 2),
                 *(v110 - 1),
                 *v110,
                 v110[1],
                 &v344,
                 GenericMapping);
        v112 = NumberOfBytes;
        v106 ^= v113;
      }
      if ( *v111 < 0x1Fu )
      {
        LODWORD(GenericMapping) = v106;
        v114 = guard_dispatch_icall_no_overrides(
                 v109,
                 *(v110 - 6),
                 *(v110 - 5),
                 *(v110 - 4),
                 *(v110 - 3),
                 &v344,
                 GenericMapping);
        v112 = NumberOfBytes;
        LODWORD(v14) = v114 ^ (unsigned int)v14;
      }
      v109 -= 2LL;
      v111 -= 2;
      v110 -= 8;
      NumberOfBytes = --v112;
    }
    while ( v112 );
    LODWORD(v14) = v309 ^ (unsigned int)v14;
    v115 = 0;
    v116 = v310 ^ v106;
    v117 = (unsigned int)v14;
    v118 = v313;
    v119 = v116;
    v40 = 0;
    if ( (_DWORD)v313 )
    {
      v120 = (_BYTE *)v312;
      do
      {
        v121 = v120 + 1;
        if ( v115 >= 4 )
        {
          v119 = (v119 << 8) | HIBYTE(v119);
          v122 = v119;
        }
        else
        {
          v117 = (v117 << 8) | HIBYTE(v117);
          v122 = v117;
        }
        ++v115;
        *v120++ = v122;
      }
      while ( (int)v115 < (int)v118 );
      v41 = v121;
    }
    else
    {
      v41 = (PVOID)v312;
    }
    if ( v118 <= 4 )
    {
      v45 = 0;
      if ( v118 < 4 )
      {
        LODWORD(v14) = (unsigned int)v14 >> (8 * (4 - v118)) << (8 * (4 - v118));
      }
    }
    else
    {
      v45 = v116 >> (8 * (8 - v118)) << (8 * (8 - v118));
    }
    LODWORD(v39) = v344;
    v42 = v319;
    v44 = v320;
  }
  else
  {
    v309 = 0;
    v306 = -1;
    v44 = (unsigned __int8 *)(v37 + 158);
    v310 = -1;
    v45 = 0;
    v320 = (unsigned __int8 *)(v37 + 158);
    v325 = (unsigned int *)(v37 + 126);
  }
  v313 = v42 >> 3;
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
    v318 = v46[1] | ((*v46 | ((*(v46 - 1) | (*(v46 - 2) << 8)) << 8)) << 8);
    v50 = v46[5] | ((v46[4] | ((v48 | v47) << 8)) << 8);
    v331 = v46 + 8;
    v314 = v50;
    v51 = (unsigned __int16)v39;
    v52 = v49 ^ v39 ^ HIDWORD(v344) ^ v50 ^ v45;
    v53 = (v52 >> 8) ^ (WORD2(v344) * (WORD1(v344) ^ v52)) ^ v49;
    v54 = (WORD1(v344) * __ROR4__(HIDWORD(v344) - v53, 11) - __ROR4__(v53, 12)) ^ v52;
    v55 = ((unsigned __int16)v39 * __ROR4__(v54 ^ HIDWORD(v344), 24) - __ROR4__(v54, 30)) ^ v53;
    v56 = __ROR4__(v55, 9) ^ (HIWORD(v344) * __ROR4__(v55 - v39, 4)) ^ v54;
    v57 = (__ROR4__(v56, 4) + WORD2(v344) * __ROR4__(v39 - v56, 10)) ^ v55;
    v58 = (WORD1(v344) * __ROR4__(v57 ^ HIWORD(v344), 28) - __ROR4__(v57, 16)) ^ v56;
    v59 = 16LL;
    v60 = 30LL;
    v61 = v44;
    v312 = 16LL;
    v62 = ((unsigned __int16)v39 * (v58 ^ WORD1(v344)) - __ROR4__(v58, 7)) ^ v57;
    v63 = (v62 - v39 - HIWORD(v344)) ^ v58;
    v64 = __ROR4__(v63, 11) ^ (WORD2(v344) * __ROR4__(v39 - v63, 9)) ^ v62;
    v65 = (unsigned __int8 *)v325;
    v66 = (WORD1(v344) * (v64 - WORD2(v344)) - (v64 >> 13)) ^ v63;
    v67 = (v66 >> 15) ^ (v51 * ((8 * (v66 - WORD2(v344))) | ((unsigned __int64)(v66 - WORD2(v344)) >> 29))) ^ v64;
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
      if ( (char *)v69 == (char *)sub_1409F3430 )
      {
        v74 = *((unsigned __int16 *)&v344 + ((*(v65 - 1) + *(v65 - 1) / 3u + (((_BYTE)v60 + 1) & 3) + 1) & 3))
            * (*((unsigned __int16 *)&v344 + (((_BYTE)v60 + 1) & 3))
             + ((~v67 << (15 * (*(v65 - 2) / 0xFu) - *(v65 - 2) + 31)) | (~v67 >> (*(v65 - 2) % 0xFu + 1))));
      }
      else
      {
        if ( v69 == sub_140977E50 )
        {
          v85 = sub_140977E50((unsigned __int8)v60 + 1, v73, v72, v71, v70, (__int64)&v344, v67);
        }
        else
        {
          if ( v69 == sub_140977ED0 )
          {
            v74 = sub_140977ED0((unsigned __int8)v60 + 1, v73, v72, v71, v70, (__int64)&v344, v67);
            goto LABEL_82;
          }
          v85 = guard_dispatch_icall_no_overrides(v60 + 1, v73, v72, v71, v70, &v344);
        }
        v74 = v85;
      }
LABEL_82:
      v59 = v312;
      v66 ^= v74;
LABEL_83:
      v75 = *v61;
      if ( (unsigned __int8)v75 < 0x1Fu )
      {
        v76 = (__int64 (__fastcall *)(unsigned __int64, __int64, __int64, __int64, int, __int64, int))off_140FD94C0[v75];
        v77 = *(v65 - 3);
        v78 = *(v65 - 4);
        v79 = *(v65 - 5);
        v80 = *(v65 - 6);
        if ( (char *)v76 == (char *)sub_140A0FE90 )
        {
          v81 = *((_DWORD *)&v344 + (((v60 & 1) - 1) & 1)) - (*((_DWORD *)&v344 + (v60 & 1)) ^ v66);
        }
        else if ( v76 == sub_140977D30 )
        {
          v81 = *((_DWORD *)&v344 + (((unsigned __int8)(v60 >> 1) - 1) & 1)) ^ (v66
                                                                              - *((unsigned __int16 *)&v344 + (v60 & 3)));
        }
        else
        {
          if ( v76 == sub_140977E20 )
          {
            v86 = sub_140977E20(v60, v80, v79, v78, v77, (__int64)&v344, v66);
          }
          else
          {
            v86 = guard_dispatch_icall_no_overrides(v60, v80, v79, v78, v77, &v344);
          }
          v81 = v86;
        }
        v67 ^= v81;
      }
      v60 -= 2LL;
      v61 -= 2;
      v65 -= 8;
      v312 = --v59;
    }
    while ( v59 );
    v82 = (_BYTE *)NumberOfBytes;
    LODWORD(v14) = v309 ^ v67;
    v45 = v310 ^ v66;
    v83 = v314;
    *(_BYTE *)(NumberOfBytes - 4) = (_BYTE)v14;
    *v82 = v45;
    *(v82 - 5) = BYTE1(v14);
    *(v82 - 1) = BYTE1(v45);
    *(v82 - 6) = (unsigned __int16)((unsigned int)v14 >> 8) >> 8;
    *(v82 - 2) = (unsigned __int16)(v45 >> 8) >> 8;
    *(v82 - 7) = __ROR4__(
                   ((((unsigned int)v14 >> 8) | ((_DWORD)v14 << 24)) >> 8) | ((((unsigned int)v14 >> 8) | ((_DWORD)v14 << 24)) << 24),
                   8);
    *(v82 - 3) = __ROR4__((((v45 >> 8) | (v45 << 24)) >> 8) | (((v45 >> 8) | (v45 << 24)) << 24), 8);
    v84 = v313-- == 1;
    v309 = v318;
    v310 = v83;
    NumberOfBytes = (SIZE_T)(v82 + 8);
    if ( !v84 )
    {
      LODWORD(v39) = v344;
      v46 = v331;
      v44 = v320;
      continue;
    }
    break;
  }
  v42 = v319;
  v40 = 0;
LABEL_103:
  v5 = 0LL;
  for ( i = 0LL; i < v42; ++i )
  {
    v40 ^= *((_BYTE *)v316 + i);
  }
  v7 = v304;
  if ( v40 != *(_QWORD *)&v323[v42] )
  {
    ExFreePoolWithTag(v316, 0);
    goto LABEL_150;
  }
  v9 = v316;
  if ( (unsigned int)v42 < 4 )
  {
    goto LABEL_191;
  }
  v314 = *(_DWORD *)v316;
  if ( (char *)v316 + 4 < v316 )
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
  v93 = *((unsigned int *)v316 + 1);
  v94 = (char *)v316 + 8;
  if ( (char *)v316 + 8 < (char *)v316 + 4 )
  {
    goto LABEL_108;
  }
  if ( (int)v42 - 8 < (unsigned int)v93 )
  {
    Acl = -1073741762;
    v8 = 0LL;
    v6 = 0LL;
    goto LABEL_19;
  }
  if ( (unsigned int)v93 >= 0xFFFFFFF8 )
  {
LABEL_108:
    Acl = -1073741675;
    v8 = 0LL;
    v6 = 0LL;
    goto LABEL_19;
  }
  v95 = (unsigned __int64)&v94[v93];
  v96 = (unsigned int)v93;
  if ( (char *)v316 + (unsigned int)v42 < &v94[v93] || (unsigned __int64)(unsigned int)v42 + -(__int64)v93 - 8 >= 8 )
  {
LABEL_191:
    Acl = -1073741762;
    v8 = 0LL;
    v6 = 0LL;
    goto LABEL_19;
  }
  v299 = v316;
  v8 = 0LL;
  if ( v316 != (PVOID)-8LL )
  {
    v97 = (char *)v316 + 8;
    if ( v95 < (unsigned __int64)v94 )
    {
      Acl = -1073741675;
      v6 = 0LL;
      goto LABEL_19;
    }
    v299 = v316;
    while ( (unsigned __int64)v97 < v95 )
    {
      if ( v97 + 4 < v97 )
      {
        goto LABEL_133;
      }
      v299 = v316;
      if ( (unsigned __int64)(v97 + 4) > v95 )
      {
        goto LABEL_190;
      }
      v98 = *(_DWORD *)v97 + 4;
      if ( *(_DWORD *)v97 >= 0xFFFFFFFC || (v99 = &v97[v98], v99 < v97) )
      {
LABEL_133:
        Acl = -1073741675;
LABEL_134:
        v5 = 0LL;
        v6 = 0LL;
        goto LABEL_19;
      }
      v97 += v98;
      if ( (unsigned __int64)v99 > v95 )
      {
        goto LABEL_190;
      }
      LODWORD(v5) = (_DWORD)v5 + 1;
    }
    if ( v97 != (char *)v95 )
    {
LABEL_190:
      Acl = -1073741811;
      v5 = 0LL;
      v6 = 0LL;
      goto LABEL_19;
    }
  }
  if ( (_DWORD)v93 )
  {
    v8 = (const void **)ExAllocatePool2(POOL_FLAG_PAGED, v93, ' SLS');
    if ( v8 )
    {
      v96 = v93;
      goto LABEL_144;
    }
    Acl = -1073741801;
LABEL_332:
    v8 = 0LL;
    goto LABEL_134;
  }
LABEL_144:
  if ( v316 != (PVOID)-8LL )
  {
    memmove(v8, v94, v96);
  }
  P[1] = v8;
  P[0] = (PVOID)__PAIR64__(v93, (unsigned int)v5);
  if ( v314 != (_DWORD)v5 )
  {
    v8 = 0LL;
    Acl = -1073741762;
    v5 = 0LL;
    v7 = v304;
    v6 = 0LL;
    v9 = v299;
    goto LABEL_19;
  }
  if ( !P[1] )
  {
    v7 = v304;
    Acl = -1073741811;
    v9 = v299;
    v8 = 0LL;
    goto LABEL_134;
  }
  if ( !(_DWORD)v5 )
  {
    v7 = v304;
    Acl = -1073741811;
    v9 = v299;
    v8 = 0LL;
    goto LABEL_134;
  }
  v7 = v304;
  v9 = v299;
  v296 = *(_DWORD *)P[1];
  if ( (char *)P[1] + 4 < P[1] )
  {
LABEL_284:
    v8 = 0LL;
    Acl = -1073741675;
    v5 = 0LL;
    v6 = 0LL;
    goto LABEL_19;
  }
  v217 = 0LL;
  if ( v296 )
  {
    v217 = (int *)((char *)P[1] + 4);
  }
  if ( v296 != 4 )
  {
    v8 = 0LL;
    Acl = -1073741789;
    v5 = 0LL;
    v6 = 0LL;
    goto LABEL_19;
  }
  v218 = *v217;
  if ( (unsigned int)v5 <= 1 )
  {
    v8 = 0LL;
    Acl = -1073741811;
    v5 = 0LL;
    v6 = 0LL;
    goto LABEL_19;
  }
  v219 = (unsigned int *)P[1];
  for ( j = 0; ; j = 1 )
  {
    v221 = v219 + 1;
    v222 = v9;
    v223 = *v219;
    if ( j )
    {
      break;
    }
    if ( v221 < v219 )
    {
      goto LABEL_285;
    }
    v219 = (unsigned int *)((char *)v221 + v223);
    v299 = v222;
    v9 = v222;
    if ( v219 < v221 )
    {
      goto LABEL_284;
    }
  }
  if ( v221 < v219 )
  {
LABEL_285:
    v8 = 0LL;
    Acl = -1073741675;
    v9 = v299;
    v5 = 0LL;
    v6 = 0LL;
    goto LABEL_19;
  }
  v224 = v299;
  v225 = 0LL;
  if ( (_DWORD)v223 )
  {
    v225 = v219 + 1;
  }
  if ( (unsigned int)v5 <= 2 )
  {
    v8 = 0LL;
    Acl = -1073741811;
    v7 = v304;
    v5 = 0LL;
    v6 = 0LL;
    v9 = v299;
    goto LABEL_19;
  }
  v226 = v304;
  v227 = 0;
  v228 = (unsigned int *)P[1];
  while ( 1 )
  {
    v229 = *v228;
    v230 = v228 + 1;
    if ( v227 >= 2 )
    {
      break;
    }
    if ( v230 < v228 )
    {
      v8 = 0LL;
      Acl = -1073741675;
      v9 = v299;
      v5 = 0LL;
      v7 = v304;
      v6 = 0LL;
      goto LABEL_19;
    }
    v228 = (unsigned int *)((char *)v230 + v229);
    v304 = v226;
    v299 = v224;
    if ( (unsigned int *)((char *)v230 + v229) < v230 )
    {
      v8 = 0LL;
      Acl = -1073741675;
      v5 = 0LL;
      v6 = 0LL;
      v9 = v224;
      v7 = v226;
      goto LABEL_19;
    }
    ++v227;
  }
  if ( v230 < v228 )
  {
    Acl = -1073741675;
LABEL_331:
    v7 = v304;
    v9 = v299;
    goto LABEL_332;
  }
  v231 = 0LL;
  v304 = v226;
  v299 = v224;
  v313 = (unsigned __int64)v226;
  if ( (_DWORD)v229 )
  {
    v231 = v228 + 1;
  }
  v316 = v224;
  v232 = ExAllocatePool2(POOL_FLAG_PAGED, 0x30uLL, ' SLS');
  v234 = v232;
  if ( !v232 )
  {
    Acl = -1073741801;
    goto LABEL_331;
  }
  *v232 = 0LL;
  v232[1] = 0LL;
  v232[2] = 0LL;
  v235 = (unsigned int *)v313;
  v236 = v316;
  Acl = 0;
  *(_DWORD *)v234 = 0;
  *((_QWORD *)v234 + 1) = 0LL;
  v304 = v235;
  v300 = v236;
  if ( v225 )
  {
    *((_DWORD *)v234 + 4) = v223;
    if ( (_DWORD)v223 )
    {
      v237 = ExAllocatePool2(POOL_FLAG_PAGED, v223, ' SLS');
      if ( v237 )
      {
        *((_QWORD *)v234 + 3) = v237;
        memmove(v237, v225, v223);
        v7 = v304;
        v9 = v300;
        goto LABEL_306;
      }
      v9 = v316;
      v7 = (unsigned int *)v313;
      v300 = v316;
LABEL_312:
      Acl = -1073741801;
    }
    else
    {
      Acl = -1073741762;
      v300 = v236;
      v9 = v236;
      v7 = v235;
    }
LABEL_313:
    v239 = (void *)*((_QWORD *)v234 + 1);
    if ( v239 )
    {
      ExFreePoolWithTag(v239, 0);
      *((_QWORD *)v234 + 1) = 0LL;
    }
    v240 = (void *)*((_QWORD *)v234 + 3);
    if ( v240 )
    {
      ExFreePoolWithTag(v240, 0);
      *((_QWORD *)v234 + 3) = 0LL;
    }
    v241 = (void *)*((_QWORD *)v234 + 5);
    if ( v241 )
    {
      ExFreePoolWithTag(v241, 0);
      *((_QWORD *)v234 + 5) = 0LL;
    }
    ExFreePoolWithTag(v234, 0);
    v8 = 0LL;
  }
  else
  {
    *((_DWORD *)v234 + 4) = 0;
    v9 = v236;
    *((_QWORD *)v234 + 3) = 0LL;
    v7 = v235;
    v300 = v236;
LABEL_306:
    if ( v231 )
    {
      *((_DWORD *)v234 + 8) = v229;
      if ( !(_DWORD)v229 )
      {
        Acl = -1073741762;
        goto LABEL_313;
      }
      v238 = ExAllocatePool2(POOL_FLAG_PAGED, v229, ' SLS');
      if ( !v238 )
      {
        v9 = v300;
        goto LABEL_312;
      }
      Acl = 0;
      *((_QWORD *)v234 + 5) = v238;
      memmove(v238, v231, v229);
      v9 = v300;
    }
    else
    {
      *((_DWORD *)v234 + 8) = 0;
      *((_QWORD *)v234 + 5) = 0LL;
    }
    v8 = (const void **)v234;
  }
  if ( Acl < 0 )
  {
LABEL_551:
    v5 = 0LL;
    v9 = v300;
    v6 = 0LL;
    goto LABEL_19;
  }
  if ( v218 )
  {
    switch ( v218 )
    {
      case 1:
        v258 = qword_140FD9458;
        v5 = 0LL;
        memset(v338, 0, sizeof(v338));
        v339 = 0LL;
        v326 = 0;
        memset(&SubjectSecurityContext, 0, sizeof(SubjectSecurityContext));
        v324 = 0;
        v259 = RtlLengthSid(*(PSID *)(qword_140FD9458 + 384));
        v260 = RtlLengthSid(*(PSID *)(v258 + 272)) + v259;
        v261 = RtlLengthSid(*(PSID *)(v258 + 392)) + 32 + v260;
        v262 = (ACL *)ExAllocatePool2(POOL_FLAG_PAGED, v261, ' SLS');
        v263 = v262;
        if ( !v262 )
        {
          v9 = v300;
          Acl = -1073741801;
          v6 = 0LL;
          goto LABEL_19;
        }
        Acl = RtlCreateAcl(v262, v261, 2u);
        if ( Acl >= 0 )
        {
          Acl = RtlpAddKnownAce(v263, 2u, 0, 32, *(unsigned __int8 **)(v258 + 384), 0);
          if ( Acl >= 0 )
          {
            Acl = RtlpAddKnownAce(v263, 2u, 0, 32, *(unsigned __int8 **)(v258 + 392), 0);
            if ( Acl >= 0 )
            {
              Acl = RtlpAddKnownAce(v263, 2u, 0, 32, *(unsigned __int8 **)(v258 + 272), 0);
              if ( Acl >= 0 )
              {
                LOBYTE(v338[0]) = 1;
                if ( SWORD1(v338[0]) < 0 )
                {
                  Acl = -1073741703;
                }
                else
                {
                  v339 = v263;
                  Acl = 0;
                  WORD1(v338[0]) = WORD1(v338[0]) & 0xFFF3 | 4;
                  SeCaptureSubjectContext(&SubjectSecurityContext);
                  v264 = SeAccessCheck(
                           v338,
                           &SubjectSecurityContext,
                           0,
                           0x20u,
                           0,
                           0LL,
                           (PGENERIC_MAPPING)&IopFileMapping,
                           1,
                           &v326,
                           &v324);
                  SeReleaseSubjectContext(&SubjectSecurityContext);
                  if ( !v264 )
                  {
                    Acl = v324;
                  }
                }
              }
            }
          }
        }
        ExFreePoolWithTag(v263, 0);
        if ( Acl < 0 )
        {
          goto LABEL_551;
        }
        v327 = 0;
        v332 = 8LL;
        ZwQuerySystemInformation(SystemCodeIntegrityInformation, &v332, 8u, &v327);
        if ( v7[4] != 160 )
        {
          goto LABEL_384;
        }
        v265 = (const void *)*((_QWORD *)v7 + 3);
        if ( (memcmp(qword_140B55440, v265, 0xA0uLL)
           || *((_DWORD *)v8 + 4) != 160
           || memcmp(qword_140B55580, v8[3], 0xA0uLL)
           || v7[8] != 8
           || memcmp(&qword_140B50BD8, *((const void **)v7 + 5), 8uLL)
           || *((_DWORD *)v8 + 8) != 8
           || memcmp(&qword_140B50B70, v8[5], 8uLL))
          && (memcmp(qword_140B55800, v265, 0xA0uLL)
           || *((_DWORD *)v8 + 4) != 160
           || memcmp(qword_140B551C0, v8[3], 0xA0uLL)
           || v7[8] != 8
           || memcmp(&qword_140B50C00, *((const void **)v7 + 5), 8uLL)
           || *((_DWORD *)v8 + 8) != 8
           || memcmp(&qword_140B50BA0, v8[5], 8uLL)) )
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
          Acl = SPCallServerHandleUpdatePolicies((__int64)P, (__int64)v8, (unsigned int)Src, (__int64)v305);
          if ( Acl >= 0 )
          {
            v9 = v300;
            goto LABEL_323;
          }
        }
        goto LABEL_551;
      case 2:
        Acl = sub_140ACC838((__int64)v236, (__int64)v8, (unsigned int)Src, (__int64)v305);
        if ( Acl >= 0 )
        {
          goto LABEL_323;
        }
        v5 = 0LL;
        v9 = v300;
        v6 = 0LL;
        goto LABEL_19;
      case 4:
        Acl = SPCallServerHandleCallbackPaintComplete((__int64)P, (__int64)v8, v233, (__int64)v305);
        if ( Acl >= 0 )
        {
          goto LABEL_323;
        }
        v5 = 0LL;
        v9 = v300;
        v6 = 0LL;
        goto LABEL_19;
      case 5:
        Acl = sub_14097C338((__int64)P, (__int64)v8, v233, (__int64)v305);
        if ( Acl >= 0 )
        {
          goto LABEL_323;
        }
        v5 = 0LL;
        v9 = v300;
        v6 = 0LL;
        goto LABEL_19;
      case 6:
        Acl = sub_14070AECC((__int64)P, (__int64)v8, v233, (__int64)v305);
        if ( Acl >= 0 )
        {
          goto LABEL_323;
        }
        v5 = 0LL;
        v9 = v300;
        v6 = 0LL;
        goto LABEL_19;
      case 7:
        Acl = sub_14070AB14((__int64)P, (__int64)v8, v233, (__int64)v305);
        if ( Acl >= 0 )
        {
          goto LABEL_323;
        }
        v5 = 0LL;
        v9 = v300;
        v6 = 0LL;
        goto LABEL_19;
      case 22:
        Acl = sub_140A087B8((__int64)P, (void *)0x140000000LL, v233, (__int64)v305);
        if ( Acl >= 0 )
        {
          goto LABEL_323;
        }
        v5 = 0LL;
        v9 = v300;
        v6 = 0LL;
        goto LABEL_19;
      case 23:
        v245 = qword_140FD9458;
        v5 = 0LL;
        memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
        v341 = 0LL;
        GrantedAccess = 0;
        memset(&SubjectContext, 0, sizeof(SubjectContext));
        AccessStatus = 0;
        v246 = RtlLengthSid(*(PSID *)(qword_140FD9458 + 392));
        v247 = RtlLengthSid(*(PSID *)(v245 + 384)) + v246;
        v248 = RtlLengthSid(*(PSID *)(v245 + 272)) + 32 + v247;
        v249 = (ACL *)ExAllocatePool2(POOL_FLAG_PAGED, v248, ' SLS');
        v250 = v249;
        if ( !v249 )
        {
          v9 = v300;
          Acl = -1073741801;
          v6 = 0LL;
          goto LABEL_19;
        }
        Acl = RtlCreateAcl(v249, v248, 2u);
        if ( Acl >= 0 )
        {
          Acl = RtlpAddKnownAce(v250, 2u, 0, 32, *(unsigned __int8 **)(v245 + 384), 0);
          if ( Acl >= 0 )
          {
            Acl = RtlpAddKnownAce(v250, 2u, 0, 32, *(unsigned __int8 **)(v245 + 392), 0);
            if ( Acl >= 0 )
            {
              Acl = RtlpAddKnownAce(v250, 2u, 0, 32, *(unsigned __int8 **)(v245 + 272), 0);
              if ( Acl >= 0 )
              {
                LOBYTE(SecurityDescriptor[0]) = 1;
                if ( SWORD1(SecurityDescriptor[0]) < 0 )
                {
                  Acl = -1073741703;
                }
                else
                {
                  v341 = v250;
                  Acl = 0;
                  WORD1(SecurityDescriptor[0]) = WORD1(SecurityDescriptor[0]) & 0xFFF3 | 4;
                  SeCaptureSubjectContext(&SubjectContext);
                  v251 = SeAccessCheck(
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
                  if ( !v251 )
                  {
                    Acl = AccessStatus;
                  }
                }
              }
            }
          }
        }
        ExFreePoolWithTag(v250, 0);
        if ( Acl >= 0 )
        {
          ReturnLength = 0;
          SystemInformation = 8LL;
          ZwQuerySystemInformation(SystemCodeIntegrityInformation, &SystemInformation, 8u, &ReturnLength);
          v252 = v7[4];
          if ( (_DWORD)v252 != 160
            || ((v253 = (const void *)*((_QWORD *)v7 + 3), memcmp(qword_140B553A0, v253, 0xA0uLL))
             || *((_DWORD *)v8 + 4) != 160
             || memcmp(qword_140B55300, v8[3], 0xA0uLL)
             || v7[8] != 8
             || memcmp(&qword_140B50BA8, *((const void **)v7 + 5), 8uLL)
             || *((_DWORD *)v8 + 8) != 8
             || memcmp(sub_140B50B80, v8[5], 8uLL))
            && (memcmp(qword_140B556C0, v253, v252)
             || *((_DWORD *)v8 + 4) != 160
             || memcmp(qword_140B55BC0, v8[3], 0xA0uLL)
             || v7[8] != 8
             || memcmp((char *)&loc_140B50B84 + 4, *((const void **)v7 + 5), 8uLL)
             || *((_DWORD *)v8 + 8) != 8
             || memcmp(&qword_140B50BE0, v8[5], 8uLL))
            && ((v254 = (const void *)*((_QWORD *)v7 + 3), memcmp(qword_140B55C60, v254, v252))
             || *((_DWORD *)v8 + 4) != 160
             || memcmp(sub_140B55120, v8[3], 0xA0uLL)
             || v7[8] != 8
             || memcmp(&qword_140B50BB0, *((const void **)v7 + 5), 8uLL)
             || *((_DWORD *)v8 + 8) != 8
             || memcmp(&loc_140B50B90, v8[5], 8uLL))
            && (memcmp(qword_140B558A0, v254, v252)
             || *((_DWORD *)v8 + 4) != 160
             || memcmp(qword_140B55760, v8[3], 0xA0uLL)
             || v7[8] != 8
             || memcmp(&qword_140B50BF0, *((const void **)v7 + 5), 8uLL)
             || *((_DWORD *)v8 + 8) != 8
             || memcmp(&qword_140B50B78, v8[5], 8uLL)) )
          {
LABEL_384:
            v9 = v300;
            Acl = -2147024891;
            v6 = 0LL;
            goto LABEL_19;
          }
          v322 = 0;
          Acl = 0;
          UpdateFileEaAllowedExt = QueryUpdateFileEaAllowedExt((__int64)&v322);
          if ( UpdateFileEaAllowedExt == -1073741637
            || (Acl = UpdateFileEaAllowedExt, UpdateFileEaAllowedExt >= 0) && v322 != 1 )
          {
            if ( (KeGetCurrentThread()->ApcState.Process[3].ActiveGroupsMask.Masks[1] & 0x70000) == 0 )
            {
              Acl = -2147024891;
            }
          }
          if ( Acl >= 0 )
          {
            Acl = sub_140A08BE4((__int64)P, v256, v257, (__int64)v305);
            if ( Acl >= 0 )
            {
              v9 = v300;
              goto LABEL_323;
            }
          }
        }
        goto LABEL_551;
      case 24:
        Acl = sub_140A0929C((__int64)P, (void *)0x140000000LL, v233, (__int64)v305);
        if ( Acl >= 0 )
        {
          goto LABEL_323;
        }
        v5 = 0LL;
        v9 = v300;
        v6 = 0LL;
        goto LABEL_19;
      case 100:
        Acl = SPCallServerHandleUpdateLicense((__int64)P, (__int64)v8, v233, (__int64)v305);
        if ( Acl >= 0 )
        {
          goto LABEL_323;
        }
        v5 = 0LL;
        v9 = v300;
        v6 = 0LL;
        goto LABEL_19;
      case 101:
        Acl = sub_14070A688((__int64)P, (__int64)v8, v233, (__int64)v305);
        if ( Acl >= 0 )
        {
          goto LABEL_323;
        }
        v5 = 0LL;
        v9 = v300;
        v6 = 0LL;
        goto LABEL_19;
      case 102:
        v5 = 0LL;
        Acl = -1073741822;
        v6 = 0LL;
        goto LABEL_19;
      case 103:
        Acl = sub_140AD69E0((__int64)P, (__int64)v8, v233, (__int64)v305);
        if ( Acl >= 0 )
        {
          goto LABEL_323;
        }
        v5 = 0LL;
        v9 = v300;
        v6 = 0LL;
        goto LABEL_19;
      case 104:
        Acl = sub_140ADADF0((__int64)P, (__int64)v8, v233, (__int64)v305);
        if ( Acl >= 0 )
        {
          goto LABEL_323;
        }
        v5 = 0LL;
        v9 = v300;
        v6 = 0LL;
        goto LABEL_19;
      case 105:
        Acl = sub_140705E40((__int64)P, (__int64)v8, v233, (__int64)v305);
        if ( Acl >= 0 )
        {
          goto LABEL_323;
        }
        v5 = 0LL;
        v9 = v300;
        v6 = 0LL;
        goto LABEL_19;
      case 106:
        Acl = sub_140AD48C8((__int64)P, (__int64)v8, v233, (__int64)v305);
        if ( Acl >= 0 )
        {
          goto LABEL_323;
        }
        v5 = 0LL;
        v9 = v300;
        v6 = 0LL;
        goto LABEL_19;
      case 107:
        Acl = sub_1404D96C8((__int64)P, (__int64)v8, v233, (__int64)v305);
        if ( Acl >= 0 )
        {
          goto LABEL_323;
        }
        v5 = 0LL;
        v9 = v300;
        v6 = 0LL;
        goto LABEL_19;
      case 109:
        Acl = sub_140A3E96C((__int64)P, (__int64)v8, v233, (__int64)v305);
        if ( Acl >= 0 )
        {
          goto LABEL_323;
        }
        v5 = 0LL;
        v9 = v300;
        v6 = 0LL;
        goto LABEL_19;
      case 110:
        Acl = sub_140ADE2F4((__int64)P, (__int64)v8, v233, (__int64)v305);
        if ( Acl >= 0 )
        {
          goto LABEL_323;
        }
        v5 = 0LL;
        v9 = v300;
        v6 = 0LL;
        goto LABEL_19;
      case 111:
        Acl = sub_140705BA4((__int64)P, (__int64)v8, v233, (__int64)v305);
        if ( Acl >= 0 )
        {
          goto LABEL_323;
        }
        v5 = 0LL;
        v9 = v300;
        v6 = 0LL;
        goto LABEL_19;
      case 112:
        Acl = sub_140AD6598((__int64)P, (__int64)v8, v233, (__int64)v305);
        if ( Acl >= 0 )
        {
          goto LABEL_323;
        }
        v5 = 0LL;
        v9 = v300;
        v6 = 0LL;
        goto LABEL_19;
      case 113:
        Acl = sub_140A4527C((__int64)P, (__int64)v8, v233, (__int64)v305);
        if ( Acl >= 0 )
        {
          goto LABEL_323;
        }
        v5 = 0LL;
        v9 = v300;
        v6 = 0LL;
        goto LABEL_19;
      case 204:
        Acl = sub_140ADD054((__int64)P, (__int64)v8, v233, (__int64)v305);
        if ( Acl >= 0 )
        {
          goto LABEL_323;
        }
        v5 = 0LL;
        v9 = v300;
        v6 = 0LL;
        goto LABEL_19;
      case 205:
        Acl = sub_140A7083C((__int64)P, (__int64)v8, v233, (__int64)v305);
        if ( Acl >= 0 )
        {
          goto LABEL_323;
        }
        v5 = 0LL;
        v9 = v300;
        v6 = 0LL;
        goto LABEL_19;
      case 206:
        v330 = 0;
        Acl = 0;
        v334 = 8LL;
        ZwQuerySystemInformation(SystemCodeIntegrityInformation, &v334, 8u, &v330);
        v284 = v7[4];
        if ( (_DWORD)v284 != 160
          || ((v285 = (const void *)*((_QWORD *)v7 + 3), memcmp(qword_140B55940, v285, 0xA0uLL))
           || *((_DWORD *)v8 + 4) != 160
           || memcmp(qword_140B55A80, v8[3], 0xA0uLL)
           || v7[8] != 8
           || memcmp(&qword_140B50BC0, *((const void **)v7 + 5), 8uLL)
           || *((_DWORD *)v8 + 8) != 8
           || memcmp(&qword_140B50BF8, v8[5], 8uLL))
          && (memcmp(qword_140B55620, v285, v284)
           || *((_DWORD *)v8 + 4) != 160
           || memcmp(qword_140B55B20, v8[3], 0xA0uLL)
           || v7[8] != 8
           || memcmp(&qword_140B50B68, *((const void **)v7 + 5), 8uLL)
           || *((_DWORD *)v8 + 8) != 8
           || memcmp(&qword_140B50BC8, v8[5], 8uLL))
          && ((v286 = (const void *)*((_QWORD *)v7 + 3), memcmp(qword_140B554E0, v286, v284))
           || *((_DWORD *)v8 + 4) != 160
           || memcmp(qword_140B559E0, v8[3], 0xA0uLL)
           || v7[8] != 8
           || memcmp(&qword_140B50B98, *((const void **)v7 + 5), 8uLL)
           || *((_DWORD *)v8 + 8) != 8
           || memcmp(&qword_140B50BE8, v8[5], 8uLL))
          && (memcmp(qword_140B55260, v286, v284)
           || *((_DWORD *)v8 + 4) != 160
           || memcmp(qword_140B55080, v8[3], 0xA0uLL)
           || v7[8] != 8
           || memcmp(&qword_140B50BB8, *((const void **)v7 + 5), 8uLL)
           || *((_DWORD *)v8 + 8) != 8
           || memcmp(&qword_140B50BD0, v8[5], 8uLL)) )
        {
          Acl = -2147024891;
        }
        if ( Acl < 0 )
        {
          goto LABEL_551;
        }
        Acl = sub_1404C0D34((__int64)P, (__int64)v8, v283, (__int64)v305);
        if ( Acl < 0 )
        {
          goto LABEL_551;
        }
        v9 = v300;
        goto LABEL_323;
      case 207:
        Acl = sub_140AD7010((__int64)P, (__int64)v8, v233, (__int64)v305);
        if ( Acl >= 0 )
        {
          goto LABEL_323;
        }
        v5 = 0LL;
        v9 = v300;
        v6 = 0LL;
        goto LABEL_19;
      case 208:
        Acl = SPCallServerHandleGetAppPolicyValue((__int64)P, (__int64)v8, v233, (__int64)v305);
        if ( Acl >= 0 )
        {
          goto LABEL_323;
        }
        v5 = 0LL;
        v9 = v300;
        v6 = 0LL;
        goto LABEL_19;
      case 209:
        Acl = sub_140ADB3D4((__int64)P, (__int64)v8, v233, (__int64)v305);
        if ( Acl >= 0 )
        {
          goto LABEL_323;
        }
        v5 = 0LL;
        v9 = v300;
        v6 = 0LL;
        goto LABEL_19;
      case 210:
        Acl = sub_140706210((__int64)P, (__int64)v8, v233, (__int64)v305);
        if ( Acl >= 0 )
        {
          goto LABEL_323;
        }
        v5 = 0LL;
        v9 = v300;
        v6 = 0LL;
        goto LABEL_19;
      case 211:
        Acl = sub_140ADF3C0((__int64)P, (__int64)v8, v233, (__int64)v305);
        if ( Acl >= 0 )
        {
          goto LABEL_323;
        }
        v5 = 0LL;
        v9 = v300;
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
        v266 = (unsigned int *)P[1];
        v267 = 0;
        break;
      default:
        Acl = sub_1407052A8((__int64)v236, (unsigned int *)v305);
        if ( Acl < 0 )
        {
          goto LABEL_339;
        }
        goto LABEL_323;
    }
    while ( 1 )
    {
      v268 = *v266;
      v269 = v266 + 1;
      if ( v267 >= 3 )
      {
        break;
      }
      if ( v269 < v266 )
      {
        goto LABEL_329;
      }
      v266 = (unsigned int *)((char *)v269 + v268);
      if ( (unsigned int *)((char *)v269 + v268) < v269 )
      {
        goto LABEL_329;
      }
      ++v267;
    }
    if ( v269 < v266 )
    {
      goto LABEL_329;
    }
    v270 = 0LL;
    if ( (_DWORD)v268 )
    {
      v270 = (__int64 *)(v266 + 1);
    }
    if ( (_DWORD)v268 != 8 )
    {
      v5 = 0LL;
      Acl = -1073741789;
      v6 = 0LL;
      goto LABEL_19;
    }
    v271 = *v270;
    if ( LODWORD(P[0]) <= 4 )
    {
      v5 = 0LL;
      Acl = -1073741811;
      v6 = 0LL;
      goto LABEL_19;
    }
    v272 = (unsigned int *)P[1];
    for ( k = 0; ; ++k )
    {
      v274 = *v272;
      v275 = v272 + 1;
      if ( k >= 4 )
      {
        break;
      }
      if ( v275 < v272 )
      {
        goto LABEL_329;
      }
      v272 = (unsigned int *)((char *)v275 + v274);
      if ( (unsigned int *)((char *)v275 + v274) < v275 )
      {
        goto LABEL_329;
      }
    }
    if ( v275 < v272 )
    {
      goto LABEL_329;
    }
    if ( !(_DWORD)v274 )
    {
      v5 = 0LL;
      Acl = -1073741762;
      v6 = 0LL;
      goto LABEL_19;
    }
    v276 = v272 + 1;
    v277 = ExAllocatePool2(POOL_FLAG_PAGED, *v272, ' SLS');
    if ( !v277 )
    {
      v5 = 0LL;
      Acl = -1073741801;
      v6 = 0LL;
      goto LABEL_19;
    }
    memmove(v277, v276, v274);
    if ( (_DWORD)v274 != 4 )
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
    v278 = (unsigned int *)P[1];
    v279 = 0;
    v300 = v9;
    while ( 1 )
    {
      v280 = v278 + 1;
      v281 = v9;
      v282 = *v278;
      if ( v279 >= 5 )
      {
        break;
      }
      if ( v280 < v278 )
      {
        goto LABEL_457;
      }
      v278 = (unsigned int *)((char *)v280 + v282);
      v300 = v281;
      v9 = v281;
      if ( v278 < v280 )
      {
        goto LABEL_329;
      }
      ++v279;
    }
    if ( v280 < v278 )
    {
LABEL_457:
      v5 = 0LL;
      Acl = -1073741675;
      v9 = v300;
      v6 = 0LL;
      goto LABEL_19;
    }
    if ( !(_DWORD)v282 )
    {
      v5 = 0LL;
      v9 = v300;
      v6 = 0LL;
      Acl = -1073741762;
      goto LABEL_19;
    }
    v287 = v278 + 1;
    v288 = ExAllocatePool2(POOL_FLAG_PAGED, v282, ' SLS');
    if ( !v288 )
    {
      v5 = 0LL;
      v9 = v300;
      v6 = 0LL;
      Acl = -1073741801;
      goto LABEL_19;
    }
    memmove(v288, v287, v282);
    if ( (_DWORD)v282 != 8 )
    {
      Acl = -1073741306;
      goto LABEL_551;
    }
    v289 = guard_dispatch_icall_no_overrides(*v276, *v287);
    HIDWORD(v305[0]) = 20;
    v290 = ExAllocatePool2(POOL_FLAG_PAGED, 0x14uLL, ' SLS');
    v9 = v300;
    if ( !v290 )
    {
      v5 = 0LL;
      Acl = -1073741801;
      v6 = 0LL;
      goto LABEL_19;
    }
    v5 = 0LL;
    v305[1] = v290;
    v291 = v289 | 0x10000000;
    LODWORD(v305[0]) = 0;
    if ( v290 + 1 < v290 )
    {
      Acl = -1073741675;
      v6 = 0LL;
      goto LABEL_19;
    }
    if ( v290 + 2 > (_DWORD *)((char *)v305[1] + HIDWORD(v305[0])) )
    {
      Acl = -1073741789;
      v6 = 0LL;
      goto LABEL_19;
    }
    *v290 = 4;
    v290[1] = v291;
    v292 = ++LODWORD(v305[0]);
    if ( v305[1] )
    {
      v293 = (unsigned __int64)v305[1];
      for ( m = 0; m < v292; ++m )
      {
        v295 = *(_DWORD *)v293 + 4;
        if ( *(_DWORD *)v293 >= 0xFFFFFFFC || v293 + v295 < v293 )
        {
          goto LABEL_541;
        }
        v293 += v295;
      }
      if ( v293 + 4 < v293 )
      {
LABEL_541:
        Acl = -1073741675;
        goto LABEL_542;
      }
      Acl = 0;
      if ( (PVOID)(v293 + 12) > (char *)v305[1] + HIDWORD(v305[0]) )
      {
        Acl = -1073741789;
      }
      else
      {
        *(_DWORD *)v293 = 8;
        *(_QWORD *)(v293 + 4) = v271;
        ++LODWORD(v305[0]);
      }
    }
    else
    {
      Acl = RtlUIntAdd(HIDWORD(v305[0]), 0xCu, (UINT *)v305 + 1);
      if ( Acl >= 0 )
      {
        ++LODWORD(v305[0]);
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
    v242 = __rdtsc();
    if ( HIDWORD(v305[0]) >= 0xFFFFFFF8
      || (v243 = (HIDWORD(v305[0]) + 15) & 0xFFFFFFF8, (unsigned int)v243 < HIDWORD(v305[0]) + 8) )
    {
LABEL_329:
      v5 = 0LL;
      Acl = -1073741675;
      v6 = 0LL;
      goto LABEL_19;
    }
    if ( !(_DWORD)v243 )
    {
      v5 = 0LL;
      Acl = -1073741762;
      v6 = 0LL;
      goto LABEL_19;
    }
    v244 = (unsigned __int8 *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)v243, ' SLS');
    if ( !v244 )
    {
      v5 = 0LL;
      Acl = -1073741801;
      v6 = 0LL;
      goto LABEL_19;
    }
    v298 = v244;
    v303 = (unsigned int *)v8;
    v304 = v7;
    v301 = v9;
    *(_DWORD *)v244 = v305[0];
    if ( v244 + 4 < v244 || (*((_DWORD *)v244 + 1) = HIDWORD(v305[0]), v244 + 8 < v244 + 4) )
    {
      Acl = -1073741675;
      ExFreePoolWithTag(v244, 0);
      v5 = v311;
      v6 = 0LL;
      goto LABEL_19;
    }
    *(_QWORD *)&v244[v243 - 8] = v242;
    v5 = v244;
    memmove(v244 + 8, v305[1], HIDWORD(v305[0]));
    v210 = (__int64 *)v8[5];
    if ( v210 )
    {
      v211 = *((_DWORD *)v8 + 8);
      if ( !v211 )
      {
        v6 = 0LL;
        Acl = -1073741811;
        goto LABEL_19;
      }
      v208 = (unsigned __int8 *)v8[3];
      v320 = v208;
      if ( !v208 )
      {
        v6 = 0LL;
        Acl = -1073741811;
        goto LABEL_19;
      }
      v212 = *((_DWORD *)v8 + 4);
      if ( !v212 )
      {
        v6 = 0LL;
        Acl = -1073741811;
        goto LABEL_19;
      }
      v213 = (unsigned int)v243;
      v312 = (unsigned int)v243;
      if ( v211 == 8 && v212 == 160 )
      {
        v214 = *v210;
        v215 = 0LL;
        v308 = 0;
        v216 = 0;
        do
        {
          v216 ^= v5[v215++];
        }
        while ( v215 < v213 );
        v308 = v216;
        v152 = v213 + 8;
        NumberOfBytes = v213 + 8;
        v331 = v208 + 128;
        v155 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v213 + 8, ' SLS');
        Src = v155;
        v151 = v155;
        if ( v155 )
        {
          v146 = 0;
          v345 = v214;
          v156 = v5;
          v323 = (unsigned __int8 *)v155;
          v311 = (unsigned __int8 *)(v312 & 7);
          v157 = (unsigned __int8 *)v155;
          v309 = 0;
          v310 = 0;
          if ( (v312 & 7) != 0 )
          {
            v190 = 0;
            v191 = 0;
            v192 = 0;
            v309 = 0;
            v310 = 0;
            v193 = 56;
            v194 = v156;
            do
            {
              v195 = *v156++;
              if ( (unsigned int)v192 >= 4 )
              {
                v190 |= v195 << v193;
              }
              else
              {
                v191 |= v195 << (v193 - 32);
              }
              ++v192;
              v193 -= 8;
            }
            while ( v192 < (unsigned __int8)(v312 & 7) );
            v298 = v194;
            v310 = v191;
            v309 = v190;
            v196 = 16LL;
            v197 = v320 + 158;
            v198 = v320 + 126;
            v319 = 16LL;
            v199 = -1;
            v200 = 30LL;
            do
            {
              if ( v197[1] < 0x1Fu )
              {
                LODWORD(GenericMapping) = v146;
                v201 = guard_dispatch_icall_no_overrides(
                         v200 + 1,
                         *(v198 - 2),
                         *(v198 - 1),
                         *v198,
                         v198[1],
                         &v345,
                         GenericMapping);
                v196 = v319;
                v199 ^= v201;
              }
              if ( *v197 < 0x1Fu )
              {
                LODWORD(GenericMapping) = v199;
                v202 = guard_dispatch_icall_no_overrides(
                         v200,
                         *(v198 - 6),
                         *(v198 - 5),
                         *(v198 - 4),
                         *(v198 - 3),
                         &v345,
                         GenericMapping);
                v196 = v319;
                v146 ^= v202;
              }
              v200 -= 2LL;
              v197 -= 2;
              v198 -= 8;
              v319 = --v196;
            }
            while ( v196 );
            v146 ^= v310;
            v203 = v309 ^ v199;
            v204 = 0;
            v205 = (unsigned int)v311;
            v206 = v146;
            v157 = v323;
            v207 = v203;
            v208 = v320;
            v306 = v203;
            if ( (_DWORD)v311 )
            {
              do
              {
                if ( v204 >= 4 )
                {
                  v207 = (v207 << 8) | HIBYTE(v207);
                  v209 = v207;
                }
                else
                {
                  v206 = (v206 << 8) | HIBYTE(v206);
                  v209 = v206;
                }
                ++v204;
                *v157++ = v209;
              }
              while ( (int)v204 < (int)v205 );
              v203 = v306;
              v208 = v320;
            }
            if ( v205 <= 4 )
            {
              v306 = 0;
              if ( v205 < 4 )
              {
                v146 = v146 >> (8 * (4 - v205)) << (8 * (4 - v205));
              }
            }
            else
            {
              v306 = v203 >> (8 * (8 - v205)) << (8 * (8 - v205));
            }
            v151 = (char *)Src;
            v152 = NumberOfBytes;
          }
          v150 = v312;
          v313 = v312 >> 3;
          if ( v312 >> 3 )
          {
            v149 = v208 + 2;
            v147 = v306;
            v148 = v156 + 2;
            v323 = v149;
            v316 = v157 + 7;
            do
            {
              v127 = v149;
              v158 = v148[3] | (v148[2] << 8);
              v314 = v148[1] | ((*v148 | ((*(v148 - 1) | (*(v148 - 2) << 8)) << 8)) << 8);
              v159 = v314 ^ v146;
              v160 = v148[5];
              v161 = (v148[4] | (v158 << 8)) << 8;
              v311 = v148 + 8;
              v318 = v160 | v161;
              v306 = (v160 | v161) ^ v147;
              v126 = v331;
              v125 = 0LL;
              v124 = v306;
              v128 = 16LL;
              do
              {
                v162 = *v126;
                if ( (unsigned __int8)v162 < 0x1Fu )
                {
                  v163 = (__int64 (__fastcall *)(unsigned __int64, __int64, unsigned __int64, unsigned __int64, int, __int64, unsigned int))off_140FD94C0[v162];
                  v164 = v127[1];
                  v165 = *v127;
                  v166 = *(v127 - 1);
                  v167 = *(v127 - 2);
                  if ( (char *)v163 == (char *)sub_140977DF0 )
                  {
                    v168 = sub_140977DF0(v125, v167, v166, v165, v164, (__int64)&v345, v124);
                  }
                  else if ( (char *)v163 == (char *)sub_140977D60 )
                  {
                    v168 = sub_140977D60(v125, v167, v166, v165, v164, (__int64)&v345, v124);
                  }
                  else if ( v163 == sub_140977B70 )
                  {
                    v168 = sub_140977B70(v125, v167, v166, v165, v164, (__int64)&v345, v124);
                  }
                  else
                  {
                    v168 = guard_dispatch_icall_no_overrides(v125, v167, v166, v165, v164, &v345);
                  }
                  v159 ^= v168;
                }
                v169 = v126[1];
                if ( (unsigned __int8)v169 < 0x1Fu )
                {
                  v170 = (__int64 (__fastcall *)(unsigned __int64, __int64, unsigned __int64, unsigned __int64, int, __int64, unsigned int))off_140FD94C0[v169];
                  v171 = v127[5];
                  v172 = v127[4];
                  v173 = v127[3];
                  v174 = v127[2];
                  if ( (char *)v170 == (char *)sub_140977ED0 )
                  {
                    v123 = sub_140977ED0((unsigned __int8)v125 + 1, v174, v173, v172, v171, (__int64)&v345, v159);
                  }
                  else if ( (char *)v170 == (char *)sub_140977D30 )
                  {
                    v123 = sub_140977D30(v125 + 1, v174, v173, v172, v171, (__int64)&v345, v159);
                  }
                  else if ( v170 == sub_140977C50 )
                  {
                    v123 = sub_140977C50(v125 + 1, v174, v173, v172, v171, (__int64)&v345, v159);
                  }
                  else
                  {
                    v123 = guard_dispatch_icall_no_overrides(v125 + 1, v174, v173, v172, v171, &v345);
                  }
                  v124 ^= v123;
                }
                v125 += 2LL;
                v126 += 2;
                v127 += 8;
                --v128;
              }
              while ( v128 );
              v129 = v345;
              v130 = HIDWORD(v345);
              v306 = v124;
              v131 = (HIWORD(v345) * ((unsigned __int16)v345 + __ROR4__(~v124, 5))) ^ v159;
              v132 = (v131 >> 10) ^ (WORD1(v345) * (v131 ^ HIWORD(v345))) ^ v124;
              v133 = __ROR4__(v132, 10) ^ (WORD2(v345) * __ROR4__(v345 ^ v132, 12)) ^ v131;
              v134 = (HIWORD(v345) * __ROR4__(v133 - v345, 14) - __ROR4__(v133, 24)) ^ v132;
              v135 = (__ROR4__(v134, 30) + (unsigned __int16)v345 * __ROR4__(v134 + HIDWORD(v345), 15)) ^ v133;
              v136 = (WORD1(v345) * (v135 ^ WORD2(v345))) ^ __ROR4__(v135, 6) ^ v134;
              v137 = (HIDWORD(v345) - (v345 ^ v136)) ^ v135;
              v138 = (HIWORD(v345) * __ROR4__(v137 ^ WORD1(v345), 26) - __ROR4__(v137, 30)) ^ v136;
              v139 = ((unsigned __int16)v345 * (v138 - WORD2(v345)) - (v138 >> 13)) ^ v137;
              v140 = (WORD1(v345) * __ROR4__(v139 + HIDWORD(v345), 9) - __ROR4__(v139, 30)) ^ v138;
              v141 = v314;
              v142 = v318;
              v143 = v316;
              v144 = (__ROR4__(v140, 22) + WORD2(v345) * __ROR4__(v140 - v345, 27)) ^ v139;
              v145 = v144 ^ v140;
              v146 = v310 ^ v144;
              *((char *)v316 - 4) = v146;
              v310 = v141;
              v147 = v309 ^ v129 ^ v130 ^ v145;
              *v143 = v147;
              *(v143 - 5) = BYTE1(v146);
              *(v143 - 1) = BYTE1(v147);
              v148 = v311;
              *(v143 - 6) = (unsigned __int16)(v146 >> 8) >> 8;
              v149 = v323;
              *(v143 - 2) = (unsigned __int16)(v147 >> 8) >> 8;
              *(v143 - 7) = __ROR4__((((v146 >> 8) | (v146 << 24)) >> 8) | (((v146 >> 8) | (v146 << 24)) << 24), 8);
              *(v143 - 3) = __ROR4__((((v147 >> 8) | (v147 << 24)) >> 8) | (((v147 >> 8) | (v147 << 24)) << 24), 8);
              v84 = v313-- == 1;
              v309 = v142;
              v316 = v143 + 8;
            }
            while ( !v84 );
            v150 = v312;
            v151 = (char *)Src;
            v152 = NumberOfBytes;
          }
          Acl = 0;
          *(_QWORD *)&v151[v150] = v308;
          if ( v152 )
          {
            v153 = ExAllocatePool2(POOL_FLAG_PAGED, v152, ' SLS');
            v154 = v153;
            if ( v153 )
            {
              memmove(v153, v151, v152);
              *((_QWORD *)v303 + 1) = v154;
              *v303 = v152;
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
          v5 = v298;
          v9 = v301;
          v8 = (const void **)v303;
          ExFreePoolWithTag(v151, 0);
          v7 = v304;
          if ( Acl >= 0 )
          {
            v175 = v303 + 8;
            v176 = v303 + 4;
            v177 = v303[4];
            if ( *v303 >= 0xFFFFFFFC
              || (v178 = *v303 + 8, v178 < *v303 + 4)
              || (v179 = v178 + v177, v178 + v177 < v178)
              || (v180 = v179 + 4, v179 + 4 < v179)
              || (v181 = v180 + v303[8], v181 < v180) )
            {
              v6 = 0LL;
              Acl = -1073741675;
              v9 = v301;
              goto LABEL_19;
            }
            v311 = v298;
            if ( v181 )
            {
              v182 = ExAllocatePool2(POOL_FLAG_PAGED, v181, ' SLS');
              if ( v182 )
              {
                v183 = (char *)v182;
                v302 = (char *)v182;
                v184 = v182 + 1;
                *v182 = *v303;
                if ( v183 + 4 < v183 )
                {
                  v9 = v301;
                  v8 = (const void **)v303;
                  v5 = v311;
                }
                else
                {
                  v8 = (const void **)v303;
                  memmove(v182 + 1, *((const void **)v303 + 1), *v303);
                  v185 = (_DWORD *)((char *)v184 + *v303);
                  if ( v185 < v184
                    || (v186 = v185 + 1, *v185 = *v176, v185 + 1 < v185)
                    || (memmove(v185 + 1, *((const void **)v303 + 3), (unsigned int)*v176),
                        v187 = (_DWORD *)((char *)v186 + (unsigned int)*v176),
                        v187 < v186)
                    || (v188 = v187 + 1, *v187 = *v175, v187 + 1 < v187) )
                  {
                    v183 = v302;
                    v5 = v298;
                    v9 = v301;
                  }
                  else
                  {
                    memmove(v187 + 1, *((const void **)v303 + 5), (unsigned int)*v175);
                    v189 = (unsigned int)*v175;
                    v9 = v301;
                    v5 = v298;
                    if ( (_DWORD *)((char *)v188 + v189) >= v188 )
                    {
                      Acl = 0;
                      *v336 = v302;
                      v6 = 0LL;
                      *v337 = v181;
                      goto LABEL_19;
                    }
                    v183 = v302;
                  }
                }
                Acl = -1073741675;
                ExFreePoolWithTag(v183, 0);
                v6 = v335;
                goto LABEL_19;
              }
              v5 = v298;
              v9 = v301;
              v8 = (const void **)v303;
              Acl = -1073741801;
              v6 = 0LL;
            }
            else
            {
              v6 = 0LL;
              v8 = (const void **)v303;
              v5 = v298;
              Acl = -1073741762;
              v9 = v301;
            }
            goto LABEL_19;
          }
LABEL_202:
          v6 = 0LL;
          goto LABEL_19;
        }
        v7 = v304;
        v8 = (const void **)v303;
      }
      v6 = 0LL;
      Acl = -1073741823;
      goto LABEL_19;
    }
    Acl = -1073741811;
    goto LABEL_202;
  }
  Acl = SPCallServerHandleQueryPolicy((__int64)P, v8, (unsigned int)Src, (__int64)v305);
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
  v305[0] = 0LL;
  if ( v305[1] )
  {
    ExFreePoolWithTag(v305[1], 0);
    v305[1] = 0LL;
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
