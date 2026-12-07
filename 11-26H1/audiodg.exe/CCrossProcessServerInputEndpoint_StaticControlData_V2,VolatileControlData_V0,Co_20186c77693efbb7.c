/*
 * XREFs of ?GetInputDataPointer@?$CCrossProcessServerInputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@UEAAXPEAUAPO_CONNECTION_PROPERTY@@PEAUAE_CURRENT_POSITION@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AudCPTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?F32InTOF32@@YAMPEAE@Z
 *     ?F32OutTOF32@@YAXPEAEM@Z
 *     ?F32TOI16@@YAXPEAEM@Z
 *     ?F32TOI20@@YAXPEAEM@Z
 *     ?F32TOI32@@YAXPEAEM@Z
 *     ?F32TOUI8@@YAXPEAEM@Z
 *     ?Glitch@CCrossProcessEndpointTraceLogger@@QEAAXW4CpGlitchEvent@@PEBDI@Z
 *     ?I16TOF32@@YAMPEAE@Z
 *     ?I20TOF32@@YAMPEAE@Z
 *     ?I32TOF32@@YAMPEAE@Z
 *     ?SetStep@CFadeWindowLUT@@QEAAXIW4FadeType@1@@Z
 *     ?UI8TOF32@@YAMPEAE@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0p_EventWriteTransfer
 *     McTemplateU0pqqqq_EventWriteTransfer
 *     McTemplateU0pqxxx_EventWriteTransfer
 *     memcpy_0
 *     memset_0
 */

