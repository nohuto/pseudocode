/*
 * XREFs of ?ReleaseOutputDataPointer@?$CCrossProcessServerOutputEndpoint@UStaticControlData_V0@@UVolatileControlData_V0@@UControlData_V0@@@@UEAAXPEBUAPO_CONNECTION_PROPERTY@@@Z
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

int __fastcall CCrossProcessServerOutputEndpoint<StaticControlData_V0,VolatileControlData_V0,ControlData_V0>::ReleaseOutputDataPointer(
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
  int v27; // r13d
  __int64 v28; // r9
  double v29; // xmm1_8
  int v30; // ecx
  double v31; // xmm0_8
  unsigned __int64 v32; // rax
  __int64 v33; // r10
  int v34; // ecx
  double v35; // xmm0_8
  unsigned __int64 v36; // rax
  __int64 v37; // rbx
  __int64 v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // r14
  unsigned int v41; // ebp
  __int64 v42; // rax
  _QWORD *v43; // rdx
  __int64 v44; // rax
  __int64 v45; // rcx
  __int64 v46; // r8
  __int64 v47; // rcx
  __int32 v48; // r8d
  __int64 v49; // r8
  unsigned int v50; // r14d
  __int64 v51; // rax
  __int64 v52; // r11
  unsigned __int64 v53; // rdx
  __int64 v54; // r8
  __int64 v55; // rcx
  __int64 v56; // r9
  int v57; // eax
  double v58; // xmm1_8
  int v59; // ecx
  double v60; // xmm0_8
  unsigned __int64 v61; // rax
  __int64 v62; // r10
  int v63; // ecx
  double v64; // xmm0_8
  unsigned __int64 v65; // rax
  __int64 v66; // r14
  __int64 v67; // rdx
  __int64 v68; // rcx
  __int64 v69; // rcx
  unsigned int v70; // edx
  unsigned int v71; // r11d
  unsigned int v72; // ecx
  _QWORD *v73; // rdx
  __int64 v74; // rax
  __int64 v75; // rcx
  unsigned __int64 v76; // r8
  __int64 v77; // rcx
  __int32 v78; // r8d
  __int64 v79; // rdx
  __int64 v80; // rcx
  __int64 v81; // r8
  unsigned int v82; // r10d
  __int64 v83; // r14
  __int64 v84; // r11
  double v85; // xmm1_8
  unsigned __int64 v86; // rdx
  __int64 v87; // r9
  __int64 v88; // rcx
  unsigned int v89; // r8d
  int v90; // eax
  double v91; // xmm2_8
  __int64 v92; // r14
  int v93; // ecx
  double v94; // xmm0_8
  unsigned __int64 v95; // rax
  __int64 v96; // r10
  int v97; // ecx
  double v98; // xmm0_8
  unsigned __int64 v99; // rax
  __int64 v100; // rdx
  __int64 v101; // r14
  __int64 v102; // rcx
  __int64 v103; // rcx
  __int64 v104; // r8
  unsigned int v105; // r11d
  _QWORD *v106; // rdx
  __int64 v107; // rax
  __int64 v108; // rcx
  __int64 v109; // r8
  __int64 v110; // rcx
  __int32 v111; // r8d
  __int64 v112; // rdx
  unsigned int v113; // ebp
  unsigned int *v114; // rcx
  unsigned int v115; // edx
  __int64 v116; // r14
  __int64 v117; // r9
  __int32 v118; // r10d
  int v119; // r13d
  unsigned int v120; // ecx
  __int64 v121; // r11
  unsigned int v122; // ecx
  unsigned __int64 v123; // r8
  int v124; // eax
  int v125; // ecx
  int v126; // edx
  __int64 v127; // rbx
  int v128; // ecx
  int v129; // esi
  char v130; // dl
  double v131; // xmm1_8
  int v132; // ecx
  double v133; // xmm0_8
  unsigned __int64 v134; // rax
  __int64 v135; // r11
  int v136; // ecx
  double v137; // xmm0_8
  unsigned __int64 v138; // rax
  __int64 v139; // rax
  unsigned __int64 v140; // rbx
  bool v141; // zf
  __int64 v142; // rcx
  __int64 v143; // rcx
  __int64 v144; // r8
  unsigned int v145; // r14d
  __int64 v146; // rax
  __int64 v147; // rcx
  __int64 v148; // r8
  __int64 v149; // rcx
  __int32 v150; // r8d
  __int64 v151; // r8
  __int64 v153; // [rsp+30h] [rbp-C8h]
  __int64 v154; // [rsp+30h] [rbp-C8h]
  unsigned int v155; // [rsp+50h] [rbp-A8h]
  int v156; // [rsp+50h] [rbp-A8h]
  __int32 v157; // [rsp+54h] [rbp-A4h]
  char v158; // [rsp+58h] [rbp-A0h]
  int v159; // [rsp+58h] [rbp-A0h]
  int v160; // [rsp+60h] [rbp-98h]
  char v161; // [rsp+60h] [rbp-98h]
  unsigned int v162; // [rsp+60h] [rbp-98h]
  unsigned __int8 v163[4]; // [rsp+68h] [rbp-90h]
  unsigned __int8 v164[4]; // [rsp+68h] [rbp-90h]
  __int32 v165; // [rsp+68h] [rbp-90h]
  __int64 v166; // [rsp+70h] [rbp-88h]
  __int64 v167; // [rsp+70h] [rbp-88h]
  __int64 v168; // [rsp+78h] [rbp-80h]
  __int64 v169; // [rsp+78h] [rbp-80h]
  int v170; // [rsp+100h] [rbp+8h]
  unsigned int v171; // [rsp+100h] [rbp+8h]
  int v172; // [rsp+100h] [rbp+8h]
  __int64 v173; // [rsp+108h] [rbp+10h]
  int v174; // [rsp+110h] [rbp+18h]
  unsigned int v175; // [rsp+110h] [rbp+18h]
  int v176; // [rsp+118h] [rbp+20h]
  int v177; // [rsp+118h] [rbp+20h]

  v173 = a2;
  v2 = a2;
  if ( (byte_1400E5EC1 & 4) != 0 )
  {
    McTemplateU0pqxxx_EventWriteTransfer(a1, a2, *(_QWORD *)(a1 + 136), 11, *(_DWORD *)(a2 + 8), 0, 0);
  }
  v4 = *(_DWORD *)(v2 + 8);
  v155 = v4;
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
      AudCPTraceLoggingErrorHelper("CCrossProcessBaseEndpointRT<struct VolatileControlData_V0>::IsValidOffset");
      _InterlockedAnd((volatile signed __int32 *)(v7 + 164), 0xFFFFFFFE);
      goto LABEL_42;
    }
    v8 = *(unsigned int *)(v2 + 12);
    v174 = v8;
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
    *(_DWORD *)v163 = v12;
    v170 = *(_DWORD *)(v13 + 160) + v5 % *(unsigned int *)(v9 + 168);
    v166 = *(_QWORD *)(a1 + 112);
    v168 = v10;
    v176 = *(_DWORD *)(a1 + 132);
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
      v175 = v17;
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
LABEL_40:
          AudCPTraceLoggingErrorHelper(
            "CCrossProcessServerOutputEndpointRT<class CCrossProcessServerOutputEndpoint<struct StaticControlData_V0,stru"
            "ct VolatileControlData_V0,struct ControlData_V0>,struct CpuAudioEndpoint_typetraits>::AddTimestampMessage");
LABEL_41:
          v2 = v173;
          goto LABEL_42;
        }
        v27 = 12;
        v28 = v175 / *(_DWORD *)(v19 + 104);
        v29 = v15;
        if ( (unsigned int)v25 > 5 )
        {
          v27 = 4;
        }
        if ( v11 < v14 )
        {
          v34 = v14 - v11;
          if ( (__int64)(v14 - v11) < 0 )
          {
            v36 = v34 & 1 | ((v14 - v11) >> 1);
            v35 = (double)(int)v36 + (double)(int)v36;
          }
          else
          {
            v35 = (double)v34;
          }
          v33 = v10 + (unsigned int)(int)(v35 * 10000000.0 / v29 + 0.5);
        }
        else
        {
          v30 = v11 - v14;
          if ( (__int64)(v11 - v14) < 0 )
          {
            v32 = v30 & 1 | ((v11 - v14) >> 1);
            v31 = (double)(int)v32 + (double)(int)v32;
          }
          else
          {
            v31 = (double)v30;
          }
          v33 = v10 - (unsigned int)(int)(v31 * 10000000.0 / v29 + 0.5);
        }
        v37 = v21 << 6;
        *(_DWORD *)(v37 + *(_QWORD *)(v24 + 136)) = 1;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 136LL) + v37 + 4) = v170;
        a2 = v166;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 136LL) + v37 + 56) = v28;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 136LL) + v37 + 8) = v20;
        v38 = *(_QWORD *)(*(_QWORD *)(a1 + 136) + 136LL);
        *(_QWORD *)(v38 + v37 + 16) = v11;
        *(_QWORD *)(v38 + v37 + 24) = v14;
        *(_QWORD *)(v38 + v37 + 32) = v166;
        *(_QWORD *)(v38 + v37 + 40) = v168;
        *(float *)(v38 + v37 + 48) = v15;
        *(_DWORD *)(v38 + v37 + 52) = v176;
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 136LL) + v37 + 40) = v33;
        if ( _InterlockedExchange((volatile __int32 *)(*(_QWORD *)(a1 + 136) + 176LL), 0) == 1 )
        {
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 136LL) + v37 + 52) = 1;
        }
        v39 = *(_QWORD *)(a1 + 136);
        if ( *(_DWORD *)(*(_QWORD *)(v39 + 96) + 152LL) != -1 )
        {
          v40 = *(unsigned int *)(*(_QWORD *)(v39 + 88) + 12LL);
          v41 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 88LL) + 8LL);
          if ( (unsigned int)v40 >= (unsigned int)v25 || v41 >= (unsigned int)v25 )
          {
LABEL_39:
            AudCPTraceLoggingErrorHelper("IsValidQueueIndex");
            goto LABEL_40;
          }
          v43 = *(_QWORD **)(a1 + 136);
          v28 = 0LL;
          v44 = v43[19];
          if ( (_DWORD)v40 + 1 != *(_DWORD *)(v43[12] + 132LL) )
          {
            v28 = (unsigned int)(v40 + 1);
          }
          v45 = v43[17];
          v46 = v40 << 6;
          *(_OWORD *)(v44 + v46) = *(_OWORD *)(v45 + (v21 << 6));
          *(_OWORD *)(v44 + v46 + 16) = *(_OWORD *)(v45 + v37 + 16);
          *(_OWORD *)(v44 + v46 + 32) = *(_OWORD *)(v45 + v37 + 32);
          *(_OWORD *)(v44 + v46 + 48) = *(_OWORD *)(v45 + v37 + 48);
          _InterlockedExchange((volatile __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 88LL) + 12LL), v28);
          if ( (_DWORD)v28 == v41 )
          {
            v47 = *(_QWORD *)(a1 + 136);
            v48 = 0;
            if ( v41 + 1 != *(_DWORD *)(*(_QWORD *)(v47 + 96) + 132LL) )
            {
              v48 = v41 + 1;
            }
            _InterlockedExchange((volatile __int32 *)(*(_QWORD *)(v47 + 88) + 8LL), v48);
          }
          a2 = v166;
        }
        _InterlockedExchange((volatile __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 88LL) + 4LL), v26);
        if ( (byte_1400E5EC1 & 4) != 0 )
        {
          McTemplateU0pqxxxxx_EventWriteTransfer(
            *(int *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 136LL) + v37 + 52),
            a2,
            *(_QWORD *)(a1 + 136),
            v28,
            *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 136LL) + v37 + 52),
            a2,
            v33,
            v11,
            v14);
          if ( (byte_1400E5EC1 & 4) != 0 )
          {
            v49 = *(_QWORD *)(a1 + 136);
            v153 = *(_QWORD *)(*(_QWORD *)(v49 + 136) + v37 + 40);
            McTemplateU0pqqqx_EventWriteTransfer(v153, a2, v49, v27, v21, 0, v153);
          }
        }
        goto LABEL_41;
      }
      v50 = v18 - a2;
      *(_DWORD *)v164 = v50;
      if ( (_DWORD)v8 != 2 )
      {
        memcpy_0((void *)(*(_QWORD *)(v9 + 80) + (unsigned int)a2), *(const void **)(v9 + 128), v50);
        memcpy_0(
          (void *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 80LL)
                 + *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 96LL) + 160LL)),
          (const void *)(v50 + *(_QWORD *)(*(_QWORD *)(a1 + 136) + 128LL)),
          v17 - v50);
      }
      v156 = *(_DWORD *)(v2 + 12);
      v51 = *(_QWORD *)(a1 + 136);
      v52 = *(unsigned int *)(*(_QWORD *)(v51 + 88) + 4LL);
      v158 = *(_DWORD *)(*(_QWORD *)(v51 + 88) + 4LL);
      v53 = **(unsigned int **)(v51 + 88);
      v54 = *(unsigned int *)(*(_QWORD *)(v51 + 96) + 132LL);
      if ( (unsigned int)v52 >= (unsigned int)v54 || (unsigned int)v53 >= (unsigned int)v54 )
      {
        goto LABEL_79;
      }
      v55 = 0LL;
      if ( (_DWORD)v52 + 1 != (_DWORD)v54 )
      {
        v55 = (unsigned int)(v52 + 1);
      }
      v157 = v55;
      if ( (_DWORD)v55 == (_DWORD)v53 )
      {
        AEWMILOG_DROP(v55, (void *)v51, v54, (unsigned int)v52, v53);
LABEL_80:
        AudCPTraceLoggingErrorHelper(
          "CCrossProcessServerOutputEndpointRT<class CCrossProcessServerOutputEndpoint<struct StaticControlData_V0,struct"
          " VolatileControlData_V0,struct ControlData_V0>,struct CpuAudioEndpoint_typetraits>::AddTimestampMessage");
        goto LABEL_91;
      }
      v56 = v50 / *(_DWORD *)(v51 + 104);
      v57 = 12;
      v58 = v15;
      if ( (unsigned int)v54 > 5 )
      {
        v57 = 4;
      }
      v160 = v57;
      if ( v11 < v14 )
      {
        v63 = v14 - v11;
        if ( (__int64)(v14 - v11) < 0 )
        {
          v65 = v63 & 1 | ((v14 - v11) >> 1);
          v64 = (double)(int)v65 + (double)(int)v65;
        }
        else
        {
          v64 = (double)v63;
        }
        v62 = v10 + (unsigned int)(int)(v64 * 10000000.0 / v58 + 0.5);
      }
      else
      {
        v59 = v11 - v14;
        if ( (__int64)(v11 - v14) < 0 )
        {
          v61 = v59 & 1 | ((v11 - v14) >> 1);
          v60 = (double)(int)v61 + (double)(int)v61;
        }
        else
        {
          v60 = (double)v59;
        }
        v62 = v10 - (unsigned int)(int)(v60 * 10000000.0 / v58 + 0.5);
      }
      v66 = v52 << 6;
      *(_DWORD *)(v66 + *(_QWORD *)(*(_QWORD *)(a1 + 136) + 136LL)) = 1;
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 136LL) + v66 + 4) = v170;
      v67 = v166;
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 136LL) + v66 + 56) = v56;
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 136LL) + v66 + 8) = v156;
      v68 = *(_QWORD *)(*(_QWORD *)(a1 + 136) + 136LL);
      *(_QWORD *)(v68 + v66 + 16) = v11;
      *(_QWORD *)(v68 + v66 + 24) = v14;
      *(_QWORD *)(v68 + v66 + 32) = v166;
      *(_QWORD *)(v68 + v66 + 40) = v10;
      *(float *)(v68 + v66 + 48) = v15;
      *(_DWORD *)(v68 + v66 + 52) = v176;
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 136LL) + v66 + 40) = v62;
      if ( _InterlockedExchange((volatile __int32 *)(*(_QWORD *)(a1 + 136) + 176LL), 0) == 1 )
      {
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 136LL) + v66 + 52) = 1;
      }
      v69 = *(_QWORD *)(a1 + 136);
      if ( *(_DWORD *)(*(_QWORD *)(v69 + 96) + 152LL) != -1 )
      {
        v70 = *(_DWORD *)(*(_QWORD *)(v69 + 88) + 12LL);
        v171 = v70;
        v71 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 88LL) + 8LL);
        if ( v70 >= (unsigned int)v54 || v71 >= (unsigned int)v54 )
        {
LABEL_79:
          AudCPTraceLoggingErrorHelper("IsValidQueueIndex");
          goto LABEL_80;
        }
        v72 = v70 + 1;
        v73 = *(_QWORD **)(a1 + 136);
        v56 = 0LL;
        v74 = v73[19];
        if ( v72 != *(_DWORD *)(v73[12] + 132LL) )
        {
          v56 = v72;
        }
        v75 = v73[17];
        v76 = (unsigned __int64)v171 << 6;
        *(_OWORD *)(v76 + v74) = *(_OWORD *)(v75 + v66);
        *(_OWORD *)(v76 + v74 + 16) = *(_OWORD *)(v75 + v66 + 16);
        *(_OWORD *)(v76 + v74 + 32) = *(_OWORD *)(v75 + v66 + 32);
        *(_OWORD *)(v76 + v74 + 48) = *(_OWORD *)(v75 + v66 + 48);
        _InterlockedExchange((volatile __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 88LL) + 12LL), v56);
        if ( (_DWORD)v56 == v71 )
        {
          v77 = *(_QWORD *)(a1 + 136);
          v78 = 0;
          if ( v71 + 1 != *(_DWORD *)(*(_QWORD *)(v77 + 96) + 132LL) )
          {
            v78 = v71 + 1;
          }
          _InterlockedExchange((volatile __int32 *)(*(_QWORD *)(v77 + 88) + 8LL), v78);
        }
        v67 = v166;
      }
      _InterlockedExchange((volatile __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 88LL) + 4LL), v157);
      if ( (byte_1400E5EC1 & 4) != 0 )
      {
        McTemplateU0pqxxxxx_EventWriteTransfer(
          *(int *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 136LL) + v66 + 52),
          v67,
          *(_QWORD *)(a1 + 136),
          v56,
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 136LL) + v66 + 52),
          v67,
          v62,
          v11,
          v14);
        if ( (byte_1400E5EC1 & 4) != 0 )
        {
          McTemplateU0pqqqx_EventWriteTransfer(
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 136LL) + v66 + 40),
            v79,
            *(_QWORD *)(a1 + 136),
            v160,
            v158,
            0,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 136LL) + v66 + 40));
        }
      }
LABEL_91:
      v80 = *(_QWORD *)(a1 + 136);
      v81 = *(unsigned int *)v164;
      v82 = *(_DWORD *)(v80 + 104);
      v83 = *(_DWORD *)v164 / v82;
      v177 = *(_DWORD *)(v173 + 12);
      v172 = *(_DWORD *)(*(_QWORD *)(v80 + 96) + 160LL);
      v84 = *(unsigned int *)(*(_QWORD *)(v80 + 88) + 4LL);
      v85 = (double)(int)v83 * 10000000.0 / *(float *)(v80 + 172);
      v161 = *(_DWORD *)(*(_QWORD *)(v80 + 88) + 4LL);
      v86 = **(unsigned int **)(v80 + 88);
      v87 = *(unsigned int *)(*(_QWORD *)(v80 + 96) + 132LL);
      if ( (unsigned int)v84 >= (unsigned int)v87 || (unsigned int)v86 >= (unsigned int)v87 )
      {
        goto LABEL_113;
      }
      v88 = 0LL;
      if ( (_DWORD)v84 + 1 != (_DWORD)v87 )
      {
        v88 = (unsigned int)(v84 + 1);
      }
      v165 = v88;
      if ( (_DWORD)v88 == (_DWORD)v86 )
      {
        AEWMILOG_DROP(v88, *(void **)(a1 + 136), v81, (unsigned int)v84, v86);
LABEL_114:
        AudCPTraceLoggingErrorHelper(
          "CCrossProcessServerOutputEndpointRT<class CCrossProcessServerOutputEndpoint<struct StaticControlData_V0,struct"
          " VolatileControlData_V0,struct ControlData_V0>,struct CpuAudioEndpoint_typetraits>::AddTimestampMessage");
LABEL_125:
        a2 = v17;
        _InterlockedAdd64((volatile signed __int64 *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 88LL) + 16LL), v17);
        goto LABEL_41;
      }
      v167 = v166 - v83;
      v89 = (v17 - (unsigned int)v81) / v82;
      v90 = 12;
      v91 = v15;
      v92 = v10 + (unsigned int)(int)(v85 + 0.5);
      v169 = v92;
      if ( (unsigned int)v87 > 5 )
      {
        v90 = 4;
      }
      v159 = v90;
      if ( v11 < v14 )
      {
        v97 = v14 - v11;
        if ( (__int64)(v14 - v11) < 0 )
        {
          v99 = v97 & 1 | ((v14 - v11) >> 1);
          v98 = (double)(int)v99 + (double)(int)v99;
        }
        else
        {
          v98 = (double)v97;
        }
        v96 = v92 + (unsigned int)(int)(v98 * 10000000.0 / v91 + 0.5);
      }
      else
      {
        v93 = v11 - v14;
        if ( (__int64)(v11 - v14) < 0 )
        {
          v95 = v93 & 1 | ((v11 - v14) >> 1);
          v94 = (double)(int)v95 + (double)(int)v95;
        }
        else
        {
          v94 = (double)v93;
        }
        v96 = v92 - (unsigned int)(int)(v94 * 10000000.0 / v91 + 0.5);
      }
      v100 = v167;
      v101 = v84 << 6;
      *(_DWORD *)(v101 + *(_QWORD *)(*(_QWORD *)(a1 + 136) + 136LL)) = 1;
      *(_DWORD *)(v101 + *(_QWORD *)(*(_QWORD *)(a1 + 136) + 136LL) + 4) = v172;
      *(_DWORD *)(v101 + *(_QWORD *)(*(_QWORD *)(a1 + 136) + 136LL) + 56) = v89;
      *(_DWORD *)(v101 + *(_QWORD *)(*(_QWORD *)(a1 + 136) + 136LL) + 8) = v177;
      v102 = *(_QWORD *)(*(_QWORD *)(a1 + 136) + 136LL);
      *(_QWORD *)(v101 + v102 + 16) = v11;
      *(_QWORD *)(v101 + v102 + 24) = v14;
      *(_QWORD *)(v101 + v102 + 32) = v167;
      *(_QWORD *)(v101 + v102 + 40) = v169;
      *(float *)(v101 + v102 + 48) = v15;
      *(_DWORD *)(v101 + v102 + 52) = 2;
      *(_QWORD *)(v101 + *(_QWORD *)(*(_QWORD *)(a1 + 136) + 136LL) + 40) = v96;
      if ( _InterlockedExchange((volatile __int32 *)(*(_QWORD *)(a1 + 136) + 176LL), 0) == 1 )
      {
        *(_DWORD *)(v101 + *(_QWORD *)(*(_QWORD *)(a1 + 136) + 136LL) + 52) = 1;
      }
      v103 = *(_QWORD *)(a1 + 136);
      if ( *(_DWORD *)(*(_QWORD *)(v103 + 96) + 152LL) != -1 )
      {
        v104 = *(unsigned int *)(*(_QWORD *)(v103 + 88) + 12LL);
        v105 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 88LL) + 8LL);
        if ( (unsigned int)v104 >= (unsigned int)v87 || v105 >= (unsigned int)v87 )
        {
LABEL_113:
          AudCPTraceLoggingErrorHelper("IsValidQueueIndex");
          goto LABEL_114;
        }
        v106 = *(_QWORD **)(a1 + 136);
        v87 = 0LL;
        v107 = v106[19];
        if ( (_DWORD)v104 + 1 != *(_DWORD *)(v106[12] + 132LL) )
        {
          v87 = (unsigned int)(v104 + 1);
        }
        v108 = v106[17];
        v109 = v104 << 6;
        *(_OWORD *)(v109 + v107) = *(_OWORD *)(v101 + v108);
        *(_OWORD *)(v109 + v107 + 16) = *(_OWORD *)(v101 + v108 + 16);
        *(_OWORD *)(v109 + v107 + 32) = *(_OWORD *)(v101 + v108 + 32);
        *(_OWORD *)(v109 + v107 + 48) = *(_OWORD *)(v101 + v108 + 48);
        _InterlockedExchange((volatile __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 88LL) + 12LL), v87);
        if ( (_DWORD)v87 == v105 )
        {
          v110 = *(_QWORD *)(a1 + 136);
          v111 = 0;
          if ( v105 + 1 != *(_DWORD *)(*(_QWORD *)(v110 + 96) + 132LL) )
          {
            v111 = v105 + 1;
          }
          _InterlockedExchange((volatile __int32 *)(*(_QWORD *)(v110 + 88) + 8LL), v111);
        }
        v100 = v167;
      }
      _InterlockedExchange((volatile __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 88LL) + 4LL), v165);
      if ( (byte_1400E5EC1 & 4) != 0 )
      {
        McTemplateU0pqxxxxx_EventWriteTransfer(
          *(int *)(v101 + *(_QWORD *)(*(_QWORD *)(a1 + 136) + 136LL) + 52),
          v100,
          *(_QWORD *)(a1 + 136),
          v87,
          *(_DWORD *)(v101 + *(_QWORD *)(*(_QWORD *)(a1 + 136) + 136LL) + 52),
          v100,
          v96,
          v11,
          v14);
        if ( (byte_1400E5EC1 & 4) != 0 )
        {
          McTemplateU0pqqqx_EventWriteTransfer(
            *(_QWORD *)(v101 + *(_QWORD *)(*(_QWORD *)(a1 + 136) + 136LL) + 40),
            v112,
            *(_QWORD *)(a1 + 136),
            v159,
            v161,
            0,
            *(_QWORD *)(v101 + *(_QWORD *)(*(_QWORD *)(a1 + 136) + 136LL) + 40));
        }
      }
      goto LABEL_125;
    }
    v113 = *(_DWORD *)(*(_QWORD *)(v9 + 88) + 4LL);
    v114 = *(unsigned int **)(*(_QWORD *)(a1 + 136) + 88LL);
    v115 = *v114;
    v116 = *(_QWORD *)(a1 + 136);
    v117 = *(unsigned int *)(*(_QWORD *)(v116 + 96) + 132LL);
    if ( v113 >= (unsigned int)v117 || v115 >= (unsigned int)v117 )
    {
      goto LABEL_177;
    }
    v118 = 0;
    if ( v113 + 1 != (_DWORD)v117 )
    {
      v118 = v113 + 1;
    }
    if ( v118 == v115 )
    {
      AEWMILOG_DROP((__int64)v114, (void *)v116, v8, v113, *v114);
LABEL_178:
      AudCPTraceLoggingErrorHelper(
        "CCrossProcessServerOutputEndpointRT<class CCrossProcessServerOutputEndpoint<struct StaticControlData_V0,struct V"
        "olatileControlData_V0,struct ControlData_V0>,struct CpuAudioEndpoint_typetraits>::AddTimestampMessage");
LABEL_188:
      v2 = v173;
      if ( *(_DWORD *)(v173 + 12) )
      {
        a2 = *(unsigned int *)v163;
        _InterlockedAdd64(
          (volatile signed __int64 *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 88LL) + 16LL),
          *(unsigned int *)v163);
      }
      goto LABEL_42;
    }
    if ( (unsigned int)v117 <= 5 )
    {
      v119 = 8;
    }
    else
    {
      v119 = 2;
      v120 = v113 - v115;
      if ( v115 > v113 )
      {
        v120 = v113 - v115 + v117;
      }
      if ( v120 >= 5 )
      {
        v121 = *(_QWORD *)(v116 + 136);
        v122 = v113 - 1;
        if ( !v113 )
        {
          v122 = v117 - 1;
        }
        v162 = v122;
        v123 = (unsigned __int64)v122 << 6;
        v124 = *(_DWORD *)(v121 + v123) != 1;
        if ( *(_DWORD *)(v116 + 176) || v174 != 1 || *(_DWORD *)(a1 + 132) != 2 )
        {
          v124 = (*(_DWORD *)(v121 + ((unsigned __int64)v122 << 6)) != 1) + 2;
        }
        v125 = v124 | 4;
        if ( *(_DWORD *)(v121 + v123 + 8) == 1 )
        {
          v125 = v124;
        }
        v126 = v125 | 8;
        if ( (*(_DWORD *)(v121 + v123 + 52) & 0xFFFFFFFC) == 0 )
        {
          v126 = v125;
        }
        if ( *(float *)(v121 + v123 + 48) != v15 )
        {
          v126 |= 0x10u;
        }
        v127 = *(unsigned int *)(v121 + v123 + 56);
        v128 = v126 | 0x20;
        if ( (unsigned int)v127 < *(_DWORD *)(v116 + 112) )
        {
          v128 = v126;
        }
        v129 = v128 | 0x40;
        if ( *(_DWORD *)(v121 + v123 + 4) + *(_DWORD *)(v116 + 104) * (_DWORD)v127 == v170 )
        {
          v129 = v128;
        }
        if ( v127 + *(_QWORD *)(v121 + v123 + 16) != v11 || v127 + *(_QWORD *)(v121 + v123 + 24) != v14 )
        {
          v129 |= 0x80u;
        }
        LODWORD(v8) = v174;
        v10 = *(_QWORD *)(a1 + 120);
        if ( v129 )
        {
          v130 = 0;
          v119 = 1;
        }
        else
        {
          v118 = v113;
          v119 = 0;
          v113 = v162;
          v130 = 1;
        }
LABEL_160:
        v131 = v15;
        if ( v11 < v14 )
        {
          v136 = v14 - v11;
          if ( (__int64)(v14 - v11) < 0 )
          {
            v138 = v136 & 1 | ((v14 - v11) >> 1);
            v137 = (double)(int)v138 + (double)(int)v138;
          }
          else
          {
            v137 = (double)v136;
          }
          v135 = v10 + (unsigned int)(int)(v137 * 10000000.0 / v131 + 0.5);
        }
        else
        {
          v132 = v11 - v14;
          if ( (__int64)(v11 - v14) < 0 )
          {
            v134 = v132 & 1 | ((v11 - v14) >> 1);
            v133 = (double)(int)v134 + (double)(int)v134;
          }
          else
          {
            v133 = (double)v132;
          }
          v135 = v10 - (unsigned int)(int)(v133 * 10000000.0 / v131 + 0.5);
        }
        v139 = *(_QWORD *)(v116 + 136);
        v140 = (unsigned __int64)v113 << 6;
        v141 = v130 == 0;
        a2 = v155;
        if ( v141 )
        {
          *(_DWORD *)(v139 + ((unsigned __int64)v113 << 6)) = 1;
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 136LL) + v140 + 4) = v170;
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 136LL) + v140 + 56) = v155;
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 136LL) + v140 + 8) = v8;
          v142 = *(_QWORD *)(*(_QWORD *)(a1 + 136) + 136LL);
          *(_QWORD *)(v142 + v140 + 16) = v11;
          *(_QWORD *)(v142 + v140 + 24) = v14;
          *(_QWORD *)(v142 + v140 + 32) = v166;
          *(_QWORD *)(v142 + v140 + 40) = v168;
          *(float *)(v142 + v140 + 48) = v15;
          *(_DWORD *)(v142 + v140 + 52) = v176;
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 136LL) + v140 + 40) = v135;
        }
        else
        {
          *(_DWORD *)(v139 + v140 + 56) += v155;
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 136LL) + v140 + 32) += v166;
        }
        if ( _InterlockedExchange((volatile __int32 *)(*(_QWORD *)(a1 + 136) + 176LL), 0) == 1 )
        {
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 136LL) + v140 + 52) = 1;
        }
        v143 = *(_QWORD *)(a1 + 136);
        if ( *(_DWORD *)(*(_QWORD *)(v143 + 96) + 152LL) != -1 )
        {
          v144 = *(unsigned int *)(*(_QWORD *)(v143 + 88) + 12LL);
          v145 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 88LL) + 8LL);
          if ( (unsigned int)v144 >= (unsigned int)v117 || v145 >= (unsigned int)v117 )
          {
LABEL_177:
            AudCPTraceLoggingErrorHelper("IsValidQueueIndex");
            goto LABEL_178;
          }
          a2 = *(_QWORD *)(a1 + 136);
          v117 = 0LL;
          v146 = *(_QWORD *)(a2 + 152);
          if ( (_DWORD)v144 + 1 != *(_DWORD *)(*(_QWORD *)(a2 + 96) + 132LL) )
          {
            v117 = (unsigned int)(v144 + 1);
          }
          v147 = *(_QWORD *)(a2 + 136);
          v148 = v144 << 6;
          *(_OWORD *)(v146 + v148) = *(_OWORD *)(v147 + ((unsigned __int64)v113 << 6));
          *(_OWORD *)(v146 + v148 + 16) = *(_OWORD *)(v147 + v140 + 16);
          *(_OWORD *)(v146 + v148 + 32) = *(_OWORD *)(v147 + v140 + 32);
          *(_OWORD *)(v146 + v148 + 48) = *(_OWORD *)(v147 + v140 + 48);
          _InterlockedExchange((volatile __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 88LL) + 12LL), v117);
          if ( (_DWORD)v117 == v145 )
          {
            v149 = *(_QWORD *)(a1 + 136);
            a2 = v145 + 1;
            v150 = 0;
            if ( (_DWORD)a2 != *(_DWORD *)(*(_QWORD *)(v149 + 96) + 132LL) )
            {
              v150 = v145 + 1;
            }
            _InterlockedExchange((volatile __int32 *)(*(_QWORD *)(v149 + 88) + 8LL), v150);
          }
        }
        _InterlockedExchange((volatile __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 88LL) + 4LL), v118);
        if ( (byte_1400E5EC1 & 4) != 0 )
        {
          McTemplateU0pqxxxxx_EventWriteTransfer(
            *(int *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 136LL) + v140 + 52),
            a2,
            *(_QWORD *)(a1 + 136),
            v117,
            *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 136LL) + v140 + 52),
            v166,
            v135,
            v11,
            v14);
          if ( (byte_1400E5EC1 & 4) != 0 )
          {
            v151 = *(_QWORD *)(a1 + 136);
            v154 = *(_QWORD *)(*(_QWORD *)(v151 + 136) + v140 + 40);
            McTemplateU0pqqqx_EventWriteTransfer(v154, a2, v151, v119, v113, v129, v154);
          }
        }
        goto LABEL_188;
      }
    }
    v130 = 0;
    LOBYTE(v129) = 0;
    goto LABEL_160;
  }
LABEL_42:
  v42 = *(_QWORD *)(a1 + 136);
  *(_DWORD *)(v42 + 504) = 3;
  if ( (byte_1400E5EC1 & 4) != 0 )
  {
    LODWORD(v42) = McTemplateU0pqxxx_EventWriteTransfer(
                     *(unsigned int *)(v2 + 8),
                     a2,
                     *(_QWORD *)(a1 + 136),
                     12,
                     *(_DWORD *)(v2 + 8),
                     0,
                     *(_DWORD *)(v2 + 12));
  }
  return v42;
}
