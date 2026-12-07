/*
 * XREFs of ?ReleaseOutputDataPointer@?$CCrossProcessServerOutputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@UEAAXPEBUAPO_CONNECTION_PROPERTY@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AEWMILOG_DROP@@YAXKPEAXE_K1@Z
 *     ?AudCPTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     McTemplateU0p_EventWriteTransfer
 *     McTemplateU0pqqqx_EventWriteTransfer
 *     McTemplateU0pqxxx_EventWriteTransfer
 *     McTemplateU0pqxxxxx_EventWriteTransfer
 *     memcpy_0
 */

int __fastcall CCrossProcessServerOutputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::ReleaseOutputDataPointer(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rbp
  unsigned int v4; // r10d
  __int64 v5; // rax
  __int64 v6; // r8
  __int64 v7; // rbx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rbx
  unsigned __int64 v11; // r12
  int v12; // r11d
  __int64 v13; // r10
  unsigned __int64 v14; // r15
  float v15; // xmm8_4
  int v16; // ecx
  unsigned int v17; // esi
  unsigned int v18; // r14d
  __int64 v19; // rax
  int v20; // r14d
  __int64 v21; // rsi
  unsigned int *v22; // rcx
  unsigned int v23; // edx
  __int64 v24; // rbp
  __int64 v25; // r8
  __int32 v26; // r11d
  unsigned int v27; // ebx
  int v28; // r13d
  __int64 v29; // r9
  double v30; // xmm1_8
  int v31; // ecx
  double v32; // xmm0_8
  unsigned __int64 v33; // rax
  __int64 v34; // r10
  int v35; // ecx
  double v36; // xmm0_8
  unsigned __int64 v37; // rax
  __int64 v38; // rbx
  __int64 v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // r14
  unsigned int v42; // ebp
  __int64 v43; // rax
  _QWORD *v44; // rdx
  __int64 v45; // rax
  __int64 v46; // rcx
  __int64 v47; // r8
  __int64 v48; // rcx
  __int32 v49; // r8d
  __int64 v50; // r8
  unsigned int v51; // r14d
  unsigned int v52; // ebx
  __int64 v53; // rax
  __int64 v54; // r11
  unsigned __int64 v55; // rdx
  __int64 v56; // r8
  __int64 v57; // rcx
  __int64 v58; // r8
  __int64 v59; // r9
  int v60; // eax
  double v61; // xmm1_8
  int v62; // ecx
  double v63; // xmm0_8
  unsigned __int64 v64; // rax
  __int64 v65; // r10
  int v66; // ecx
  double v67; // xmm0_8
  unsigned __int64 v68; // rax
  __int64 v69; // r14
  __int64 v70; // rdx
  __int64 v71; // rcx
  __int64 v72; // rcx
  unsigned int v73; // edx
  unsigned int v74; // r11d
  unsigned int v75; // ecx
  _QWORD *v76; // rdx
  __int64 v77; // rax
  __int64 v78; // rcx
  unsigned __int64 v79; // r8
  __int64 v80; // rcx
  __int32 v81; // r8d
  __int64 v82; // rdx
  __int64 v83; // rcx
  __int64 v84; // r8
  unsigned int v85; // r10d
  __int64 v86; // r14
  __int64 v87; // r11
  double v88; // xmm1_8
  unsigned __int64 v89; // rdx
  __int64 v90; // r9
  __int64 v91; // rcx
  unsigned int v92; // r8d
  int v93; // eax
  double v94; // xmm2_8
  __int64 v95; // r14
  int v96; // ecx
  double v97; // xmm0_8
  unsigned __int64 v98; // rax
  __int64 v99; // r10
  int v100; // ecx
  double v101; // xmm0_8
  unsigned __int64 v102; // rax
  __int64 v103; // rdx
  __int64 v104; // r14
  __int64 v105; // rcx
  __int64 v106; // rcx
  __int64 v107; // r8
  unsigned int v108; // r11d
  _QWORD *v109; // rdx
  __int64 v110; // rax
  __int64 v111; // rcx
  __int64 v112; // r8
  __int64 v113; // rcx
  __int32 v114; // r8d
  __int64 v115; // rdx
  unsigned int v116; // ebp
  unsigned int *v117; // rcx
  unsigned int v118; // edx
  __int64 v119; // r14
  __int64 v120; // r9
  __int32 v121; // r10d
  unsigned int v122; // ebx
  int v123; // r13d
  unsigned int v124; // ecx
  __int64 v125; // r11
  unsigned int v126; // ecx
  unsigned __int64 v127; // r8
  int v128; // eax
  int v129; // ecx
  int v130; // edx
  __int64 v131; // rbx
  int v132; // ecx
  int v133; // esi
  char v134; // dl
  double v135; // xmm1_8
  int v136; // ecx
  double v137; // xmm0_8
  unsigned __int64 v138; // rax
  __int64 v139; // r11
  int v140; // ecx
  double v141; // xmm0_8
  unsigned __int64 v142; // rax
  __int64 v143; // rax
  unsigned __int64 v144; // rbx
  bool v145; // zf
  __int64 v146; // rcx
  __int64 v147; // rcx
  __int64 v148; // r8
  unsigned int v149; // r14d
  __int64 v150; // rax
  __int64 v151; // rcx
  __int64 v152; // r8
  __int64 v153; // rcx
  __int32 v154; // r8d
  __int64 v155; // r8
  __int64 v157; // [rsp+30h] [rbp-C8h]
  __int64 v158; // [rsp+30h] [rbp-C8h]
  unsigned int v159; // [rsp+50h] [rbp-A8h]
  int v160; // [rsp+50h] [rbp-A8h]
  __int32 v161; // [rsp+54h] [rbp-A4h]
  char v162; // [rsp+58h] [rbp-A0h]
  int v163; // [rsp+58h] [rbp-A0h]
  int v164; // [rsp+60h] [rbp-98h]
  char v165; // [rsp+60h] [rbp-98h]
  unsigned int v166; // [rsp+60h] [rbp-98h]
  unsigned __int8 v167[4]; // [rsp+68h] [rbp-90h]
  unsigned __int8 v168[4]; // [rsp+68h] [rbp-90h]
  __int32 v169; // [rsp+68h] [rbp-90h]
  __int64 v170; // [rsp+70h] [rbp-88h]
  __int64 v171; // [rsp+70h] [rbp-88h]
  __int64 v172; // [rsp+78h] [rbp-80h]
  __int64 v173; // [rsp+78h] [rbp-80h]
  int v174; // [rsp+100h] [rbp+8h]
  unsigned int v175; // [rsp+100h] [rbp+8h]
  int v176; // [rsp+100h] [rbp+8h]
  __int64 v177; // [rsp+108h] [rbp+10h]
  int v178; // [rsp+110h] [rbp+18h]
  unsigned int v179; // [rsp+110h] [rbp+18h]
  int v180; // [rsp+118h] [rbp+20h]
  int v181; // [rsp+118h] [rbp+20h]

  v177 = a2;
  v2 = a2;
  if ( (byte_1400E5EC1 & 4) != 0 )
  {
    McTemplateU0pqxxx_EventWriteTransfer(a1, a2, *(_QWORD *)(a1 + 136), 11, *(_DWORD *)(a2 + 8), 0, 0);
  }
  v4 = *(_DWORD *)(v2 + 8);
  v159 = v4;
  if ( v4 && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 88LL) + 164LL) & 1) != 0 )
  {
    a2 = *(_QWORD *)(*(_QWORD *)(a1 + 136) + 88LL);
    v5 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 16), 0LL, 0LL);
    if ( v5 < 0 )
    {
      v6 = *(_QWORD *)(a1 + 136);
      v7 = *(_QWORD *)(v6 + 88);
      if ( (byte_1400E5EC1 & 4) != 0 )
      {
        McTemplateU0p_EventWriteTransfer(0LL, a2, v6);
      }
      AudCPTraceLoggingErrorHelper(
        "CCrossProcessBaseEndpointRT<struct VolatileControlData_V0>::IsValidOffset",
        0x5Au,
        2147500037LL);
      _InterlockedAnd((volatile signed __int32 *)(v7 + 164), 0xFFFFFFFE);
      goto LABEL_42;
    }
    v8 = *(unsigned int *)(v2 + 12);
    v178 = v8;
    if ( !(_DWORD)v8 )
    {
      goto LABEL_42;
    }
    v9 = *(_QWORD *)(a1 + 136);
    v10 = *(_QWORD *)(a1 + 120);
    v11 = *(_QWORD *)(a1 + 96);
    v12 = *(_DWORD *)(v9 + 104) * v4;
    v13 = *(_QWORD *)(v9 + 96);
    v14 = *(_QWORD *)(a1 + 104);
    v15 = *(float *)(a1 + 128);
    a2 = *(_DWORD *)(v13 + 160) + (unsigned int)(v5 % *(unsigned int *)(v9 + 168));
    v16 = *(_DWORD *)(v9 + 504);
    *(_DWORD *)v167 = v12;
    v174 = *(_DWORD *)(v13 + 160) + v5 % *(unsigned int *)(v9 + 168);
    v170 = *(_QWORD *)(a1 + 112);
    v172 = v10;
    v180 = *(_DWORD *)(a1 + 132);
    if ( v16 )
    {
      if ( v16 != 1 )
      {
        goto LABEL_42;
      }
      v17 = *(_DWORD *)(a1 + 88);
      v18 = *(_DWORD *)(v13 + 164);
      if ( !v17 )
      {
        v17 = v12;
      }
      v179 = v17;
      if ( (unsigned int)a2 + v17 <= v18 )
      {
        if ( (_DWORD)v8 != 2 )
        {
          memcpy_0((void *)(*(_QWORD *)(v9 + 80) + (unsigned int)a2), *(const void **)(v9 + 128), v17);
        }
        _InterlockedAdd64((volatile signed __int64 *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 88LL) + 16LL), v17);
        v19 = *(_QWORD *)(a1 + 136);
        v20 = *(_DWORD *)(v2 + 12);
        v21 = *(unsigned int *)(*(_QWORD *)(v19 + 88) + 4LL);
        v22 = *(unsigned int **)(v19 + 88);
        v23 = *v22;
        v24 = v19;
        v25 = *(unsigned int *)(*(_QWORD *)(v19 + 96) + 132LL);
        if ( (unsigned int)v21 >= (unsigned int)v25 || v23 >= (unsigned int)v25 )
        {
          goto LABEL_39;
        }
        v26 = 0;
        if ( (_DWORD)v21 + 1 != (_DWORD)v25 )
        {
          v26 = v21 + 1;
        }
        if ( v26 == v23 )
        {
          AEWMILOG_DROP((__int64)v22, (void *)v19, v25, (unsigned int)v21, *v22);
          v27 = -2005139385;
LABEL_40:
          AudCPTraceLoggingErrorHelper(
            "CCrossProcessServerOutputEndpointRT<class CCrossProcessServerOutputEndpoint<struct StaticControlData_V2,stru"
            "ct VolatileControlData_V0,struct ControlData_V2>,struct CpuAudioEndpoint_typetraits>::AddTimestampMessage",
            0x2E9u,
            v27);
LABEL_41:
          v2 = v177;
          goto LABEL_42;
        }
        v28 = 12;
        v29 = v179 / *(_DWORD *)(v19 + 104);
        v30 = v15;
        if ( (unsigned int)v25 > 5 )
        {
          v28 = 4;
        }
        if ( v11 < v14 )
        {
          v35 = v14 - v11;
          if ( (__int64)(v14 - v11) < 0 )
          {
            v37 = v35 & 1 | ((v14 - v11) >> 1);
            v36 = (double)(int)v37 + (double)(int)v37;
          }
          else
          {
            v36 = (double)v35;
          }
          v34 = v10 + (unsigned int)(int)(v36 * 10000000.0 / v30 + 0.5);
        }
        else
        {
          v31 = v11 - v14;
          if ( (__int64)(v11 - v14) < 0 )
          {
            v33 = v31 & 1 | ((v11 - v14) >> 1);
            v32 = (double)(int)v33 + (double)(int)v33;
          }
          else
          {
            v32 = (double)v31;
          }
          v34 = v10 - (unsigned int)(int)(v32 * 10000000.0 / v30 + 0.5);
        }
        v38 = v21 << 6;
        *(_DWORD *)(v38 + *(_QWORD *)(v24 + 136)) = 1;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 136LL) + v38 + 4) = v174;
        a2 = v170;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 136LL) + v38 + 56) = v29;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 136LL) + v38 + 8) = v20;
        v39 = *(_QWORD *)(*(_QWORD *)(a1 + 136) + 136LL);
        *(_QWORD *)(v39 + v38 + 16) = v11;
        *(_QWORD *)(v39 + v38 + 24) = v14;
        *(_QWORD *)(v39 + v38 + 32) = v170;
        *(_QWORD *)(v39 + v38 + 40) = v172;
        *(float *)(v39 + v38 + 48) = v15;
        *(_DWORD *)(v39 + v38 + 52) = v180;
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 136LL) + v38 + 40) = v34;
        if ( _InterlockedExchange((volatile __int32 *)(*(_QWORD *)(a1 + 136) + 176LL), 0) == 1 )
        {
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 136LL) + v38 + 52) = 1;
        }
        v40 = *(_QWORD *)(a1 + 136);
        if ( *(_DWORD *)(*(_QWORD *)(v40 + 96) + 152LL) != -1 )
        {
          v41 = *(unsigned int *)(*(_QWORD *)(v40 + 88) + 12LL);
          v42 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 88LL) + 8LL);
          if ( (unsigned int)v41 >= (unsigned int)v25 || v42 >= (unsigned int)v25 )
          {
LABEL_39:
            AudCPTraceLoggingErrorHelper("IsValidQueueIndex", 0x2Cu, 2147500037LL);
            v27 = -2005139387;
            goto LABEL_40;
          }
          v44 = *(_QWORD **)(a1 + 136);
          v29 = 0LL;
          v45 = v44[19];
          if ( (_DWORD)v41 + 1 != *(_DWORD *)(v44[12] + 132LL) )
          {
            v29 = (unsigned int)(v41 + 1);
          }
          v46 = v44[17];
          v47 = v41 << 6;
          *(_OWORD *)(v45 + v47) = *(_OWORD *)(v46 + (v21 << 6));
          *(_OWORD *)(v45 + v47 + 16) = *(_OWORD *)(v46 + v38 + 16);
          *(_OWORD *)(v45 + v47 + 32) = *(_OWORD *)(v46 + v38 + 32);
          *(_OWORD *)(v45 + v47 + 48) = *(_OWORD *)(v46 + v38 + 48);
          _InterlockedExchange((volatile __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 88LL) + 12LL), v29);
          if ( (_DWORD)v29 == v42 )
          {
            v48 = *(_QWORD *)(a1 + 136);
            v49 = 0;
            if ( v42 + 1 != *(_DWORD *)(*(_QWORD *)(v48 + 96) + 132LL) )
            {
              v49 = v42 + 1;
            }
            _InterlockedExchange((volatile __int32 *)(*(_QWORD *)(v48 + 88) + 8LL), v49);
          }
          a2 = v170;
        }
        _InterlockedExchange((volatile __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 88LL) + 4LL), v26);
        if ( (byte_1400E5EC1 & 4) != 0 )
        {
          McTemplateU0pqxxxxx_EventWriteTransfer(
            *(int *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 136LL) + v38 + 52),
            a2,
            *(_QWORD *)(a1 + 136),
            v29,
            *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 136LL) + v38 + 52),
            a2,
            v34,
            v11,
            v14);
          if ( (byte_1400E5EC1 & 4) != 0 )
          {
            v50 = *(_QWORD *)(a1 + 136);
            v157 = *(_QWORD *)(*(_QWORD *)(v50 + 136) + v38 + 40);
            McTemplateU0pqqqx_EventWriteTransfer(v157, a2, v50, v28, v21, 0, v157);
          }
        }
        goto LABEL_41;
      }
      v51 = v18 - a2;
      *(_DWORD *)v168 = v51;
      if ( (_DWORD)v8 != 2 )
      {
        memcpy_0((void *)(*(_QWORD *)(v9 + 80) + (unsigned int)a2), *(const void **)(v9 + 128), v51);
        memcpy_0(
          (void *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 80LL)
                 + *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 96LL) + 160LL)),
          (const void *)(v51 + *(_QWORD *)(*(_QWORD *)(a1 + 136) + 128LL)),
          v17 - v51);
      }
      v52 = -2005139387;
      v160 = *(_DWORD *)(v2 + 12);
      v53 = *(_QWORD *)(a1 + 136);
      v54 = *(unsigned int *)(*(_QWORD *)(v53 + 88) + 4LL);
      v162 = *(_DWORD *)(*(_QWORD *)(v53 + 88) + 4LL);
      v55 = **(unsigned int **)(v53 + 88);
      v56 = *(unsigned int *)(*(_QWORD *)(v53 + 96) + 132LL);
      if ( (unsigned int)v54 >= (unsigned int)v56 || (unsigned int)v55 >= (unsigned int)v56 )
      {
        goto LABEL_79;
      }
      v57 = 0LL;
      if ( (_DWORD)v54 + 1 != (_DWORD)v56 )
      {
        v57 = (unsigned int)(v54 + 1);
      }
      v161 = v57;
      if ( (_DWORD)v57 == (_DWORD)v55 )
      {
        AEWMILOG_DROP(v57, (void *)v53, v56, (unsigned int)v54, v55);
        v58 = 2289827911LL;
LABEL_80:
        AudCPTraceLoggingErrorHelper(
          "CCrossProcessServerOutputEndpointRT<class CCrossProcessServerOutputEndpoint<struct StaticControlData_V2,struct"
          " VolatileControlData_V0,struct ControlData_V2>,struct CpuAudioEndpoint_typetraits>::AddTimestampMessage",
          0x2E9u,
          v58);
        goto LABEL_91;
      }
      v59 = v51 / *(_DWORD *)(v53 + 104);
      v60 = 12;
      v61 = v15;
      if ( (unsigned int)v56 > 5 )
      {
        v60 = 4;
      }
      v164 = v60;
      if ( v11 < v14 )
      {
        v66 = v14 - v11;
        if ( (__int64)(v14 - v11) < 0 )
        {
          v68 = v66 & 1 | ((v14 - v11) >> 1);
          v67 = (double)(int)v68 + (double)(int)v68;
        }
        else
        {
          v67 = (double)v66;
        }
        v65 = v172 + (unsigned int)(int)(v67 * 10000000.0 / v61 + 0.5);
      }
      else
      {
        v62 = v11 - v14;
        if ( (__int64)(v11 - v14) < 0 )
        {
          v64 = v62 & 1 | ((v11 - v14) >> 1);
          v63 = (double)(int)v64 + (double)(int)v64;
        }
        else
        {
          v63 = (double)v62;
        }
        v65 = v172 - (unsigned int)(int)(v63 * 10000000.0 / v61 + 0.5);
      }
      v69 = v54 << 6;
      *(_DWORD *)(v69 + *(_QWORD *)(*(_QWORD *)(a1 + 136) + 136LL)) = 1;
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 136LL) + v69 + 4) = v174;
      v70 = v170;
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 136LL) + v69 + 56) = v59;
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 136LL) + v69 + 8) = v160;
      v71 = *(_QWORD *)(*(_QWORD *)(a1 + 136) + 136LL);
      *(_QWORD *)(v71 + v69 + 16) = v11;
      *(_QWORD *)(v71 + v69 + 24) = v14;
      *(_QWORD *)(v71 + v69 + 32) = v170;
      *(_QWORD *)(v71 + v69 + 40) = v172;
      *(float *)(v71 + v69 + 48) = v15;
      *(_DWORD *)(v71 + v69 + 52) = v180;
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 136LL) + v69 + 40) = v65;
      if ( _InterlockedExchange((volatile __int32 *)(*(_QWORD *)(a1 + 136) + 176LL), 0) == 1 )
      {
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 136LL) + v69 + 52) = 1;
      }
      v72 = *(_QWORD *)(a1 + 136);
      if ( *(_DWORD *)(*(_QWORD *)(v72 + 96) + 152LL) != -1 )
      {
        v73 = *(_DWORD *)(*(_QWORD *)(v72 + 88) + 12LL);
        v175 = v73;
        v74 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 88LL) + 8LL);
        if ( v73 >= (unsigned int)v56 || v74 >= (unsigned int)v56 )
        {
LABEL_79:
          AudCPTraceLoggingErrorHelper("IsValidQueueIndex", 0x2Cu, 2147500037LL);
          v58 = 2289827909LL;
          goto LABEL_80;
        }
        v75 = v73 + 1;
        v76 = *(_QWORD **)(a1 + 136);
        v59 = 0LL;
        v77 = v76[19];
        if ( v75 != *(_DWORD *)(v76[12] + 132LL) )
        {
          v59 = v75;
        }
        v78 = v76[17];
        v79 = (unsigned __int64)v175 << 6;
        *(_OWORD *)(v79 + v77) = *(_OWORD *)(v78 + v69);
        *(_OWORD *)(v79 + v77 + 16) = *(_OWORD *)(v78 + v69 + 16);
        *(_OWORD *)(v79 + v77 + 32) = *(_OWORD *)(v78 + v69 + 32);
        *(_OWORD *)(v79 + v77 + 48) = *(_OWORD *)(v78 + v69 + 48);
        _InterlockedExchange((volatile __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 88LL) + 12LL), v59);
        if ( (_DWORD)v59 == v74 )
        {
          v80 = *(_QWORD *)(a1 + 136);
          v81 = 0;
          if ( v74 + 1 != *(_DWORD *)(*(_QWORD *)(v80 + 96) + 132LL) )
          {
            v81 = v74 + 1;
          }
          _InterlockedExchange((volatile __int32 *)(*(_QWORD *)(v80 + 88) + 8LL), v81);
        }
        v70 = v170;
      }
      _InterlockedExchange((volatile __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 88LL) + 4LL), v161);
      if ( (byte_1400E5EC1 & 4) != 0 )
      {
        McTemplateU0pqxxxxx_EventWriteTransfer(
          *(int *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 136LL) + v69 + 52),
          v70,
          *(_QWORD *)(a1 + 136),
          v59,
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 136LL) + v69 + 52),
          v70,
          v65,
          v11,
          v14);
        if ( (byte_1400E5EC1 & 4) != 0 )
        {
          McTemplateU0pqqqx_EventWriteTransfer(
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 136LL) + v69 + 40),
            v82,
            *(_QWORD *)(a1 + 136),
            v164,
            v162,
            0,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 136LL) + v69 + 40));
        }
      }