ULONG __fastcall CCrossProcessServerInputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::GetInputDataPointer(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // r9
  __int16 **v4; // r13
  __int64 v5; // rdi
  unsigned int v6; // esi
  unsigned __int32 v7; // eax
  int v8; // ebx
  int v9; // r14d
  int v10; // ebp
  __int64 v11; // r10
  int v12; // edx
  unsigned int v13; // ebp
  __int64 v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // r8
  __int64 v18; // rbx
  __int64 v19; // r10
  unsigned int v20; // ebx
  __int64 v21; // r8
  unsigned int v22; // r9d
  unsigned int v23; // eax
  __int64 v24; // rbx
  __int64 v25; // rax
  int v26; // r12d
  int v27; // edx
  __int64 v28; // rcx
  unsigned __int8 *v29; // rbx
  float v30; // xmm2_4
  int v31; // r15d
  float v32; // xmm6_4
  float v33; // xmm1_4
  float v34; // xmm6_4
  float v35; // xmm0_4
  float v36; // xmm2_4
  int v37; // r15d
  float v38; // xmm6_4
  float v39; // xmm1_4
  float v40; // xmm6_4
  float v41; // xmm0_4
  char v42; // dl
  void (__fastcall *v43)(unsigned __int8 *, float); // r15
  float (__fastcall *v44)(unsigned __int8 *); // r12
  int v45; // edi
  float v46; // xmm2_4
  int v47; // r15d
  float v48; // xmm6_4
  float v49; // xmm1_4
  float v50; // xmm6_4
  float v51; // xmm0_4
  float v52; // xmm2_4
  int v53; // r15d
  float v54; // xmm6_4
  float v55; // xmm1_4
  float v56; // xmm6_4
  float v57; // xmm0_4
  float v58; // xmm2_4
  int v59; // r15d
  float v60; // xmm6_4
  float v61; // xmm1_4
  float v62; // xmm6_4
  float v63; // xmm0_4
  __int64 v64; // rbp
  __int64 v65; // rdx
  __int64 v66; // rcx
  __int64 v67; // rax
  char v68; // bl
  __int64 v69; // r8
  __int64 v70; // rsi
  signed __int32 v71; // eax
  signed __int32 v72; // ett
  signed __int32 v73; // r9d
  ULONG result; // eax
  __int64 v75; // rcx
  int v76; // r12d
  unsigned int v77; // r15d
  __int64 v78; // rcx
  unsigned int v79; // ebx
  _QWORD *v80; // r8
  const void *v81; // rdx
  void *v82; // rcx
  unsigned int v83; // ebp
  __int64 v84; // r15
  __int64 v85; // rcx
  int v86; // edx
  unsigned int v87; // ebx
  bool v88; // zf
  __int64 v89; // rcx
  unsigned int v90; // ebp
  __int64 v91; // r9
  unsigned __int64 v92; // r8
  unsigned __int8 *v93; // rbx
  unsigned int v94; // ebp
  __int16 *v95; // rdx
  unsigned int v96; // ecx
  int v97; // r10d
  int v98; // ecx
  int v99; // ecx
  unsigned __int64 v100; // r13
  __int64 v101; // rcx
  float v102; // xmm1_4
  float v103; // xmm2_4
  float v104; // xmm0_4
  float v105; // xmm1_4
  float v106; // xmm6_4
  unsigned int v107; // r15d
  float v108; // xmm0_4
  float v109; // xmm1_4
  float v110; // xmm2_4
  float v111; // xmm0_4
  float v112; // xmm1_4
  float v113; // xmm6_4
  unsigned int v114; // r15d
  float v115; // xmm0_4
  void (__fastcall *v116)(unsigned __int8 *, float); // r15
  float (__fastcall *v117)(unsigned __int8 *); // r12
  unsigned int v118; // edi
  float v119; // xmm1_4
  float v120; // xmm2_4
  float v121; // xmm0_4
  float v122; // xmm1_4
  float v123; // xmm6_4
  unsigned int v124; // r15d
  float v125; // xmm0_4
  float v126; // xmm1_4
  float v127; // xmm2_4
  float v128; // xmm0_4
  float v129; // xmm1_4
  float v130; // xmm6_4
  unsigned int v131; // r15d
  float v132; // xmm0_4
  float v133; // xmm1_4
  float v134; // xmm2_4
  float v135; // xmm0_4
  float v136; // xmm1_4
  float v137; // xmm6_4
  unsigned int v138; // r15d
  float v139; // xmm0_4
  size_t Size; // [rsp+40h] [rbp-68h]
  int v141; // [rsp+48h] [rbp-60h]
  ULONG v142; // [rsp+4Ch] [rbp-5Ch]
  unsigned __int64 v145; // [rsp+B8h] [rbp+10h]
  int v147; // [rsp+C8h] [rbp+20h]
  unsigned int v148; // [rsp+C8h] [rbp+20h]

  Size = 0LL;
  v3 = a3;
  v4 = (__int16 **)a2;
  v5 = a1;
  if ( (byte_1400E5EC1 & 4) != 0 )
  {
    McTemplateU0pqxxx_EventWriteTransfer(
      *(unsigned int *)(a2 + 8),
      a2,
      *(_QWORD *)(a1 + 248),
      5,
      *(_DWORD *)(a2 + 8),
      *(_DWORD *)(a2 + 12),
      0);
    v3 = a3;
  }
  v6 = *((_DWORD *)v4 + 2);
  *(_DWORD *)(*(_QWORD *)(v5 + 248) + 504LL) = 2;
  v7 = _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v5 + 248) + 88LL) + 164LL), 0, 0);
  v8 = *(_DWORD *)(v5 + 88);
  v9 = 1;
  v147 = v8;
  v10 = v7 & 1;
  v142 = v10;
  if ( (v7 & 1) == 0 && (v11 = *(_QWORD *)(v5 + 248), (*(_BYTE *)(v11 + 192) & 1) == 0)
    || (v11 = *(_QWORD *)(v5 + 248), !v6) )
  {
    if ( (byte_1400E5EC1 & 4) != 0 )
    {
      McTemplateU0pqxxx_EventWriteTransfer(v7 & 1, v7, v11, 23, v7, v6, 101);
      v11 = *(_QWORD *)(v5 + 248);
    }
    if ( v8 != v10 && !(_BYTE)v10 )
    {
      v12 = 128;
      if ( *(_DWORD *)(v11 + 120) != 8 )
      {
        v12 = 0;
      }
      v13 = *(_DWORD *)(v11 + 104) * v6;
      memset_0(*(void **)(v11 + 128), v12, v13);
      v14 = _InterlockedCompareExchange64(
              (volatile signed __int64 *)(*(_QWORD *)(*(_QWORD *)(v5 + 248) + 88LL) + 16LL),
              0LL,
              0LL);
      v15 = *(_QWORD *)(*(_QWORD *)(v5 + 248) + 88LL);
      v16 = _InterlockedCompareExchange64((volatile signed __int64 *)(v15 + 24), 0LL, 0LL);
      if ( v14 < 0 || v16 < 0 )
      {
        v17 = *(_QWORD *)(v5 + 248);
        v18 = *(_QWORD *)(v17 + 88);
        if ( (byte_1400E5EC1 & 4) != 0 )
        {
          McTemplateU0p_EventWriteTransfer(0LL, v15, v17);
        }
        AudCPTraceLoggingErrorHelper(
          "CCrossProcessBaseEndpointRT<struct VolatileControlData_V0>::IsValidOffset",
          0x5Au,
          2147500037LL);
        _InterlockedAnd((volatile signed __int32 *)(v18 + 164), 0xFFFFFFFE);
      }
      else if ( v14 >= (unsigned __int64)v16 )
      {
        v19 = *(_QWORD *)(v5 + 248);
        v20 = v14 - v16;
        v21 = *(_QWORD *)(v19 + 96);
        v22 = v16 % (unsigned __int64)*(unsigned int *)(v19 + 168) + *(_DWORD *)(v21 + 160);
        if ( v20 < v13 )
        {
          v13 = v20;
        }
        v23 = v13;
        if ( v13 >= *(_DWORD *)(v21 + 164) - v22 )
        {
          v23 = *(_DWORD *)(v21 + 164) - v22;
        }
        v24 = v23;
        memcpy_0(*(void **)(v19 + 128), (const void *)(*(_QWORD *)(v19 + 80) + v22), v23);
        memcpy_0(
          (void *)(v24 + *(_QWORD *)(*(_QWORD *)(v5 + 248) + 128LL)),
          (const void *)(*(_QWORD *)(*(_QWORD *)(v5 + 248) + 80LL)
                       + *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v5 + 248) + 96LL) + 160LL)),
          v13 - (unsigned int)v24);
      }
      if ( v6 )
      {
        v25 = *(_QWORD *)(v5 + 248);
        v26 = *(_DWORD *)(v25 + 108);
        v141 = v26;
        if ( v26 )
        {
          v27 = *(_DWORD *)(v25 + 120);
          v28 = v5 + 92;
          v29 = *(unsigned __int8 **)(v25 + 128);
          v148 = *(_DWORD *)(v25 + 116);
          if ( v27 == 8 )
          {
            CFadeWindowLUT::SetStep(v28, v6, 1);
            do
            {
              v58 = *(float *)(v5 + 228);
              v59 = v26;
              v60 = *(float *)(v5 + 4LL * (unsigned int)(int)v58 + 92);
              v61 = (float)(v58 - (float)(int)v58) * *(float *)(v5 + 4LL * (unsigned int)(int)v58 + 160);
              *(float *)(v5 + 228) = v58 + *(float *)(v5 + 232);
              v62 = (float)((float)(v60 - v61) * *(float *)(v5 + 244)) + *(float *)(v5 + 240);
              do
              {
                v63 = UI8TOF32(v29);
                F32TOUI8(v29, v63 * v62);
                v29 += (unsigned __int64)v148 >> 3;
                --v59;
              }
              while ( v59 );
              --v6;
            }
            while ( v6 );
          }
          else if ( v27 == 16 )
          {
            CFadeWindowLUT::SetStep(v28, v6, 1);
            do
            {
              v52 = *(float *)(v5 + 228);
              v53 = v26;
              v54 = *(float *)(v5 + 4LL * (unsigned int)(int)v52 + 92);
              v55 = (float)(v52 - (float)(int)v52) * *(float *)(v5 + 4LL * (unsigned int)(int)v52 + 160);
              *(float *)(v5 + 228) = v52 + *(float *)(v5 + 232);
              v56 = (float)((float)(v54 - v55) * *(float *)(v5 + 244)) + *(float *)(v5 + 240);
              do
              {
                v57 = I16TOF32(v29);
                F32TOI16(v29, v57 * v56);
                v29 += (unsigned __int64)v148 >> 3;
                --v53;
              }
              while ( v53 );
              --v6;
            }
            while ( v6 );
          }
          else if ( v27 == 20 )
          {
            CFadeWindowLUT::SetStep(v28, v6, 1);
            do
            {
              v46 = *(float *)(v5 + 228);
              v47 = v26;
              v48 = *(float *)(v5 + 4LL * (unsigned int)(int)v46 + 92);
              v49 = (float)(v46 - (float)(int)v46) * *(float *)(v5 + 4LL * (unsigned int)(int)v46 + 160);
              *(float *)(v5 + 228) = v46 + *(float *)(v5 + 232);
              v50 = (float)((float)(v48 - v49) * *(float *)(v5 + 244)) + *(float *)(v5 + 240);
              do
              {
                v51 = I20TOF32(v29);
                F32TOI20(v29, v51 * v50);
                v29 += (unsigned __int64)v148 >> 3;
                --v47;
              }
              while ( v47 );
              --v6;
            }
            while ( v6 );
          }
          else
          {
            if ( v27 == 24 )
            {
              if ( *(_DWORD *)(v25 + 116) == 32 )
              {
                v42 = 1;
                v43 = F32TOI24W;
              }
              else
              {
                v42 = 0;
                v43 = F32TOI24;
              }
              v44 = I24WTOF32;
              if ( !v42 )
              {
                v44 = I24TOF32;
              }
              CFadeWindowLUT::SetStep(v28, v6, 1);
              do
              {
                *(float *)(v5 + 228) = *(float *)(v5 + 228) + *(float *)(v5 + 232);
                v45 = v141;
                do
                {
                  v44(v29);
                  ((void (__fastcall *)(unsigned __int8 *))v43)(v29);
                  v29 += (unsigned __int64)v148 >> 3;
                  --v45;
                }
                while ( v45 );
                v5 = a1;
                --v6;
              }
              while ( v6 );
            }
            else if ( *(_DWORD *)(v25 + 124) == 3 )
            {
              CFadeWindowLUT::SetStep(v28, v6, 1);
              do
              {
                v30 = *(float *)(v5 + 228);
                v31 = v26;
                v32 = *(float *)(v5 + 4LL * (unsigned int)(int)v30 + 92);
                v33 = (float)(v30 - (float)(int)v30) * *(float *)(v5 + 4LL * (unsigned int)(int)v30 + 160);
                *(float *)(v5 + 228) = v30 + *(float *)(v5 + 232);
                v34 = (float)((float)(v32 - v33) * *(float *)(v5 + 244)) + *(float *)(v5 + 240);
                do
                {
                  v35 = F32InTOF32(v29);
                  F32OutTOF32((float *)v29, v35 * v34);
                  v29 += (unsigned __int64)v148 >> 3;
                  --v31;
                }
                while ( v31 );
                --v6;
              }
              while ( v6 );
            }
            else
            {
              CFadeWindowLUT::SetStep(v28, v6, 1);
              do
              {
                v36 = *(float *)(v5 + 228);
                v37 = v26;
                v38 = *(float *)(v5 + 4LL * (unsigned int)(int)v36 + 92);
                v39 = (float)(v36 - (float)(int)v36) * *(float *)(v5 + 4LL * (unsigned int)(int)v36 + 160);
                *(float *)(v5 + 228) = v36 + *(float *)(v5 + 232);
                v40 = (float)((float)(v38 - v39) * *(float *)(v5 + 244)) + *(float *)(v5 + 240);
                do
                {
                  v41 = I32TOF32(v29);
                  F32TOI32(v29, v41 * v40);
                  v29 += (unsigned __int64)v148 >> 3;
                  --v37;
                }
                while ( v37 );
                --v6;
              }
              while ( v6 );
            }
            v9 = 1;
          }
          v4 = (__int16 **)a2;
        }
      }
      goto LABEL_72;
    }
