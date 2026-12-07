/*
 * XREFs of MiLogHotPatchRundown
 * Callers:
 *     MiTracingEnabledCallback
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgKeywordOn
 *     _tlgWriteEx_EtwWriteEx
 *     ExAcquireRundownProtection_0
 *     ExfAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     ExReleaseRundownProtection_0
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MiFillLogProcessInfo
 *     MiGetBaseLoaderPortion
 *     MiGetProcessHotPatchContext
 *     MiIsActiveSystemHotPatch
 *     MmAcquireLoadLock
 *     MmReleaseLoadLock
 *     PsGetNextProcess
 *     PsGetProcessId
 *     VslQueryActiveSecurePatches
 */

_EX_RUNDOWN_REF *MiLogHotPatchRundown()
{
  _EX_RUNDOWN_REF *result; // rax
  struct _KTHREAD *CurrentThread; // r15
  __int64 *v2; // rbx
  _QWORD *v3; // rax
  unsigned __int64 i; // rbx
  __int64 v5; // r8
  _QWORD **v6; // rax
  unsigned __int64 v7; // rcx
  _QWORD *v8; // rcx
  _QWORD *v9; // rax
  unsigned __int64 k; // rdi
  _QWORD *v11; // rax
  unsigned __int64 j; // rbx
  __int64 v13; // r8
  int v14; // eax
  _QWORD **v15; // rax
  unsigned __int64 v16; // rcx
  _QWORD *v17; // rcx
  _QWORD **v18; // rax
  unsigned __int64 v19; // rcx
  _QWORD *v20; // rcx
  bool v21; // zf
  __int64 v22; // rdx
  _QWORD *v23; // rax
  unsigned __int64 m; // rbx
  __int64 v25; // r8
  _QWORD **v26; // rax
  unsigned __int64 v27; // rcx
  _QWORD *v28; // rcx
  PVOID *n; // rbx
  __int64 v30; // r8
  __int64 v31; // r9
  __int64 v32; // r10
  _EX_RUNDOWN_REF *v33; // r12
  __int64 v34; // rcx
  _QWORD *v35; // r14
  __int64 v36; // rsi
  __int64 v37; // rdi
  __int64 v38; // r13
  __int64 v39; // r12
  int v40; // ecx
  __int64 v41; // rax
  int v42; // edx
  __int64 v43; // rcx
  int v44; // r9d
  _QWORD *ProcessHotPatchContext; // r14
  __int64 *v46; // rsi
  _QWORD *v47; // rsi
  __int64 v48; // r12
  int v49; // ecx
  __int64 v50; // r8
  __int64 v51; // rbx
  int v52; // [rsp+28h] [rbp-E0h]
  int v53; // [rsp+30h] [rbp-D8h]
  int v54; // [rsp+48h] [rbp-C0h] BYREF
  __int16 v55; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v56; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v57; // [rsp+58h] [rbp-B0h]
  int v58; // [rsp+60h] [rbp-A8h] BYREF
  int v59; // [rsp+64h] [rbp-A4h] BYREF
  int v60; // [rsp+68h] [rbp-A0h] BYREF
  int v61; // [rsp+6Ch] [rbp-9Ch] BYREF
  int v62; // [rsp+70h] [rbp-98h] BYREF
  int v63; // [rsp+74h] [rbp-94h] BYREF
  int v64; // [rsp+78h] [rbp-90h] BYREF
  int v65; // [rsp+7Ch] [rbp-8Ch] BYREF
  int v66; // [rsp+80h] [rbp-88h] BYREF
  int v67; // [rsp+84h] [rbp-84h] BYREF
  int v68; // [rsp+88h] [rbp-80h] BYREF
  int v69; // [rsp+8Ch] [rbp-7Ch] BYREF
  int v70; // [rsp+90h] [rbp-78h] BYREF
  unsigned int ProcessId; // [rsp+94h] [rbp-74h] BYREF
  int v72; // [rsp+98h] [rbp-70h] BYREF
  int v73; // [rsp+9Ch] [rbp-6Ch] BYREF
  int v74; // [rsp+A0h] [rbp-68h] BYREF
  int v75; // [rsp+A4h] [rbp-64h] BYREF
  int v76; // [rsp+A8h] [rbp-60h] BYREF
  int v77; // [rsp+ACh] [rbp-5Ch] BYREF
  unsigned int v78; // [rsp+B0h] [rbp-58h] BYREF
  int v79; // [rsp+B4h] [rbp-54h] BYREF
  int v80; // [rsp+B8h] [rbp-50h] BYREF
  int v81; // [rsp+BCh] [rbp-4Ch] BYREF
  int v82; // [rsp+C0h] [rbp-48h] BYREF
  int v83; // [rsp+C4h] [rbp-44h] BYREF
  int v84; // [rsp+C8h] [rbp-40h] BYREF
  int v85; // [rsp+CCh] [rbp-3Ch] BYREF
  PVOID P; // [rsp+D0h] [rbp-38h] BYREF
  const CHAR *v87; // [rsp+D8h] [rbp-30h] BYREF
  int v88; // [rsp+E0h] [rbp-28h] BYREF
  _OWORD v89[3]; // [rsp+E8h] [rbp-20h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v90; // [rsp+118h] [rbp+10h] BYREF
  int *v91; // [rsp+138h] [rbp+30h]
  __int64 v92; // [rsp+140h] [rbp+38h]
  int *v93; // [rsp+148h] [rbp+40h]
  __int64 v94; // [rsp+150h] [rbp+48h]
  int *v95; // [rsp+158h] [rbp+50h]
  __int64 v96; // [rsp+160h] [rbp+58h]
  int *v97; // [rsp+168h] [rbp+60h]
  __int64 v98; // [rsp+170h] [rbp+68h]
  int *v99; // [rsp+178h] [rbp+70h]
  __int64 v100; // [rsp+180h] [rbp+78h]
  _DWORD *v101; // [rsp+188h] [rbp+80h]
  __int64 v102; // [rsp+190h] [rbp+88h]
  __int64 v103; // [rsp+198h] [rbp+90h]
  _DWORD v104[2]; // [rsp+1A0h] [rbp+98h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v105; // [rsp+1A8h] [rbp+A0h] BYREF
  int *v106; // [rsp+1C8h] [rbp+C0h]
  __int64 v107; // [rsp+1D0h] [rbp+C8h]
  int *v108; // [rsp+1D8h] [rbp+D0h]
  __int64 v109; // [rsp+1E0h] [rbp+D8h]
  int *v110; // [rsp+1E8h] [rbp+E0h]
  __int64 v111; // [rsp+1F0h] [rbp+E8h]
  int *v112; // [rsp+1F8h] [rbp+F0h]
  __int64 v113; // [rsp+200h] [rbp+F8h]
  int *v114; // [rsp+208h] [rbp+100h]
  __int64 v115; // [rsp+210h] [rbp+108h]
  _DWORD *v116; // [rsp+218h] [rbp+110h]
  __int64 v117; // [rsp+220h] [rbp+118h]
  PVOID v118; // [rsp+228h] [rbp+120h]
  _DWORD v119[2]; // [rsp+230h] [rbp+128h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v120; // [rsp+238h] [rbp+130h] BYREF
  unsigned int *v121; // [rsp+258h] [rbp+150h]
  __int64 v122; // [rsp+260h] [rbp+158h]
  char v123[16]; // [rsp+268h] [rbp+160h] BYREF
  int *v124; // [rsp+278h] [rbp+170h]
  __int64 v125; // [rsp+280h] [rbp+178h]
  int *v126; // [rsp+288h] [rbp+180h]
  __int64 v127; // [rsp+290h] [rbp+188h]
  int *v128; // [rsp+298h] [rbp+190h]
  __int64 v129; // [rsp+2A0h] [rbp+198h]
  int *v130; // [rsp+2A8h] [rbp+1A0h]
  __int64 v131; // [rsp+2B0h] [rbp+1A8h]
  int *v132; // [rsp+2B8h] [rbp+1B0h]
  __int64 v133; // [rsp+2C0h] [rbp+1B8h]
  _DWORD *v134; // [rsp+2C8h] [rbp+1C0h]
  __int64 v135; // [rsp+2D0h] [rbp+1C8h]
  __int64 v136; // [rsp+2D8h] [rbp+1D0h]
  _DWORD v137[2]; // [rsp+2E0h] [rbp+1D8h] BYREF
  int *v138; // [rsp+2E8h] [rbp+1E0h]
  __int64 v139; // [rsp+2F0h] [rbp+1E8h]
  __int16 *v140; // [rsp+2F8h] [rbp+1F0h]
  __int64 v141; // [rsp+300h] [rbp+1F8h]
  struct _EVENT_DATA_DESCRIPTOR v142; // [rsp+308h] [rbp+200h] BYREF
  unsigned int *p_ProcessId; // [rsp+328h] [rbp+220h]
  __int64 v144; // [rsp+330h] [rbp+228h]
  char v145[16]; // [rsp+338h] [rbp+230h] BYREF
  int *v146; // [rsp+348h] [rbp+240h]
  __int64 v147; // [rsp+350h] [rbp+248h]
  int *v148; // [rsp+358h] [rbp+250h]
  __int64 v149; // [rsp+360h] [rbp+258h]
  int *v150; // [rsp+368h] [rbp+260h]
  __int64 v151; // [rsp+370h] [rbp+268h]
  int *v152; // [rsp+378h] [rbp+270h]
  __int64 v153; // [rsp+380h] [rbp+278h]
  int *v154; // [rsp+388h] [rbp+280h]
  __int64 v155; // [rsp+390h] [rbp+288h]
  _DWORD *v156; // [rsp+398h] [rbp+290h]
  __int64 v157; // [rsp+3A0h] [rbp+298h]
  __int64 v158; // [rsp+3A8h] [rbp+2A0h]
  _DWORD v159[2]; // [rsp+3B0h] [rbp+2A8h] BYREF
  int *v160; // [rsp+3B8h] [rbp+2B0h]
  __int64 v161; // [rsp+3C0h] [rbp+2B8h]
  int *v162; // [rsp+3C8h] [rbp+2C0h]
  __int64 v163; // [rsp+3D0h] [rbp+2C8h]
  struct _EVENT_DATA_DESCRIPTOR v164; // [rsp+3D8h] [rbp+2D0h] BYREF
  int *v165; // [rsp+3F8h] [rbp+2F0h]
  __int64 v166; // [rsp+400h] [rbp+2F8h]
  int *v167; // [rsp+408h] [rbp+300h]
  __int64 v168; // [rsp+410h] [rbp+308h]
  _DWORD *v169; // [rsp+418h] [rbp+310h]
  __int64 v170; // [rsp+420h] [rbp+318h]
  __int64 v171; // [rsp+428h] [rbp+320h]
  _DWORD v172[2]; // [rsp+430h] [rbp+328h] BYREF
  unsigned __int64 v173; // [rsp+438h] [rbp+330h]
  int v174; // [rsp+440h] [rbp+338h]
  int v175; // [rsp+444h] [rbp+33Ch]
  struct _EVENT_DATA_DESCRIPTOR v176; // [rsp+448h] [rbp+340h] BYREF
  int *v177; // [rsp+468h] [rbp+360h]
  __int64 v178; // [rsp+470h] [rbp+368h]
  int *v179; // [rsp+478h] [rbp+370h]
  __int64 v180; // [rsp+480h] [rbp+378h]
  _DWORD *v181; // [rsp+488h] [rbp+380h]
  __int64 v182; // [rsp+490h] [rbp+388h]
  __int64 v183; // [rsp+498h] [rbp+390h]
  _DWORD v184[2]; // [rsp+4A0h] [rbp+398h] BYREF
  _UNKNOWN *retaddr; // [rsp+4E0h] [rbp+3D8h] BYREF

  result = (_EX_RUNDOWN_REF *)&retaddr;
  memset(v89, 0, sizeof(v89));
  LODWORD(v56) = 0;
  v87 = 0LL;
  if ( *(_QWORD *)&qword_140E37798 && dword_140E3772C )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->SpecialApcDisable;
    v2 = KeAbPreAcquire((__int64)&qword_140E37710, 0LL, 0LL);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140E37710, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx((signed __int64 *)&qword_140E37710, 0, v2, (__int64)&qword_140E37710);
    }
    if ( v2 )
    {
      *((_BYTE *)v2 + 10) = 1;
    }
    v3 = *(_QWORD **)&qword_140E376F8;
    i = 0LL;
    while ( v3 )
    {
      i = (unsigned __int64)v3;
      v3 = (_QWORD *)*v3;
    }
    while ( i )
    {
      if ( **(_DWORD **)&qword_140E37798 > 5u && tlgKeywordOn(*(__int64 *)&qword_140E37798, 32LL) )
      {
        v85 = *(_DWORD *)(i + 24);
        v178 = 4LL;
        v177 = &v85;
        v58 = *(_DWORD *)(i + 28);
        v179 = &v58;
        v181 = v184;
        v183 = *(_QWORD *)(i + 48);
        v184[0] = *(unsigned __int16 *)(i + 40);
        v180 = 4LL;
        v182 = 2LL;
        v184[1] = 0;
        tlgWriteEx_EtwWriteEx(v5, (unsigned __int8 *)&word_140059436, v5, 1u, v52, v53, 6u, &v176);
      }
      v6 = *(_QWORD ***)(i + 8);
      v7 = i;
      if ( v6 )
      {
        v8 = *v6;
        for ( i = *(_QWORD *)(i + 8); v8; v8 = (_QWORD *)*v8 )
        {
          i = (unsigned __int64)v8;
        }
      }
      else
      {
        while ( 1 )
        {
          i = *(_QWORD *)(i + 16) & 0xFFFFFFFFFFFFFFFCuLL;
          if ( !i || *(_QWORD *)i == v7 )
          {
            break;
          }
          v7 = i;
        }
      }
    }
    v9 = (_QWORD *)qword_140E376F0;
    k = 0LL;
    while ( v9 )
    {
      k = (unsigned __int64)v9;
      v9 = (_QWORD *)*v9;
    }
    while ( k )
    {
      v11 = *(_QWORD **)(k + 24);
      j = 0LL;
      while ( v11 )
      {
        j = (unsigned __int64)v11;
        v11 = (_QWORD *)*v11;
      }
      while ( j )
      {
        if ( **(_DWORD **)&qword_140E37798 > 5u && tlgKeywordOn(*(__int64 *)&qword_140E37798, 32LL) )
        {
          v59 = *(_DWORD *)(j + 24);
          v166 = 4LL;
          v165 = &v59;
          v60 = *(_DWORD *)(j + 28);
          v167 = &v60;
          v169 = v172;
          v171 = *(_QWORD *)(j + 48);
          v172[0] = *(unsigned __int16 *)(j + 40);
          v173 = k + 40;
          v14 = *(unsigned __int8 *)(k + 41);
          v168 = 4LL;
          v170 = 2LL;
          v172[1] = 0;
          v175 = 0;
          v174 = 4 * v14 + 8;
          tlgWriteEx_EtwWriteEx(v13, (unsigned __int8 *)&byte_140059489, v13, 1u, v52, v53, 7u, &v164);
        }
        v15 = *(_QWORD ***)(j + 8);
        v16 = j;
        if ( v15 )
        {
          v17 = *v15;
          for ( j = *(_QWORD *)(j + 8); v17; v17 = (_QWORD *)*v17 )
          {
            j = (unsigned __int64)v17;
          }
        }
        else
        {
          while ( 1 )
          {
            j = *(_QWORD *)(j + 16) & 0xFFFFFFFFFFFFFFFCuLL;
            if ( !j || *(_QWORD *)j == v16 )
            {
              break;
            }
            v16 = j;
          }
        }
      }
      v18 = *(_QWORD ***)(k + 8);
      v19 = k;
      if ( v18 )
      {
        v20 = *v18;
        for ( k = *(_QWORD *)(k + 8); v20; v20 = (_QWORD *)*v20 )
        {
          k = (unsigned __int64)v20;
        }
      }
      else
      {
        while ( 1 )
        {
          k = *(_QWORD *)(k + 16) & 0xFFFFFFFFFFFFFFFCuLL;
          if ( !k || *(_QWORD *)k == v19 )
          {
            break;
          }
          v19 = k;
        }
      }
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140E37710, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((signed __int64 *)&qword_140E37710);
    }
    KeAbPostRelease((ULONG_PTR)&qword_140E37710);
    v21 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v21 && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    MmAcquireLoadLock();
    v23 = (_QWORD *)qword_140E37708;
    m = 0LL;
    while ( v23 )
    {
      m = (unsigned __int64)v23;
      v23 = (_QWORD *)*v23;
    }
    while ( m )
    {
      if ( **(_DWORD **)&qword_140E37798 > 5u && tlgKeywordOn(*(__int64 *)&qword_140E37798, 32LL) )
      {
        v61 = *(_DWORD *)(m + 24);
        v92 = 4LL;
        v91 = &v61;
        v62 = *(_DWORD *)(m + 28);
        v93 = &v62;
        v63 = *(_DWORD *)(m + 32);
        v95 = &v63;
        v64 = *(_DWORD *)(m + 36);
        v97 = &v64;
        v65 = *(_DWORD *)(m + 40);
        v99 = &v65;
        v101 = v104;
        v103 = *(_QWORD *)(m + 56);
        v104[0] = *(unsigned __int16 *)(m + 48);
        v94 = 4LL;
        v96 = 4LL;
        v98 = 4LL;
        v100 = 4LL;
        v102 = 2LL;
        v104[1] = 0;
        tlgWriteEx_EtwWriteEx(v25, (unsigned __int8 *)&byte_140059313, v25, 1u, v52, v53, 9u, &v90);
      }
      v26 = *(_QWORD ***)(m + 8);
      v27 = m;
      if ( v26 )
      {
        v28 = *v26;
        for ( m = *(_QWORD *)(m + 8); v28; v28 = (_QWORD *)*v28 )
        {
          m = (unsigned __int64)v28;
        }
      }
      else
      {
        while ( 1 )
        {
          m = *(_QWORD *)(m + 16) & 0xFFFFFFFFFFFFFFFCuLL;
          if ( !m || *(_QWORD *)m == v27 )
          {
            break;
          }
          v27 = m;
        }
      }
    }
    for ( n = (PVOID *)PsLoadedModuleList; n != &PsLoadedModuleList; n = (PVOID *)*n )
    {
      if ( (unsigned int)MiIsActiveSystemHotPatch((__int64)n, v22) )
      {
        MiGetBaseLoaderPortion((__int64)n);
        if ( **(_DWORD **)&qword_140E37798 > 5u && tlgKeywordOn(*(__int64 *)&qword_140E37798, 32LL) )
        {
          v66 = *(_DWORD *)(v32 + 120);
          v107 = 4LL;
          v106 = &v66;
          v67 = *(_DWORD *)(v32 + 156);
          v108 = &v67;
          v68 = *((_DWORD *)n + 30);
          v110 = &v68;
          v69 = *((_DWORD *)n + 39);
          v112 = &v69;
          v70 = *(_DWORD *)(v31 + 272);
          v114 = &v70;
          v116 = v119;
          v118 = n[10];
          v119[0] = *((unsigned __int16 *)n + 36);
          v109 = 4LL;
          v111 = 4LL;
          v113 = 4LL;
          v115 = 4LL;
          v117 = 2LL;
          v119[1] = 0;
          tlgWriteEx_EtwWriteEx(v30, (unsigned __int8 *)&byte_1400593A9, v30, 1u, v52, v53, 9u, &v105);
        }
      }
    }
    MmReleaseLoadLock(CurrentThread);
    for ( result = (_EX_RUNDOWN_REF *)PsGetNextProcess(0LL); ; result = (_EX_RUNDOWN_REF *)PsGetNextProcess((_QWORD *)v51) )
    {
      v51 = (__int64)result;
      if ( !result )
      {
        break;
      }
      v33 = result + 61;
      if ( ExAcquireRundownProtection_0(result + 61) )
      {
        KiStackAttachProcess((_KPROCESS *)v51, 0, (__int64)v89);
        v34 = *(_QWORD *)(v51 + 368);
        if ( (v34 & 1) != 0 )
        {
          P = 0LL;
          if ( (int)VslQueryActiveSecurePatches(v34, (struct _MDL **)&P, (unsigned int *)&v56) >= 0 && (_DWORD)v56 )
          {
            v35 = P;
            v36 = 0LL;
            v37 = 0LL;
            v38 = (unsigned int)v56;
            do
            {
              v39 = *(_QWORD *)&qword_140E37798;
              v57 = v35[2];
              if ( **(_DWORD **)&qword_140E37798 > 5u && tlgKeywordOn(*(__int64 *)&qword_140E37798, 32LL) )
              {
                ProcessId = (unsigned int)PsGetProcessId((PEPROCESS)v51);
                v144 = 4LL;
                p_ProcessId = &ProcessId;
                tlgCreate1Sz_char((__int64)v145, (const CHAR *)(v51 + 824));
                v146 = &v72;
                v147 = 4LL;
                v149 = 4LL;
                v40 = *(_DWORD *)(v37 + v57);
                v73 = *(_DWORD *)(v37 + v57 + 4);
                v148 = &v73;
                v74 = *(_DWORD *)(v37 + v57 + 12);
                v150 = &v74;
                v75 = *(_DWORD *)(v37 + v57 + 16);
                v152 = &v75;
                v76 = *(_DWORD *)(v37 + v57 + 24);
                v154 = &v76;
                v72 = v40;
                v151 = 4LL;
                v153 = 4LL;
                v155 = 4LL;
                v41 = v35[1];
                v42 = *(unsigned __int16 *)(v36 + v41);
                v43 = *(_QWORD *)(v36 + v41 + 8);
                v156 = v159;
                v77 = *(_DWORD *)(v37 + v57 + 8);
                v160 = &v77;
                LOWORD(v54) = *(_WORD *)(v51 + 1772);
                v162 = &v54;
                v158 = v43;
                v159[0] = v42;
                v159[1] = v44;
                v157 = 2LL;
                v161 = 4LL;
                v163 = 2LL;
                tlgWriteEx_EtwWriteEx(v39, (unsigned __int8 *)&byte_14005958B, v57, 1u, v52, v53, 0xDu, &v142);
              }
              v37 += 28LL;
              v36 += 16LL;
              --v38;
            }
            while ( v38 );
            v33 = (_EX_RUNDOWN_REF *)(v51 + 488);
            ExFreePoolWithTag(v35, 0);
          }
        }
        else
        {
          ProcessHotPatchContext = MiGetProcessHotPatchContext(v51, 0);
          if ( ProcessHotPatchContext )
          {
            MiFillLogProcessInfo(v51 + 1024, &v88, &v87);
            --CurrentThread->SpecialApcDisable;
            v46 = KeAbPreAcquire((__int64)(ProcessHotPatchContext + 2), 0LL, 0LL);
            if ( _InterlockedCompareExchange64(ProcessHotPatchContext + 2, 17LL, 0LL) )
            {
              ExfAcquirePushLockSharedEx(ProcessHotPatchContext + 2, 0, v46, (__int64)(ProcessHotPatchContext + 2));
            }
            if ( v46 )
            {
              *((_BYTE *)v46 + 10) = 1;
            }
            v47 = (_QWORD *)*ProcessHotPatchContext;
            if ( (_QWORD *)*ProcessHotPatchContext != ProcessHotPatchContext )
            {
              do
              {
                v48 = *(_QWORD *)&qword_140E37798;
                if ( **(_DWORD **)&qword_140E37798 > 5u && tlgKeywordOn(*(__int64 *)&qword_140E37798, 32LL) )
                {
                  v78 = (unsigned int)PsGetProcessId((PEPROCESS)v51);
                  v121 = &v78;
                  v122 = 4LL;
                  tlgCreate1Sz_char((__int64)v123, v87);
                  v49 = *((_DWORD *)v47 + 8);
                  v124 = &v79;
                  v80 = *((_DWORD *)v47 + 9);
                  v126 = &v80;
                  v81 = *((_DWORD *)v47 + 14);
                  v128 = &v81;
                  v82 = *((_DWORD *)v47 + 15);
                  v130 = &v82;
                  v83 = *((_DWORD *)v47 + 16);
                  v132 = &v83;
                  v134 = v137;
                  v136 = v47[6];
                  v137[0] = *((unsigned __int16 *)v47 + 20);
                  v84 = *((_DWORD *)v47 + 4);
                  v138 = &v84;
                  v55 = *(_WORD *)(v51 + 1772);
                  v140 = &v55;
                  v79 = v49;
                  v125 = 4LL;
                  v127 = 4LL;
                  v129 = 4LL;
                  v131 = 4LL;
                  v133 = 4LL;
                  v135 = 2LL;
                  v137[1] = 0;
                  v139 = 4LL;
                  v141 = 2LL;
                  tlgWriteEx_EtwWriteEx(v48, (unsigned __int8 *)&word_14005965E, v50, 1u, v52, v53, 0xDu, &v120);
                }
                v47 = (_QWORD *)*v47;
              }
              while ( v47 != ProcessHotPatchContext );
              v33 = (_EX_RUNDOWN_REF *)(v51 + 488);
            }
            if ( _InterlockedCompareExchange64(ProcessHotPatchContext + 2, 0LL, 17LL) != 17 )
            {
              ExfReleasePushLockShared(ProcessHotPatchContext + 2);
            }
            KeAbPostRelease((ULONG_PTR)(ProcessHotPatchContext + 2));
            v21 = CurrentThread->SpecialApcDisable++ == -1;
            if ( v21
              && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
            {
              KiCheckForKernelApcDelivery();
            }
          }
        }
        KiUnstackDetachProcess((__int64)v89, 0);
        ExReleaseRundownProtection_0(v33);
      }
    }
  }
  return result;
}