LABEL_91:
      v83 = *(_QWORD *)(a1 + 136);
      v84 = *(unsigned int *)v168;
      v85 = *(_DWORD *)(v83 + 104);
      v86 = *(_DWORD *)v168 / v85;
      v181 = *(_DWORD *)(v177 + 12);
      v176 = *(_DWORD *)(*(_QWORD *)(v83 + 96) + 160LL);
      v87 = *(unsigned int *)(*(_QWORD *)(v83 + 88) + 4LL);
      v88 = (double)(int)v86 * 10000000.0 / *(float *)(v83 + 172);
      v165 = *(_DWORD *)(*(_QWORD *)(v83 + 88) + 4LL);
      v89 = **(unsigned int **)(v83 + 88);
      v90 = *(unsigned int *)(*(_QWORD *)(v83 + 96) + 132LL);
      if ( (unsigned int)v87 >= (unsigned int)v90 || (unsigned int)v89 >= (unsigned int)v90 )
      {
        goto LABEL_113;
      }
      v91 = 0LL;
      if ( (_DWORD)v87 + 1 != (_DWORD)v90 )
      {
        v91 = (unsigned int)(v87 + 1);
      }
      v169 = v91;
      if ( (_DWORD)v91 == (_DWORD)v89 )
      {
        AEWMILOG_DROP(v91, *(void **)(a1 + 136), v84, (unsigned int)v87, v89);
        v52 = -2005139385;
LABEL_114:
        AudCPTraceLoggingErrorHelper(
          "CCrossProcessServerOutputEndpointRT<class CCrossProcessServerOutputEndpoint<struct StaticControlData_V2,struct"
          " VolatileControlData_V0,struct ControlData_V2>,struct CpuAudioEndpoint_typetraits>::AddTimestampMessage",
          0x2E9u,
          v52);
LABEL_125:
        a2 = v17;
        _InterlockedAdd64((volatile signed __int64 *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 88LL) + 16LL), v17);
        goto LABEL_41;
      }
      v171 = v170 - v86;
      v92 = (v17 - (unsigned int)v84) / v85;
      v93 = 12;
      v94 = v15;
      v95 = v172 + (unsigned int)(int)(v88 + 0.5);
      v173 = v95;
      if ( (unsigned int)v90 > 5 )
      {
        v93 = 4;
      }
      v163 = v93;
      if ( v11 < v14 )
      {
        v100 = v14 - v11;
        if ( (__int64)(v14 - v11) < 0 )
        {
          v102 = v100 & 1 | ((v14 - v11) >> 1);
          v101 = (double)(int)v102 + (double)(int)v102;
        }
        else
        {
          v101 = (double)v100;
        }
        v99 = v95 + (unsigned int)(int)(v101 * 10000000.0 / v94 + 0.5);
      }
      else
      {
        v96 = v11 - v14;
        if ( (__int64)(v11 - v14) < 0 )
        {
          v98 = v96 & 1 | ((v11 - v14) >> 1);
          v97 = (double)(int)v98 + (double)(int)v98;
        }
        else
        {
          v97 = (double)v96;
        }
        v99 = v95 - (unsigned int)(int)(v97 * 10000000.0 / v94 + 0.5);
      }
      v103 = v171;
      v104 = v87 << 6;
      *(_DWORD *)(v104 + *(_QWORD *)(*(_QWORD *)(a1 + 136) + 136LL)) = 1;
      *(_DWORD *)(v104 + *(_QWORD *)(*(_QWORD *)(a1 + 136) + 136LL) + 4) = v176;
      *(_DWORD *)(v104 + *(_QWORD *)(*(_QWORD *)(a1 + 136) + 136LL) + 56) = v92;
      *(_DWORD *)(v104 + *(_QWORD *)(*(_QWORD *)(a1 + 136) + 136LL) + 8) = v181;
      v105 = *(_QWORD *)(*(_QWORD *)(a1 + 136) + 136LL);
      *(_QWORD *)(v104 + v105 + 16) = v11;
      *(_QWORD *)(v104 + v105 + 24) = v14;
      *(_QWORD *)(v104 + v105 + 32) = v171;
      *(_QWORD *)(v104 + v105 + 40) = v173;
      *(float *)(v104 + v105 + 48) = v15;
      *(_DWORD *)(v104 + v105 + 52) = 2;
      *(_QWORD *)(v104 + *(_QWORD *)(*(_QWORD *)(a1 + 136) + 136LL) + 40) = v99;
      if ( _InterlockedExchange((volatile __int32 *)(*(_QWORD *)(a1 + 136) + 176LL), 0) == 1 )
      {
        *(_DWORD *)(v104 + *(_QWORD *)(*(_QWORD *)(a1 + 136) + 136LL) + 52) = 1;
      }
      v106 = *(_QWORD *)(a1 + 136);
      if ( *(_DWORD *)(*(_QWORD *)(v106 + 96) + 152LL) != -1 )
      {
        v107 = *(unsigned int *)(*(_QWORD *)(v106 + 88) + 12LL);
        v108 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 88LL) + 8LL);
        if ( (unsigned int)v107 >= (unsigned int)v90 || v108 >= (unsigned int)v90 )
        {
LABEL_113:
          AudCPTraceLoggingErrorHelper("IsValidQueueIndex", 0x2Cu, 2147500037LL);
          goto LABEL_114;
        }
        v109 = *(_QWORD **)(a1 + 136);
        v90 = 0LL;
        v110 = v109[19];
        if ( (_DWORD)v107 + 1 != *(_DWORD *)(v109[12] + 132LL) )
        {
          v90 = (unsigned int)(v107 + 1);
        }
        v111 = v109[17];
        v112 = v107 << 6;
        *(_OWORD *)(v110 + v112) = *(_OWORD *)(v104 + v111);
        *(_OWORD *)(v110 + v112 + 16) = *(_OWORD *)(v104 + v111 + 16);
        *(_OWORD *)(v110 + v112 + 32) = *(_OWORD *)(v104 + v111 + 32);
        *(_OWORD *)(v110 + v112 + 48) = *(_OWORD *)(v104 + v111 + 48);
        _InterlockedExchange((volatile __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 88LL) + 12LL), v90);
        if ( (_DWORD)v90 == v108 )
        {
          v113 = *(_QWORD *)(a1 + 136);
          v114 = 0;
          if ( v108 + 1 != *(_DWORD *)(*(_QWORD *)(v113 + 96) + 132LL) )
          {
            v114 = v108 + 1;
          }
          _InterlockedExchange((volatile __int32 *)(*(_QWORD *)(v113 + 88) + 8LL), v114);
        }
        v103 = v171;
      }
      _InterlockedExchange((volatile __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 88LL) + 4LL), v169);
      if ( (byte_1400E5EC1 & 4) != 0 )
      {
        McTemplateU0pqxxxxx_EventWriteTransfer(
          *(int *)(v104 + *(_QWORD *)(*(_QWORD *)(a1 + 136) + 136LL) + 52),
          v103,
          *(_QWORD *)(a1 + 136),
          v90,
          *(_DWORD *)(v104 + *(_QWORD *)(*(_QWORD *)(a1 + 136) + 136LL) + 52),
          v103,
          v99,
          v11,
          v14);
        if ( (byte_1400E5EC1 & 4) != 0 )
        {
          McTemplateU0pqqqx_EventWriteTransfer(
            *(_QWORD *)(v104 + *(_QWORD *)(*(_QWORD *)(a1 + 136) + 136LL) + 40),
            v115,
            *(_QWORD *)(a1 + 136),
            v163,
            v165,
            0,
            *(_QWORD *)(v104 + *(_QWORD *)(*(_QWORD *)(a1 + 136) + 136LL) + 40));
        }
      }
      goto LABEL_125;
    }
    v116 = *(_DWORD *)(*(_QWORD *)(v9 + 88) + 4LL);
    v117 = *(unsigned int **)(*(_QWORD *)(a1 + 136) + 88LL);
    v118 = *v117;
    v119 = *(_QWORD *)(a1 + 136);
    v120 = *(unsigned int *)(*(_QWORD *)(v119 + 96) + 132LL);
    if ( v116 >= (unsigned int)v120 || v118 >= (unsigned int)v120 )
    {
      goto LABEL_177;
    }
    v121 = 0;
    if ( v116 + 1 != (_DWORD)v120 )
    {
      v121 = v116 + 1;
    }
    if ( v121 == v118 )
    {
      AEWMILOG_DROP((__int64)v117, (void *)v119, v8, v116, *v117);
      v122 = -2005139385;
LABEL_178:
      AudCPTraceLoggingErrorHelper(
        "CCrossProcessServerOutputEndpointRT<class CCrossProcessServerOutputEndpoint<struct StaticControlData_V2,struct V"
        "olatileControlData_V0,struct ControlData_V2>,struct CpuAudioEndpoint_typetraits>::AddTimestampMessage",
        0x2E9u,
        v122);
LABEL_188:
      v2 = v177;
      if ( *(_DWORD *)(v177 + 12) )
      {
        a2 = *(unsigned int *)v167;
        _InterlockedAdd64(
          (volatile signed __int64 *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 88LL) + 16LL),
          *(unsigned int *)v167);
      }
      goto LABEL_42;
    }
    if ( (unsigned int)v120 <= 5 )
    {
      v123 = 8;
    }
    else
    {
      v123 = 2;
      v124 = v116 - v118;
      if ( v118 > v116 )
      {
        v124 = v120 + v116 - v118;
      }
      if ( v124 >= 5 )
      {
        v125 = *(_QWORD *)(v119 + 136);
        v126 = v116 - 1;
        if ( !v116 )
        {
          v126 = v120 - 1;
        }
        v166 = v126;
        v127 = (unsigned __int64)v126 << 6;
        v128 = *(_DWORD *)(v125 + v127) != 1;
        if ( *(_DWORD *)(v119 + 176) || v178 != 1 || *(_DWORD *)(a1 + 132) != 2 )
        {
          v128 = (*(_DWORD *)(v125 + ((unsigned __int64)v126 << 6)) != 1) + 2;
        }
        v129 = v128 | 4;
        if ( *(_DWORD *)(v125 + v127 + 8) == 1 )
        {
          v129 = v128;
        }
        v130 = v129 | 8;
        if ( (*(_DWORD *)(v125 + v127 + 52) & 0xFFFFFFFC) == 0 )
        {
          v130 = v129;
        }
        if ( *(float *)(v125 + v127 + 48) != v15 )
        {
          v130 |= 0x10u;
        }
        v131 = *(unsigned int *)(v125 + v127 + 56);
        v132 = v130 | 0x20;
        if ( (unsigned int)v131 < *(_DWORD *)(v119 + 112) )
        {
          v132 = v130;
        }
        v133 = v132 | 0x40;
        if ( *(_DWORD *)(v125 + v127 + 4) + *(_DWORD *)(v119 + 104) * (_DWORD)v131 == v174 )
        {
          v133 = v132;
        }
        if ( v131 + *(_QWORD *)(v125 + v127 + 16) != v11 || v131 + *(_QWORD *)(v125 + v127 + 24) != v14 )
        {
          v133 |= 0x80u;
        }
        LODWORD(v8) = v178;
        v10 = *(_QWORD *)(a1 + 120);
        if ( v133 )
        {
          v134 = 0;
          v123 = 1;
        }
        else
        {
          v121 = v116;
          v123 = 0;
          v116 = v166;
          v134 = 1;
        }
LABEL_160:
        v135 = v15;
        if ( v11 < v14 )
        {
          v140 = v14 - v11;
          if ( (__int64)(v14 - v11) < 0 )
          {
            v142 = v140 & 1 | ((v14 - v11) >> 1);
            v141 = (double)(int)v142 + (double)(int)v142;
          }
          else
          {
            v141 = (double)v140;
          }
          v139 = v10 + (unsigned int)(int)(v141 * 10000000.0 / v135 + 0.5);
        }
        else
        {
          v136 = v11 - v14;
          if ( (__int64)(v11 - v14) < 0 )
          {
            v138 = v136 & 1 | ((v11 - v14) >> 1);
            v137 = (double)(int)v138 + (double)(int)v138;
          }
          else
          {
            v137 = (double)v136;
          }
          v139 = v10 - (unsigned int)(int)(v137 * 10000000.0 / v135 + 0.5);
        }
        v143 = *(_QWORD *)(v119 + 136);
        v144 = (unsigned __int64)v116 << 6;
        v145 = v134 == 0;
        a2 = v159;
        if ( v145 )
        {
          *(_DWORD *)(v143 + ((unsigned __int64)v116 << 6)) = 1;
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 136LL) + v144 + 4) = v174;
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 136LL) + v144 + 56) = v159;
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 136LL) + v144 + 8) = v8;
          v146 = *(_QWORD *)(*(_QWORD *)(a1 + 136) + 136LL);
          *(_QWORD *)(v146 + v144 + 16) = v11;
          *(_QWORD *)(v146 + v144 + 24) = v14;
          *(_QWORD *)(v146 + v144 + 32) = v170;
          *(_QWORD *)(v146 + v144 + 40) = v172;
          *(float *)(v146 + v144 + 48) = v15;
          *(_DWORD *)(v146 + v144 + 52) = v180;
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 136LL) + v144 + 40) = v139;
        }
        else
        {
          *(_DWORD *)(v143 + v144 + 56) += v159;
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 136LL) + v144 + 32) += v170;
        }
        if ( _InterlockedExchange((volatile __int32 *)(*(_QWORD *)(a1 + 136) + 176LL), 0) == 1 )
        {
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 136LL) + v144 + 52) = 1;
        }
        v147 = *(_QWORD *)(a1 + 136);
        if ( *(_DWORD *)(*(_QWORD *)(v147 + 96) + 152LL) != -1 )
        {
          v148 = *(unsigned int *)(*(_QWORD *)(v147 + 88) + 12LL);
          v149 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 88LL) + 8LL);
          if ( (unsigned int)v148 >= (unsigned int)v120 || v149 >= (unsigned int)v120 )
          {
LABEL_177:
            AudCPTraceLoggingErrorHelper("IsValidQueueIndex", 0x2Cu, 2147500037LL);
            v122 = -2005139387;
            goto LABEL_178;
          }
          a2 = *(_QWORD *)(a1 + 136);
          v120 = 0LL;
          v150 = *(_QWORD *)(a2 + 152);
          if ( (_DWORD)v148 + 1 != *(_DWORD *)(*(_QWORD *)(a2 + 96) + 132LL) )
          {
            v120 = (unsigned int)(v148 + 1);
          }
          v151 = *(_QWORD *)(a2 + 136);
          v152 = v148 << 6;
          *(_OWORD *)(v150 + v152) = *(_OWORD *)(v151 + ((unsigned __int64)v116 << 6));
          *(_OWORD *)(v150 + v152 + 16) = *(_OWORD *)(v151 + v144 + 16);
          *(_OWORD *)(v150 + v152 + 32) = *(_OWORD *)(v151 + v144 + 32);
          *(_OWORD *)(v150 + v152 + 48) = *(_OWORD *)(v151 + v144 + 48);
          _InterlockedExchange((volatile __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 88LL) + 12LL), v120);
          if ( (_DWORD)v120 == v149 )
          {
            v153 = *(_QWORD *)(a1 + 136);
            a2 = v149 + 1;
            v154 = 0;
            if ( (_DWORD)a2 != *(_DWORD *)(*(_QWORD *)(v153 + 96) + 132LL) )
            {
              v154 = v149 + 1;
            }
            _InterlockedExchange((volatile __int32 *)(*(_QWORD *)(v153 + 88) + 8LL), v154);
          }
        }
        _InterlockedExchange((volatile __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 88LL) + 4LL), v121);
        if ( (byte_1400E5EC1 & 4) != 0 )
        {
          McTemplateU0pqxxxxx_EventWriteTransfer(
            *(int *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 136LL) + v144 + 52),
            a2,
            *(_QWORD *)(a1 + 136),
            v120,
            *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 136LL) + v144 + 52),
            v170,
            v139,
            v11,
            v14);
          if ( (byte_1400E5EC1 & 4) != 0 )
          {
            v155 = *(_QWORD *)(a1 + 136);
            v158 = *(_QWORD *)(*(_QWORD *)(v155 + 136) + v144 + 40);
            McTemplateU0pqqqx_EventWriteTransfer(v158, a2, v155, v123, v116, v133, v158);
          }
        }
        goto LABEL_188;
      }
    }
    v134 = 0;
    LOBYTE(v133) = 0;
    goto LABEL_160;
  }
LABEL_42:
  v43 = *(_QWORD *)(a1 + 136);
  *(_DWORD *)(v43 + 504) = 3;
  if ( (byte_1400E5EC1 & 4) != 0 )
  {
    LODWORD(v43) = McTemplateU0pqxxx_EventWriteTransfer(
                     *(unsigned int *)(v2 + 8),
                     a2,
                     *(_QWORD *)(a1 + 136),
                     12,
                     *(_DWORD *)(v2 + 8),
                     0,
                     *(_DWORD *)(v2 + 12));
  }
  return v43;
}