LABEL_71:
    v9 = 2;
LABEL_72:
    *((_DWORD *)v4 + 3) = v9;
    *v4 = *(__int16 **)(*(_QWORD *)(v5 + 248) + 128LL);
    v72 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 248) + 88LL) + 164LL);
    v71 = _InterlockedCompareExchange(
            (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v5 + 248) + 88LL) + 164LL),
            v72 & 0xFFFFFFFD,
            v72);
    if ( v72 != v71 )
    {
      do
      {
        v73 = v71;
        v71 = _InterlockedCompareExchange(
                (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v5 + 248) + 88LL) + 164LL),
                v71 & 0xFFFFFFFD,
                v71);
      }
      while ( v71 != v73 );
    }
    goto LABEL_74;
  }
  v64 = _InterlockedCompareExchange64((volatile signed __int64 *)(*(_QWORD *)(v11 + 88) + 16LL), 0LL, 0LL);
  v65 = *(_QWORD *)(*(_QWORD *)(v5 + 248) + 88LL);
  v66 = 0LL;
  v67 = _InterlockedCompareExchange64((volatile signed __int64 *)(v65 + 24), 0LL, 0LL);
  v68 = v67;
  if ( v64 < 0 || v67 < 0 )
  {
    v69 = *(_QWORD *)(v5 + 248);
    v70 = *(_QWORD *)(v69 + 88);
    if ( (byte_1400E5EC1 & 4) != 0 )
    {
      McTemplateU0p_EventWriteTransfer(0LL, v65, v69);
    }
    AudCPTraceLoggingErrorHelper(
      "CCrossProcessBaseEndpointRT<struct VolatileControlData_V0>::IsValidOffset",
      0x5Au,
      2147500037LL);
    _InterlockedAnd((volatile signed __int32 *)(v70 + 164), 0xFFFFFFFE);
    goto LABEL_69;
  }
  if ( v64 < (unsigned __int64)v67 )
  {
LABEL_69:
    if ( (byte_1400E5EC1 & 4) != 0 )
    {
      McTemplateU0pqxxx_EventWriteTransfer(v66, v65, *(_QWORD *)(v5 + 248), 23, v64, v68, 102);
    }
    goto LABEL_71;
  }
  v75 = *(_QWORD *)(v5 + 248);
  v145 = *(unsigned int *)(v75 + 168);
  v76 = *(_DWORD *)(*(_QWORD *)(v75 + 96) + 160LL);
  LODWORD(Size) = v64 - v67;
  v77 = v67 % v145 + v76;
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v75 + 88) + 176LL), 0, 0) )
  {
    v6 = (unsigned int)(v64 - v67) / *(_DWORD *)(*(_QWORD *)(v5 + 248) + 104LL);
    if ( v6 >= *((_DWORD *)v4 + 2) )
    {
      v6 = *((_DWORD *)v4 + 2);
    }
    *((_DWORD *)v4 + 2) = v6;
    *(_DWORD *)(*(_QWORD *)(v5 + 248) + 508LL) = v6;
  }
  (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(v5 + 248) + 80LL))(*(_QWORD *)(v5 + 248), v3, v67);
  v78 = *(_QWORD *)(v5 + 248);
  v79 = *(_DWORD *)(v78 + 104) * v6;
  *(_DWORD *)(v5 + 80) = 0;
  BYTE4(Size) = v79;
  if ( v79 > (unsigned int)Size )
  {
    if ( !*(_BYTE *)(v5 + 84) )
    {
      if ( (byte_1400E5EC1 & 1) != 0 )
      {
        McTemplateU0pqqqq_EventWriteTransfer(
          v78,
          (const EVENT_DESCRIPTOR *)"!",
          v78,
          v76 + v64 % v145,
          v77,
          *(_DWORD *)(v78 + 168),
          v79 - Size);
      }
      if ( v64 )
      {
        CCrossProcessEndpointTraceLogger::Glitch(
          *(_QWORD *)(v5 + 248) + 216LL,
          5u,
          (const unsigned __int16 *)"CpGlitchEvent::SERVER_INPUT_STARVATION");
      }
    }
    if ( !(_DWORD)Size )
    {
      *(_DWORD *)(v5 + 80) = v79;
      goto LABEL_71;
    }
    v80 = *(_QWORD **)(v5 + 248);
    v81 = (const void *)(v80[10] + v77);
    v82 = (void *)v80[16];
    v83 = *(_DWORD *)(v80[12] + 164LL) - v77;
    if ( (unsigned int)Size <= v83 )
    {
      v84 = (unsigned int)Size;
      memcpy_0(v82, v81, (unsigned int)Size);
    }
    else
    {
      memcpy_0(v82, v81, v83);
      memcpy_0(
        (void *)(v83 + *(_QWORD *)(*(_QWORD *)(v5 + 248) + 128LL)),
        (const void *)(*(_QWORD *)(*(_QWORD *)(v5 + 248) + 80LL)
                     + *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v5 + 248) + 96LL) + 160LL)),
        (unsigned int)Size - v83);
      v84 = (unsigned int)Size;
    }
    v85 = *(_QWORD *)(v5 + 248);
    v86 = 128;
    v87 = v79 - Size;
    v88 = *(_DWORD *)(v85 + 120) == 8;
    v89 = *(_QWORD *)(v85 + 128);
    if ( !v88 )
    {
      v86 = 0;
    }
    memset_0((void *)(v84 + v89), v86, v87);
    *(_DWORD *)(v5 + 80) = v87;
    goto LABEL_99;
  }
  v90 = *(_DWORD *)(*(_QWORD *)(v78 + 96) + 164LL) - v77;
  if ( v79 > v90 )
  {
    memcpy_0(*(void **)(v78 + 128), (const void *)(*(_QWORD *)(v78 + 80) + v77), v90);
    memcpy_0(
      (void *)(v90 + *(_QWORD *)(*(_QWORD *)(v5 + 248) + 128LL)),
      (const void *)(*(_QWORD *)(*(_QWORD *)(v5 + 248) + 80LL)
                   + *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v5 + 248) + 96LL) + 160LL)),
      v79 - v90);
