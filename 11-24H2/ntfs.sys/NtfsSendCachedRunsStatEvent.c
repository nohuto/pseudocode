/*
 * XREFs of NtfsSendCachedRunsStatEvent
 * Callers:
 *     NtfsScanBitmapEventWorker
 * Callees:
 *     __security_check_cookie
 *     IoPerfPrintByteSizeW
 *     memset
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     NtfsAcquireSharedFcb
 *     NtfsGetMaxLengthForCachedBin
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     RtlStringCchLengthW
 */

void __fastcall NtfsSendCachedRunsStatEvent(__int64 a1, unsigned __int16 *a2)
{
  __int64 v4; // r12
  unsigned __int16 v5; // r13
  int v6; // ecx
  __int64 v7; // rdx
  unsigned int v8; // eax
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // edx
  int v16; // ecx
  int v17; // r15d
  __int64 v18; // rcx
  __int16 v19; // r9
  __int64 v20; // rdi
  unsigned __int16 j; // dx
  __int64 v22; // r8
  __int64 v23; // rdi
  unsigned __int16 v24; // r14
  __int64 k; // rdx
  unsigned __int16 v26; // r10
  __int64 MaxLengthForCachedBin; // rax
  __int64 v28; // r12
  __int64 v29; // rdx
  unsigned __int16 v30; // r9
  unsigned __int16 v31; // r8
  unsigned __int8 *v32; // r15
  unsigned __int16 v33; // r10
  __int64 v34; // r14
  __int64 v35; // rcx
  __int64 v36; // rsi
  char i; // cl
  int v38; // edx
  int v39; // edx
  unsigned __int8 v40; // cl
  char v41; // r13
  __int64 v42; // r15
  __int64 v43; // rcx
  ULONG v44; // edx
  __int64 v45; // rcx
  __int64 v46; // rcx
  ULONG v47; // ebx
  __int64 v48; // rdx
  ULONG v49; // edx
  __int64 v50; // rcx
  __int64 v51; // rcx
  __int64 v52; // rcx
  __int64 v53; // rcx
  __int64 v54; // rcx
  __int64 v55; // rcx
  unsigned __int16 v56; // r15
  unsigned __int16 v57; // di
  unsigned __int16 m; // di
  __int64 v59; // rcx
  unsigned __int16 n; // di
  unsigned __int16 ii; // di
  unsigned __int16 jj; // di
  unsigned __int16 v63; // ax
  __int64 v64; // rdi
  __int64 v65; // rcx
  ULONG v66; // r8d
  __int64 v67; // rdx
  __int64 v68; // rcx
  __int64 v69; // rax
  __int64 v70; // rcx
  __int64 v71; // rcx
  ULONG v72; // edx
  __int64 v73; // rcx
  __int64 v74; // rcx
  __int64 v75; // rcx
  __int64 v76; // rcx
  __int64 v77; // rcx
  __int64 v78; // rcx
  __int64 v79; // rcx
  _WORD v80[2]; // [rsp+34h] [rbp-C14h] BYREF
  char v81; // [rsp+38h] [rbp-C10h]
  char v82; // [rsp+39h] [rbp-C0Fh]
  unsigned __int16 v83; // [rsp+3Ah] [rbp-C0Eh]
  unsigned __int16 v84; // [rsp+3Ch] [rbp-C0Ch]
  __int16 v85; // [rsp+40h] [rbp-C08h]
  unsigned __int16 v86; // [rsp+44h] [rbp-C04h]
  unsigned __int16 v87; // [rsp+48h] [rbp-C00h]
  unsigned __int16 v88; // [rsp+4Ch] [rbp-BFCh]
  unsigned __int16 v89; // [rsp+4Eh] [rbp-BFAh]
  int v90; // [rsp+50h] [rbp-BF8h]
  unsigned int v91; // [rsp+54h] [rbp-BF4h]
  size_t pcchLength; // [rsp+58h] [rbp-BF0h] BYREF
  int v93; // [rsp+60h] [rbp-BE8h] BYREF
  int v94; // [rsp+64h] [rbp-BE4h] BYREF
  int v95; // [rsp+68h] [rbp-BE0h]
  __int16 v96; // [rsp+6Ch] [rbp-BDCh]
  int v97; // [rsp+70h] [rbp-BD8h] BYREF
  __int64 v98; // [rsp+78h] [rbp-BD0h]
  __int64 v99; // [rsp+80h] [rbp-BC8h]
  __int64 v100; // [rsp+88h] [rbp-BC0h]
  __int64 v101; // [rsp+90h] [rbp-BB8h]
  __int64 v102; // [rsp+98h] [rbp-BB0h]
  char *v103; // [rsp+A0h] [rbp-BA8h]
  __int64 v104; // [rsp+A8h] [rbp-BA0h]
  __int64 v105; // [rsp+B0h] [rbp-B98h]
  __int128 v106; // [rsp+B8h] [rbp-B90h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+C8h] [rbp-B80h] BYREF
  _QWORD v108[38]; // [rsp+E0h] [rbp-B68h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+210h] [rbp-A38h] BYREF
  __int64 v110; // [rsp+220h] [rbp-A28h]
  int v111; // [rsp+228h] [rbp-A20h]
  int v112; // [rsp+22Ch] [rbp-A1Ch]
  _WORD *v113; // [rsp+230h] [rbp-A18h]
  __int64 v114; // [rsp+238h] [rbp-A10h]
  __int64 v115; // [rsp+240h] [rbp-A08h]
  int v116; // [rsp+248h] [rbp-A00h]
  int v117; // [rsp+24Ch] [rbp-9FCh]
  _WORD *v118; // [rsp+250h] [rbp-9F8h]
  __int64 v119; // [rsp+258h] [rbp-9F0h]
  __int64 v120; // [rsp+260h] [rbp-9E8h]
  int v121; // [rsp+268h] [rbp-9E0h]
  int v122; // [rsp+26Ch] [rbp-9DCh]
  _WORD *v123; // [rsp+270h] [rbp-9D8h]
  __int64 v124; // [rsp+278h] [rbp-9D0h]
  __int64 v125; // [rsp+280h] [rbp-9C8h]
  __int64 v126; // [rsp+288h] [rbp-9C0h]
  __int64 v127; // [rsp+290h] [rbp-9B8h]
  int v128; // [rsp+298h] [rbp-9B0h]
  int v129; // [rsp+29Ch] [rbp-9ACh]
  _WORD *v130; // [rsp+2A0h] [rbp-9A8h]
  __int64 v131; // [rsp+2A8h] [rbp-9A0h]
  __int64 v132; // [rsp+2B0h] [rbp-998h]
  int v133; // [rsp+2B8h] [rbp-990h]
  int v134; // [rsp+2BCh] [rbp-98Ch]
  _WORD *v135; // [rsp+2C0h] [rbp-988h]
  __int64 v136; // [rsp+2C8h] [rbp-980h]
  __int64 v137; // [rsp+2D0h] [rbp-978h]
  int v138; // [rsp+2D8h] [rbp-970h]
  int v139; // [rsp+2DCh] [rbp-96Ch]
  _WORD *v140; // [rsp+2E0h] [rbp-968h]
  __int64 v141; // [rsp+2E8h] [rbp-960h]
  __int64 v142; // [rsp+2F0h] [rbp-958h]
  int v143; // [rsp+2F8h] [rbp-950h]
  int v144; // [rsp+2FCh] [rbp-94Ch]
  _WORD *v145; // [rsp+300h] [rbp-948h]
  __int64 v146; // [rsp+308h] [rbp-940h]
  int *v147; // [rsp+310h] [rbp-938h]
  __int64 v148; // [rsp+318h] [rbp-930h]
  int *v149; // [rsp+320h] [rbp-928h]
  __int64 v150; // [rsp+328h] [rbp-920h]
  __int64 v151; // [rsp+330h] [rbp-918h]
  int v152; // [rsp+338h] [rbp-910h]
  int v153; // [rsp+33Ch] [rbp-90Ch]
  _WORD *v154; // [rsp+340h] [rbp-908h]
  __int64 v155; // [rsp+348h] [rbp-900h]
  _QWORD v156[64]; // [rsp+A10h] [rbp-238h] BYREF

  v99 = a1;
  v105 = a1;
  v4 = *(_QWORD *)(a1 + 96);
  v98 = v4;
  v104 = v4;
  EventDescriptor = 0LL;
  v82 = 0;
  v80[0] = 0;
  v97 = 45;
  pcchLength = 0LL;
  v93 = 0;
  v94 = 0;
  memset(v108, 0, sizeof(v108));
  v106 = 0LL;
  memset(v156, 0, sizeof(v156));
  v5 = 0;
  v83 = 0;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x20) != 0 )
  {
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v4 + 72) + 184LL), *(_QWORD *)(v4 + 72), 0);
    v82 = 1;
    UserData.Ptr = v4 + 7824;
    *(_QWORD *)&UserData.Size = 16LL;
    v6 = *a2;
    v110 = *((_QWORD *)a2 + 1);
    v111 = v6;
    v112 = 0;
    v113 = v80;
    v114 = 2LL;
    v7 = *(_QWORD *)(v4 + 248);
    v8 = *(unsigned __int16 *)(v7 + 6);
    if ( v8 > 0x40 || (v9 = *(unsigned __int16 *)(v7 + 6), (v8 & 1) != 0) )
    {
      v9 = 0;
    }
    v115 = v7 + 32;
    v116 = v9;
    v117 = 0;
    v118 = v80;
    v119 = 2LL;
    v10 = *(unsigned __int16 *)(v4 + 7856);
    v120 = *(_QWORD *)(v4 + 7864);
    v121 = v10;
    v122 = 0;
    v123 = v80;
    v124 = 2LL;
    v125 = v4 + 7808;
    v126 = 16LL;
    v11 = *(unsigned __int16 *)(v4 + 6664);
    v127 = *(_QWORD *)(v4 + 6672);
    v128 = v11;
    v129 = 0;
    v130 = v80;
    v131 = 2LL;
    v12 = *(unsigned __int16 *)(v4 + 6680);
    v132 = *(_QWORD *)(v4 + 6688);
    v133 = v12;
    v134 = 0;
    v135 = v80;
    v136 = 2LL;
    v13 = *(unsigned __int16 *)(v4 + 6696);
    v137 = *(_QWORD *)(v4 + 6704);
    v138 = v13;
    v139 = 0;
    v140 = v80;
    v141 = 2LL;
    v14 = *(unsigned __int16 *)(v4 + 6712);
    v142 = *(_QWORD *)(v4 + 6720);
    v143 = v14;
    v144 = 0;
    v145 = v80;
    v146 = 2LL;
    v15 = 0;
    if ( (unsigned int)(*(_DWORD *)(v4 + 6660) - 1) <= 0x13 )
    {
      v15 = *(_DWORD *)(v4 + 6660);
    }
    v93 = v15;
    v147 = &v93;
    v148 = 4LL;
    v94 = (*(_DWORD *)(v4 + 28) >> 2) & 1;
    v149 = &v94;
    v150 = 4LL;
    v16 = *(unsigned __int16 *)(v4 + 6728);
    v151 = *(_QWORD *)(v4 + 6736);
    v152 = v16;
    v153 = 0;
    v154 = v80;
    v155 = 2LL;
    v17 = 0;
    v90 = 0;
    v85 = 0;
    if ( *(_QWORD *)(v4 + 528) )
    {
      *(_QWORD *)&v106 = *(_QWORD *)(v4 + 528);
      v17 = 1;
      v90 = 1;
      v85 = 1;
    }
    v18 = *(_QWORD *)(v4 + 536);
    if ( v18 )
    {
      *((_QWORD *)&v106 + (unsigned __int16)v17) = v18;
      LOWORD(v17) = v17 + 1;
      v90 = v17;
      v85 = v17;
    }
    if ( (unsigned __int16)v17 > 1u )
    {
      EventDescriptor = (EVENT_DESCRIPTOR)NTFS_TIERED_CACHED_RUNS_STATS;
      v95 = 13;
    }
    else
    {
      EventDescriptor = (EVENT_DESCRIPTOR)NTFS_CACHED_RUNS_STATS;
      v95 = 11;
    }
    v63 = 0;
    v47 = 20;
    while ( 1 )
    {
      v84 = v63;
      if ( v63 >= (unsigned __int16)v17 )
      {
        break;
      }
      v64 = v63;
      v34 = *((_QWORD *)&v106 + v63);
      v102 = v34;
      if ( (unsigned __int16)v17 > 1u )
      {
        if ( v47 < 0x80 )
        {
          ++v47;
        }
        else
        {
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
        }
        v66 = *(unsigned __int16 *)(v34 + 48);
        v67 = 2LL * (v47 - 1);
        *(&UserData.Ptr + v67) = *(_QWORD *)(v34 + 56);
        *(&UserData.Size + 2 * v67) = v66;
        *(&UserData.Reserved + 2 * v67) = 0;
        if ( v47 < 0x80 )
        {
          ++v47;
        }
        else
        {
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
        }
        v68 = 2LL * (v47 - 1);
        *(&UserData.Ptr + v68) = (ULONGLONG)v80;
        *(&UserData.Size + 2 * v68) = 2;
        *(&UserData.Reserved + 2 * v68) = 0;
      }
      if ( v47 >= 0x80 )
      {
        MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
      }
      else
      {
        ++v47;
      }
      v65 = 2LL * (v47 - 1);
      *(&UserData.Ptr + v65) = v34 + 64;
      *((_QWORD *)&UserData.Size + v65) = 4LL;
      if ( v47 >= 0x80 )
      {
        MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
      }
      else
      {
        ++v47;
      }
      v35 = 2LL * (v47 - 1);
      v36 = 19 * v64;
      *(&UserData.Ptr + v35) = (ULONGLONG)&v108[19 * v64];
      *((_QWORD *)&UserData.Size + v35) = 4LL;
      for ( i = 0; ; ++i )
      {
        v81 = i;
        if ( i > 31 )
        {
          break;
        }
        if ( *(_QWORD *)(v34 + 8LL * i + 168) )
        {
          ++BYTE4(v108[19 * v64]);
        }
      }
      v38 = 119 - v95 * ((unsigned __int16)v17 - v84 - 1) - v47;
      v103 = (char *)&v108[v36] + 4;
      if ( v38 <= 0 )
      {
        v38 = 0;
      }
      v39 = v38 / 6;
      v32 = (unsigned __int8 *)&v108[v36] + 5;
      v40 = BYTE4(v108[v36]);
      if ( v40 >= v39 )
      {
        v40 = v39;
      }
      *v32 = v40;
      v91 = v5;
      if ( v5 + (unsigned int)v40 > 0x10 )
      {
        MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"!\"CachedRunsInfo array too small\"");
        *v32 = 16 - v5;
      }
      v89 = v5;
      v41 = 0;
      v81 = 0;
      while ( v41 <= 31 )
      {
        v42 = *(_QWORD *)(v34 + 8LL * v41 + 168);
        if ( v42 )
        {
          v19 = 0;
          v86 = 0;
          v20 = 0LL;
          v100 = 0LL;
          for ( j = 0; j < *(_WORD *)(v42 + 62); ++j )
          {
            v22 = *(_QWORD *)(*(_QWORD *)(v42 + 8) + 24LL * j + 8);
            if ( v22 )
            {
              v86 = ++v19;
              if ( v20 < v22 )
              {
                v20 = v22;
              }
              v100 = v20;
            }
          }
          v23 = v20 << *(_BYTE *)(v4 + 488);
          v100 = v23;
          v24 = 0;
          v87 = 0;
          for ( k = 1LL; ; LOWORD(k) = k + 1 )
          {
            v26 = *(_WORD *)(v42 + 68);
            if ( (unsigned __int16)k >= v26 )
            {
              break;
            }
            if ( *(_WORD *)(*(_QWORD *)(v42 + 24) + 2LL * v24) < *(_WORD *)(*(_QWORD *)(v42 + 24)
                                                                          + 2LL * (unsigned __int16)k) )
            {
              v24 = k;
            }
            v87 = v24;
          }
          v101 = 1LL << *(_BYTE *)(v42 + 70);
          v88 = *(_WORD *)(*(_QWORD *)(v42 + 24) + 2LL * v24);
          if ( v24 )
          {
            MaxLengthForCachedBin = NtfsGetMaxLengthForCachedBin(v99, k, v26, (unsigned __int16)(v24 - 1));
            v28 = (MaxLengthForCachedBin + 1) << *(_BYTE *)(v98 + 488);
          }
          else
          {
            v28 = 0LL;
          }
          v29 = NtfsGetMaxLengthForCachedBin(v99, k, *(_WORD *)(v42 + 68), v24);
          if ( v29 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v29 <<= *(_BYTE *)(v98 + 488);
          }
          v30 = v86;
          LODWORD(v108[v36]) += v86;
          v31 = v88;
          if ( HIWORD(v108[v36]) < v88 )
          {
            HIWORD(v108[v36]) = v88;
            v108[v36 + 1] = v28;
            v108[v36 + 2] = v29;
          }
          if ( v108[v36 + 3] < v23 )
          {
            v108[v36 + 3] = v23;
          }
          v32 = (unsigned __int8 *)&v108[v36] + 5;
          v33 = v83;
          if ( v83 < v91 + BYTE5(v108[v36]) )
          {
            v69 = 4LL * v83;
            LODWORD(v156[v69]) = v101;
            WORD2(v156[v69]) = v30;
            v156[v69 + 3] = v23;
            HIWORD(v156[v69]) = v31;
            v156[v69 + 1] = v28;
            v156[v69 + 2] = v29;
            v83 = v33 + 1;
            v96 = v33 + 1;
          }
          v34 = v102;
          v4 = v98;
        }
        else
        {
          v32 = (unsigned __int8 *)&v108[v36] + 5;
        }
        v81 = ++v41;
      }
      if ( v47 < 0x80 )
      {
        ++v47;
      }
      else
      {
        MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
      }
      v43 = 2LL * (v47 - 1);
      *(&UserData.Ptr + v43) = (ULONGLONG)&v108[v36 + 3];
      *((_QWORD *)&UserData.Size + v43) = 8LL;
      if ( (int)IoPerfPrintByteSizeW(v108[v36 + 3], (unsigned __int16 *)&v108[v36 + 14]) < 0
        || RtlStringCchLengthW((STRSAFE_PCNZWCH)&v108[v36 + 14], 0x14uLL, &pcchLength) < 0 )
      {
        if ( v47 < 0x80 )
        {
          ++v47;
        }
        else
        {
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
        }
        v70 = 2LL * (v47 - 1);
        *(&UserData.Ptr + v70) = (ULONGLONG)v80;
        *((_QWORD *)&UserData.Size + v70) = 2LL;
      }
      else
      {
        if ( v47 < 0x80 )
        {
          ++v47;
        }
        else
        {
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
        }
        v44 = 2 * pcchLength + 2;
        v45 = 2LL * (v47 - 1);
        *(&UserData.Ptr + v45) = (ULONGLONG)&v108[v36 + 14];
        *(&UserData.Size + 2 * v45) = v44;
        *(&UserData.Reserved + 2 * v45) = 0;
      }
      if ( v47 < 0x80 )
      {
        ++v47;
      }
      else
      {
        MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
      }
      v46 = 2LL * (v47 - 1);
      *(&UserData.Ptr + v46) = (ULONGLONG)&v108[v36] + 6;
      *((_QWORD *)&UserData.Size + v46) = 2LL;
      if ( v47 >= 0x80 )
      {
        MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
      }
      else
      {
        ++v47;
      }
      v48 = 2LL * (v47 - 1);
      *(&UserData.Ptr + v48) = (ULONGLONG)&v108[v36 + 1];
      *((_QWORD *)&UserData.Size + v48) = 8LL;
      if ( (int)IoPerfPrintByteSizeW(v108[v36 + 1], (unsigned __int16 *)&v108[v36 + 4]) < 0
        || RtlStringCchLengthW((STRSAFE_PCNZWCH)&v108[v36 + 4], 0x14uLL, &pcchLength) < 0 )
      {
        if ( v47 < 0x80 )
        {
          ++v47;
        }
        else
        {
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
        }
        v71 = 2LL * (v47 - 1);
        *(&UserData.Ptr + v71) = (ULONGLONG)v80;
        *((_QWORD *)&UserData.Size + v71) = 2LL;
      }
      else
      {
        if ( v47 < 0x80 )
        {
          ++v47;
        }
        else
        {
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
        }
        v49 = 2 * pcchLength + 2;
        v50 = 2LL * (v47 - 1);
        *(&UserData.Ptr + v50) = (ULONGLONG)&v108[v36 + 4];
        *(&UserData.Size + 2 * v50) = v49;
        *(&UserData.Reserved + 2 * v50) = 0;
      }
      if ( v47 >= 0x80 )
      {
        MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
      }
      else
      {
        ++v47;
      }
      v51 = 2LL * (v47 - 1);
      *(&UserData.Ptr + v51) = (ULONGLONG)&v108[v36 + 2];
      *((_QWORD *)&UserData.Size + v51) = 8LL;
      v52 = v108[v36 + 2];
      if ( v52 == 0x7FFFFFFFFFFFFFFFLL )
      {
        if ( v47 < 0x80 )
        {
          ++v47;
        }
        else
        {
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
        }
        v53 = 2LL * (v47 - 1);
        *(&UserData.Ptr + v53) = (ULONGLONG)&v97;
        *((_QWORD *)&UserData.Size + v53) = 4LL;
      }
      else if ( (int)IoPerfPrintByteSizeW(v52, (unsigned __int16 *)&v108[v36 + 9]) < 0
             || RtlStringCchLengthW((STRSAFE_PCNZWCH)&v108[v36 + 9], 0x14uLL, &pcchLength) < 0 )
      {
        if ( v47 < 0x80 )
        {
          ++v47;
        }
        else
        {
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
        }
        v74 = 2LL * (v47 - 1);
        *(&UserData.Ptr + v74) = (ULONGLONG)v80;
        *((_QWORD *)&UserData.Size + v74) = 2LL;
      }
      else
      {
        if ( v47 < 0x80 )
        {
          ++v47;
        }
        else
        {
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
        }
        v72 = 2 * pcchLength + 2;
        v73 = 2LL * (v47 - 1);
        *(&UserData.Ptr + v73) = (ULONGLONG)&v108[v36 + 9];
        *(&UserData.Size + 2 * v73) = v72;
        *(&UserData.Reserved + 2 * v73) = 0;
      }
      if ( v47 >= 0x80 )
      {
        MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
      }
      else
      {
        ++v47;
      }
      v54 = 2LL * (v47 - 1);
      *(&UserData.Ptr + v54) = (ULONGLONG)v103;
      *((_QWORD *)&UserData.Size + v54) = 1LL;
      if ( v47 < 0x80 )
      {
        ++v47;
      }
      else
      {
        MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
      }
      v55 = 2LL * (v47 - 1);
      *(&UserData.Ptr + v55) = (ULONGLONG)v32;
      *((_QWORD *)&UserData.Size + v55) = 1LL;
      v56 = v89;
      v57 = v89;
      v5 = v83;
      while ( v57 < v5 )
      {
        if ( v47 < 0x80 )
        {
          ++v47;
        }
        else
        {
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
        }
        v75 = 2LL * (v47 - 1);
        *(&UserData.Ptr + v75) = (ULONGLONG)&v156[4 * v57];
        *((_QWORD *)&UserData.Size + v75) = 4LL;
        ++v57;
      }
      for ( m = v56; m < v5; ++m )
      {
        if ( v47 >= 0x80 )
        {
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
        }
        else
        {
          ++v47;
        }
        v59 = 2LL * (v47 - 1);
        *(&UserData.Ptr + v59) = (ULONGLONG)&v156[4 * m] + 4;
        *((_QWORD *)&UserData.Size + v59) = 2LL;
      }
      for ( n = v56; n < v5; ++n )
      {
        if ( v47 < 0x80 )
        {
          ++v47;
        }
        else
        {
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
        }
        v76 = 2LL * (v47 - 1);
        *(&UserData.Ptr + v76) = (ULONGLONG)&v156[4 * n + 3];
        *((_QWORD *)&UserData.Size + v76) = 8LL;
      }
      for ( ii = v56; ii < v5; ++ii )
      {
        if ( v47 < 0x80 )
        {
          ++v47;
        }
        else
        {
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
        }
        v77 = 2LL * (v47 - 1);
        *(&UserData.Ptr + v77) = (ULONGLONG)&v156[4 * ii] + 6;
        *((_QWORD *)&UserData.Size + v77) = 2LL;
      }
      for ( jj = v56; jj < v5; ++jj )
      {
        if ( v47 < 0x80 )
        {
          ++v47;
        }
        else
        {
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
        }
        v78 = 2LL * (v47 - 1);
        *(&UserData.Ptr + v78) = (ULONGLONG)&v156[4 * jj + 1];
        *((_QWORD *)&UserData.Size + v78) = 8LL;
      }
      while ( v56 < v5 )
      {
        if ( v47 < 0x80 )
        {
          ++v47;
        }
        else
        {
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
        }
        v79 = 2LL * (v47 - 1);
        *(&UserData.Ptr + v79) = (ULONGLONG)&v156[4 * v56 + 2];
        *((_QWORD *)&UserData.Size + v79) = 8LL;
        ++v56;
      }
      v63 = v84 + 1;
      LOWORD(v17) = v90;
    }
    v91 = EtwWrite(NtfsGeneralEventProvider_Context[0], &EventDescriptor, 0LL, v47, &UserData);
    if ( NtfsStatusDebugFlags
      && v91
      && v91 != 294
      && v91 - 298 > 1
      && v91 < 0xFFFFFFED
      && v91 != -1073741608
      && v91 != -1073741802
      && v91 != -1073741807
      && v91 + 2147483643 > 1
      && v91 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v91, 0x419B4u);
    }
    NtfsReleaseFcbEx(v99, *(_QWORD *)(*(_QWORD *)(v4 + 72) + 184LL), 0);
  }
}