LABEL_99:
    *v4 = *(__int16 **)(*(_QWORD *)(v5 + 248) + 128LL);
    *(_DWORD *)(*(_QWORD *)(v5 + 248) + 504LL) = 1;
    goto LABEL_101;
  }
  *v4 = (__int16 *)(v77 + *(_QWORD *)(v78 + 80));
  *(_DWORD *)(*(_QWORD *)(v5 + 248) + 504LL) = 0;
LABEL_101:
  *((_DWORD *)v4 + 3) = 1;
  v91 = *(_QWORD *)(v5 + 248);
  if ( (*(_BYTE *)(v91 + 192) & 1) != 0 || v147 == v142 || (_BYTE)v142 != 1 )
  {
    goto LABEL_74;
  }
  v92 = *(unsigned int *)(v91 + 120);
  v93 = (unsigned __int8 *)*v4;
  v94 = *(_DWORD *)(v91 + 108);
  v95 = *v4;
  switch ( (_DWORD)v92 )
  {
    case 8:
      v99 = 0;
      if ( !v94 )
      {
        goto LABEL_74;
      }
      while ( COERCE_DOUBLE(COERCE_UNSIGNED_INT64((float)((float)(char)(*(_BYTE *)v95 + 0x80) * 0.0078125)) & _xmm) <= 0.004999999888241291 )
      {
        v95 = (__int16 *)((char *)v95 + 1);
        if ( ++v99 >= v94 )
        {
          goto LABEL_74;
        }
      }
      break;
    case 0x10:
      v98 = 0;
      if ( !v94 )
      {
        goto LABEL_74;
      }
      while ( COERCE_DOUBLE(COERCE_UNSIGNED_INT64((float)((float)*v95 * 0.000030517578)) & _xmm) < 0.004999999888241291 )
      {
        ++v95;
        if ( ++v98 >= v94 )
        {
          goto LABEL_74;
        }
      }
      break;
    case 0x18:
      v97 = 0;
      if ( !v94 )
      {
        goto LABEL_74;
      }
      while ( COERCE_DOUBLE(COERCE_UNSIGNED_INT64((float)((float)((*(unsigned __int8 *)v95 | (*(unsigned __int16 *)((char *)v95 + 1) << 8)) << 8 >> 8)
                                                        * 0.00000011920929)) & _xmm) < 0.004999999888241291 )
      {
        v95 = (__int16 *)((char *)v95 + 3);
        if ( ++v97 >= v94 )
        {
          goto LABEL_74;
        }
      }
      break;
    default:
      v96 = 0;
      if ( *(_DWORD *)(v91 + 124) == 3 )
      {
        if ( !v94 )
        {
          goto LABEL_74;
        }
        while ( COERCE_DOUBLE(COERCE_UNSIGNED_INT64(*(float *)v95) & _xmm) < 0.004999999888241291 )
        {
          ++v96;
          v95 = (__int16 *)((char *)v95 + (v92 >> 3));
          if ( v96 >= v94 )
          {
            goto LABEL_74;
          }
        }
      }
      else
      {
        if ( !v94 )
        {
          goto LABEL_74;
        }
        while ( COERCE_DOUBLE(COERCE_UNSIGNED_INT64((float)((float)*(int *)v95 * 4.6566129e-10)) & _xmm) < 0.004999999888241291 )
        {
          ++v96;
          v95 = (__int16 *)((char *)v95 + (v92 >> 3));
          if ( v96 >= v94 )
          {
            goto LABEL_74;
          }
        }
      }
      break;
  }
  v100 = *(unsigned int *)(v91 + 116);
  v101 = v5 + 92;
  switch ( (_DWORD)v92 )
  {
    case 8:
      CFadeWindowLUT::SetStep(v101, v6, 0);
      for ( ; v6; --v6 )
      {
        v133 = *(float *)(v5 + 228);
        v134 = v133 + *(float *)(v5 + 232);
        v135 = *(float *)(v5 + 4LL * (unsigned int)(int)v133 + 92);
        v136 = (float)(v133 - (float)(int)v133) * *(float *)(v5 + 4LL * (unsigned int)(int)v133 + 160);
        *(float *)(v5 + 228) = v134;
        v137 = 1.0 - (float)((float)((float)(v135 - v136) * *(float *)(v5 + 244)) + *(float *)(v5 + 240));
        v138 = v94;
        do
        {
          v139 = UI8TOF32(v93);
          F32TOUI8(v93, v139 * v137);
          v93 += v100 >> 3;
          --v138;
        }
        while ( v138 );
      }
      break;
    case 0x10:
      CFadeWindowLUT::SetStep(v101, v6, 0);
      for ( ; v6; --v6 )
      {
        v126 = *(float *)(v5 + 228);
        v127 = v126 + *(float *)(v5 + 232);
        v128 = *(float *)(v5 + 4LL * (unsigned int)(int)v126 + 92);
        v129 = (float)(v126 - (float)(int)v126) * *(float *)(v5 + 4LL * (unsigned int)(int)v126 + 160);
        *(float *)(v5 + 228) = v127;
        v130 = 1.0 - (float)((float)((float)(v128 - v129) * *(float *)(v5 + 244)) + *(float *)(v5 + 240));
        v131 = v94;
        do
        {
          v132 = I16TOF32(v93);
          F32TOI16(v93, v132 * v130);
          v93 += v100 >> 3;
          --v131;
        }
        while ( v131 );
      }
      break;
    case 0x14:
      CFadeWindowLUT::SetStep(v101, v6, 0);
      for ( ; v6; --v6 )
      {
        v119 = *(float *)(v5 + 228);
        v120 = v119 + *(float *)(v5 + 232);
        v121 = *(float *)(v5 + 4LL * (unsigned int)(int)v119 + 92);
        v122 = (float)(v119 - (float)(int)v119) * *(float *)(v5 + 4LL * (unsigned int)(int)v119 + 160);
        *(float *)(v5 + 228) = v120;
        v123 = 1.0 - (float)((float)((float)(v121 - v122) * *(float *)(v5 + 244)) + *(float *)(v5 + 240));
        v124 = v94;
        do
        {
          v125 = I20TOF32(v93);
          F32TOI20(v93, v125 * v123);
          v93 += v100 >> 3;
          --v124;
        }
        while ( v124 );
      }
      break;
    case 0x18:
      if ( (_DWORD)v100 == 32 )
      {
        v116 = F32TOI24W;
      }
      else
      {
        LOBYTE(v9) = 0;
        v116 = F32TOI24;
      }
      v117 = I24WTOF32;
      if ( !(_BYTE)v9 )
      {
        v117 = I24TOF32;
      }
      CFadeWindowLUT::SetStep(v101, v6, 0);
      for ( ; v6; --v6 )
      {
        *(float *)(v5 + 228) = *(float *)(v5 + 228) + *(float *)(v5 + 232);
        v118 = v94;
        do
        {
          v117(v93);
          ((void (__fastcall *)(unsigned __int8 *))v116)(v93);
          v93 += v100 >> 3;
          --v118;
        }
        while ( v118 );
        v5 = a1;
      }
      break;
    default:
      if ( *(_DWORD *)(v91 + 124) == 3 )
      {
        CFadeWindowLUT::SetStep(v101, v6, 0);
        for ( ; v6; --v6 )
        {
          v102 = *(float *)(v5 + 228);
          v103 = v102 + *(float *)(v5 + 232);
          v104 = *(float *)(v5 + 4LL * (unsigned int)(int)v102 + 92);
          v105 = (float)(v102 - (float)(int)v102) * *(float *)(v5 + 4LL * (unsigned int)(int)v102 + 160);
          *(float *)(v5 + 228) = v103;
          v106 = 1.0 - (float)((float)((float)(v104 - v105) * *(float *)(v5 + 244)) + *(float *)(v5 + 240));
          v107 = v94;
          do
          {
            v108 = F32InTOF32(v93);
            F32OutTOF32((float *)v93, v108 * v106);
            v93 += v100 >> 3;
            --v107;
          }
          while ( v107 );
        }
      }
      else
      {
        CFadeWindowLUT::SetStep(v101, v6, 0);
        for ( ; v6; --v6 )
        {
          v109 = *(float *)(v5 + 228);
          v110 = v109 + *(float *)(v5 + 232);
          v111 = *(float *)(v5 + 4LL * (unsigned int)(int)v109 + 92);
          v112 = (float)(v109 - (float)(int)v109) * *(float *)(v5 + 4LL * (unsigned int)(int)v109 + 160);
          *(float *)(v5 + 228) = v110;
          v113 = 1.0 - (float)((float)((float)(v111 - v112) * *(float *)(v5 + 244)) + *(float *)(v5 + 240));
          v114 = v94;
          do
          {
            v115 = I32TOF32(v93);
            F32TOI32(v93, v115 * v113);
            v93 += v100 >> 3;
            --v114;
          }
          while ( v114 );
        }
      }
      break;
  }
LABEL_74:
  result = v142;
  *(_DWORD *)(v5 + 88) = v142;
  if ( (byte_1400E5EC1 & 4) != 0 )
  {
    return McTemplateU0pqxxx_EventWriteTransfer(
             *(int *)(*(_QWORD *)(v5 + 248) + 504LL),
             (unsigned int)Size,
             v5 + 80,
             6,
             SBYTE4(Size),
             Size,
             *(_DWORD *)(*(_QWORD *)(v5 + 248) + 504LL));
  }
  return result;
}
