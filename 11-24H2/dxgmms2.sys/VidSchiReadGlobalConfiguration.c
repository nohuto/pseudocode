/*
 * XREFs of VidSchiReadGlobalConfiguration
 * Callers:
 *     VidSchInitializeAdapter
 * Callees:
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memset
 *     VidSchiReadNodeConfiguration
 */

__int64 __fastcall VidSchiReadGlobalConfiguration(__int64 a1)
{
  __int64 v1; // r8
  int v3; // edi
  int v4; // edx
  int v5; // r9d
  bool v6; // sf
  bool v7; // of
  __int64 v8; // r8
  int NodeConfiguration; // r11d
  unsigned int i; // ecx
  _DWORD *v11; // rdx
  int *v12; // rdx
  unsigned int v13; // r8d
  int *v14; // rdx
  int *v15; // r9
  int *v16; // r9
  int v17; // r10d
  int v18; // ecx
  int v19; // ecx
  bool v20; // zf
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  int v24; // ecx
  __int64 v25; // rcx
  __int64 v26; // r8
  unsigned int v27; // eax
  __int64 *v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rax
  bool v31; // cc
  __int64 v32; // rax
  _QWORD *v33; // rdx
  __int64 j; // rcx
  int v35; // eax
  int v36; // eax
  __int64 v37; // rax
  int v38; // eax
  int v39; // edx
  unsigned int v40; // edx
  int v41; // ecx
  unsigned int v42; // eax
  unsigned int v43; // edx
  __int64 v44; // rcx
  __int64 result; // rax
  unsigned int v46; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v47; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int v48; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v49; // [rsp+5Ch] [rbp-A4h] BYREF
  unsigned int v50; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v51; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned int v52; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v53; // [rsp+6Ch] [rbp-94h] BYREF
  int v54; // [rsp+70h] [rbp-90h] BYREF
  int v55; // [rsp+74h] [rbp-8Ch] BYREF
  int v56; // [rsp+78h] [rbp-88h] BYREF
  int v57; // [rsp+7Ch] [rbp-84h] BYREF
  int v58; // [rsp+80h] [rbp-80h] BYREF
  int v59; // [rsp+84h] [rbp-7Ch] BYREF
  int v60; // [rsp+88h] [rbp-78h] BYREF
  int v61; // [rsp+8Ch] [rbp-74h] BYREF
  int v62; // [rsp+90h] [rbp-70h] BYREF
  int v63; // [rsp+94h] [rbp-6Ch] BYREF
  int v64; // [rsp+98h] [rbp-68h] BYREF
  int v65; // [rsp+9Ch] [rbp-64h] BYREF
  int v66; // [rsp+A0h] [rbp-60h] BYREF
  int v67; // [rsp+A4h] [rbp-5Ch] BYREF
  int v68; // [rsp+A8h] [rbp-58h] BYREF
  int v69; // [rsp+ACh] [rbp-54h] BYREF
  unsigned int v70; // [rsp+B0h] [rbp-50h] BYREF
  int v71; // [rsp+B4h] [rbp-4Ch] BYREF
  int v72; // [rsp+B8h] [rbp-48h] BYREF
  int v73; // [rsp+BCh] [rbp-44h] BYREF
  int v74; // [rsp+C0h] [rbp-40h] BYREF
  int v75; // [rsp+C4h] [rbp-3Ch] BYREF
  int v76; // [rsp+C8h] [rbp-38h] BYREF
  int v77; // [rsp+CCh] [rbp-34h] BYREF
  int v78; // [rsp+D0h] [rbp-30h] BYREF
  int v79; // [rsp+D4h] [rbp-2Ch] BYREF
  BOOL v80; // [rsp+D8h] [rbp-28h] BYREF
  int v81; // [rsp+DCh] [rbp-24h] BYREF
  int v82; // [rsp+E0h] [rbp-20h] BYREF
  int v83; // [rsp+E4h] [rbp-1Ch] BYREF
  unsigned int v84; // [rsp+E8h] [rbp-18h] BYREF
  int v85; // [rsp+ECh] [rbp-14h] BYREF
  int v86; // [rsp+F0h] [rbp-10h] BYREF
  int v87; // [rsp+F4h] [rbp-Ch] BYREF
  int v88; // [rsp+F8h] [rbp-8h] BYREF
  int v89; // [rsp+FCh] [rbp-4h] BYREF
  int v90; // [rsp+100h] [rbp+0h] BYREF
  int v91; // [rsp+104h] [rbp+4h] BYREF
  int v92; // [rsp+108h] [rbp+8h] BYREF
  int v93; // [rsp+10Ch] [rbp+Ch] BYREF
  int v94; // [rsp+110h] [rbp+10h] BYREF
  int v95; // [rsp+114h] [rbp+14h] BYREF
  int v96; // [rsp+118h] [rbp+18h] BYREF
  int v97; // [rsp+11Ch] [rbp+1Ch] BYREF
  int v98; // [rsp+120h] [rbp+20h] BYREF
  int v99; // [rsp+124h] [rbp+24h] BYREF
  int v100; // [rsp+128h] [rbp+28h] BYREF
  int v101; // [rsp+12Ch] [rbp+2Ch] BYREF
  int v102; // [rsp+130h] [rbp+30h] BYREF
  int v103; // [rsp+134h] [rbp+34h] BYREF
  int v104; // [rsp+138h] [rbp+38h] BYREF
  int v105; // [rsp+13Ch] [rbp+3Ch] BYREF
  int v106; // [rsp+140h] [rbp+40h] BYREF
  int v107; // [rsp+144h] [rbp+44h] BYREF
  unsigned int v108; // [rsp+148h] [rbp+48h] BYREF
  int v109; // [rsp+14Ch] [rbp+4Ch] BYREF
  int v110; // [rsp+150h] [rbp+50h] BYREF
  BOOL v111; // [rsp+154h] [rbp+54h] BYREF
  int v112; // [rsp+158h] [rbp+58h] BYREF
  int v113; // [rsp+15Ch] [rbp+5Ch] BYREF
  int v114; // [rsp+160h] [rbp+60h] BYREF
  int v115; // [rsp+164h] [rbp+64h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable[36]; // [rsp+170h] [rbp+70h] BYREF

  v1 = *(_QWORD *)(a1 + 16);
  v85 = 0;
  v86 = 25000;
  v87 = 50000;
  v92 = 3;
  v90 = 1;
  v91 = 2;
  v3 = 16;
  v94 = 1;
  v4 = 100;
  v97 = 2;
  v93 = 0;
  v95 = 0;
  v99 = 0;
  v96 = 20;
  v55 = 7;
  v5 = *(_DWORD *)(*(_QWORD *)(v1 + 3056) + 4LL) & 1;
  v100 = 900;
  v98 = v5;
  v101 = 1000;
  v102 = 8;
  v103 = 0;
  v65 = 10;
  v104 = 1;
  v105 = 0;
  v109 = 0;
  v110 = 0;
  v106 = 16;
  v107 = 8000;
  v56 = 100;
  if ( *(_BYTE *)(a1 + 7063) )
  {
    v4 = 10;
    v56 = 10;
  }
  v108 = *(_DWORD *)(a1 + 244);
  v73 = 64;
  v7 = __OFSUB__(*(_DWORD *)(v1 + 3052), 2000);
  v6 = *(_DWORD *)(v1 + 3052) - 2000 < 0;
  v112 = 2;
  v113 = 1;
  v111 = v6 == v7;
  v80 = v111;
  v114 = 24;
  v115 = 17;
  v88 = 30000;
  v89 = 60000;
  v58 = 0;
  v50 = 25000;
  v51 = 50000;
  v60 = 1;
  v57 = 2;
  v52 = 3;
  v59 = 0;
  v75 = 1;
  v76 = 0;
  v77 = 0;
  v53 = 20;
  v78 = 2;
  v54 = 7;
  v74 = v5;
  v67 = 900;
  v68 = 1000;
  v71 = 8;
  v66 = 0;
  v64 = 10;
  v61 = 1;
  v62 = 0;
  v63 = 0;
  v69 = 16;
  v70 = 8000;
  v72 = v4;
  v46 = 64;
  v79 = 0;
  v81 = 2;
  v82 = 1;
  v83 = 24;
  v84 = 17;
  v48 = 30000;
  v49 = 60000;
  v47 = v108;
  if ( *(int *)(v1 + 3052) >= 1300 && *(_BYTE *)(v1 + 2989) )
  {
    v55 = 1;
    v54 = 1;
  }
  memset(QueryTable, 0, sizeof(QueryTable));
  QueryTable[1].QueryRoutine = 0LL;
  QueryTable[0].Flags = 288;
  QueryTable[0].DefaultType = 67108868;
  QueryTable[0].DefaultLength = 4;
  QueryTable[0].Name = L"AutoSyncToCPUPriority";
  QueryTable[0].EntryContext = &v58;
  QueryTable[0].DefaultData = &v85;
  QueryTable[1].Name = L"QuantumUnit";
  QueryTable[1].EntryContext = &v50;
  QueryTable[1].DefaultData = &v86;
  QueryTable[2].Name = L"PreemptionQuantumUnit";
  QueryTable[2].EntryContext = &v51;
  QueryTable[2].DefaultData = &v87;
  QueryTable[3].Name = L"NpuContextSwitchQuantum";
  QueryTable[3].EntryContext = &v48;
  QueryTable[3].DefaultData = &v88;
  QueryTable[4].Name = L"NpuPreemptionQuantum";
  QueryTable[4].EntryContext = &v49;
  QueryTable[4].DefaultData = &v89;
  QueryTable[5].Name = L"EnablePreemption";
  QueryTable[5].EntryContext = &v60;
  QueryTable[5].DefaultData = &v90;
  QueryTable[6].Name = L"HwQueuedRenderPacketGroupLimit";
  QueryTable[6].EntryContext = &v57;
  QueryTable[6].DefaultData = &v91;
  QueryTable[7].Name = L"QueuedPresentLimit";
  QueryTable[1].Flags = 288;
  QueryTable[1].DefaultType = 67108868;
  QueryTable[1].DefaultLength = 4;
  QueryTable[2].QueryRoutine = 0LL;
  QueryTable[2].Flags = 288;
  QueryTable[2].DefaultType = 67108868;
  QueryTable[2].DefaultLength = 4;
  QueryTable[3].QueryRoutine = 0LL;
  QueryTable[3].Flags = 288;
  QueryTable[3].DefaultType = 67108868;
  QueryTable[3].DefaultLength = 4;
  QueryTable[4].QueryRoutine = 0LL;
  QueryTable[4].Flags = 288;
  QueryTable[4].DefaultType = 67108868;
  QueryTable[4].DefaultLength = 4;
  QueryTable[5].QueryRoutine = 0LL;
  QueryTable[5].Flags = 288;
  QueryTable[5].DefaultType = 67108868;
  QueryTable[5].DefaultLength = 4;
  QueryTable[6].QueryRoutine = 0LL;
  QueryTable[6].Flags = 288;
  QueryTable[6].DefaultType = 67108868;
  QueryTable[6].DefaultLength = 4;
  QueryTable[7].QueryRoutine = 0LL;
  QueryTable[7].Flags = 288;
  QueryTable[7].EntryContext = &v52;
  QueryTable[7].DefaultData = &v92;
  QueryTable[8].Name = L"CarryOverUsedQuantum";
  QueryTable[8].EntryContext = &v59;
  QueryTable[8].DefaultData = &v93;
  QueryTable[9].Name = L"AdjustWorkerThreadPriority";
  QueryTable[9].EntryContext = &v75;
  QueryTable[9].DefaultData = &v94;
  QueryTable[10].Name = L"CountFlipTowardHwLimit";
  QueryTable[10].EntryContext = &v76;
  QueryTable[10].DefaultData = &v95;
  QueryTable[11].Name = L"NumberOfDmaPacketPool";
  QueryTable[11].EntryContext = &v53;
  QueryTable[11].DefaultData = &v96;
  QueryTable[12].Name = L"ProfileLevel";
  QueryTable[12].EntryContext = &v78;
  QueryTable[12].DefaultData = &v97;
  QueryTable[13].Name = L"VSyncIdleTimeout";
  QueryTable[13].EntryContext = &v54;
  QueryTable[13].DefaultData = &v55;
  QueryTable[14].Name = L"EnableDirectSubmission";
  QueryTable[14].EntryContext = &v74;
  QueryTable[14].DefaultData = &v98;
  QueryTable[15].Name = L"CountPresentTowardHwLimit";
  QueryTable[15].EntryContext = &v77;
  QueryTable[7].DefaultType = 67108868;
  QueryTable[7].DefaultLength = 4;
  QueryTable[8].QueryRoutine = 0LL;
  QueryTable[8].Flags = 288;
  QueryTable[8].DefaultType = 67108868;
  QueryTable[8].DefaultLength = 4;
  QueryTable[9].QueryRoutine = 0LL;
  QueryTable[9].Flags = 288;
  QueryTable[9].DefaultType = 67108868;
  QueryTable[9].DefaultLength = 4;
  QueryTable[10].QueryRoutine = 0LL;
  QueryTable[10].Flags = 288;
  QueryTable[10].DefaultType = 67108868;
  QueryTable[10].DefaultLength = 4;
  QueryTable[11].QueryRoutine = 0LL;
  QueryTable[11].Flags = 288;
  QueryTable[11].DefaultType = 67108868;
  QueryTable[11].DefaultLength = 4;
  QueryTable[12].QueryRoutine = 0LL;
  QueryTable[12].Flags = 288;
  QueryTable[12].DefaultType = 67108868;
  QueryTable[12].DefaultLength = 4;
  QueryTable[13].QueryRoutine = 0LL;
  QueryTable[13].Flags = 288;
  QueryTable[13].DefaultType = 67108868;
  QueryTable[13].DefaultLength = 4;
  QueryTable[14].QueryRoutine = 0LL;
  QueryTable[14].Flags = 288;
  QueryTable[14].DefaultType = 67108868;
  QueryTable[14].DefaultLength = 4;
  QueryTable[15].QueryRoutine = 0LL;
  QueryTable[15].Flags = 288;
  QueryTable[15].DefaultType = 67108868;
  QueryTable[15].DefaultData = &v99;
  QueryTable[16].Name = L"MaximumAllowedPreemptionDelay";
  QueryTable[16].EntryContext = &v67;
  QueryTable[16].DefaultData = &v100;
  QueryTable[17].Name = L"ContextSchedulingPenaltyDelay";
  QueryTable[17].EntryContext = &v68;
  QueryTable[17].DefaultData = &v101;
  QueryTable[18].Name = L"BackgroundProcessMaximumAllowedPreemptionDelay";
  QueryTable[18].EntryContext = &v71;
  QueryTable[18].DefaultData = &v102;
  QueryTable[19].Name = L"ForceEnableFlipFenceModel";
  QueryTable[19].EntryContext = &v66;
  QueryTable[19].DefaultData = &v103;
  QueryTable[20].Name = L"YieldPercentage";
  QueryTable[20].EntryContext = &v64;
  QueryTable[20].DefaultData = &v65;
  QueryTable[21].Name = L"ForegroundPriorityBoost";
  QueryTable[21].EntryContext = &v61;
  QueryTable[21].DefaultData = &v104;
  QueryTable[22].Name = L"ForceFlipTrueImmediateMode";
  QueryTable[22].EntryContext = &v62;
  QueryTable[22].DefaultData = &v105;
  QueryTable[23].Name = L"MaxYieldInterval";
  QueryTable[23].EntryContext = &v69;
  QueryTable[15].DefaultLength = 4;
  QueryTable[16].QueryRoutine = 0LL;
  QueryTable[16].Flags = 288;
  QueryTable[16].DefaultType = 67108868;
  QueryTable[16].DefaultLength = 4;
  QueryTable[17].QueryRoutine = 0LL;
  QueryTable[17].Flags = 288;
  QueryTable[17].DefaultType = 67108868;
  QueryTable[17].DefaultLength = 4;
  QueryTable[18].QueryRoutine = 0LL;
  QueryTable[18].Flags = 288;
  QueryTable[18].DefaultType = 67108868;
  QueryTable[18].DefaultLength = 4;
  QueryTable[19].QueryRoutine = 0LL;
  QueryTable[19].Flags = 288;
  QueryTable[19].DefaultType = 67108868;
  QueryTable[19].DefaultLength = 4;
  QueryTable[20].QueryRoutine = 0LL;
  QueryTable[20].Flags = 288;
  QueryTable[20].DefaultType = 67108868;
  QueryTable[20].DefaultLength = 4;
  QueryTable[21].QueryRoutine = 0LL;
  QueryTable[21].Flags = 288;
  QueryTable[21].DefaultType = 67108868;
  QueryTable[21].DefaultLength = 4;
  QueryTable[22].QueryRoutine = 0LL;
  QueryTable[22].Flags = 288;
  QueryTable[22].DefaultType = 67108868;
  QueryTable[22].DefaultLength = 4;
  QueryTable[23].QueryRoutine = 0LL;
  QueryTable[23].Flags = 288;
  QueryTable[23].DefaultType = 67108868;
  QueryTable[23].DefaultLength = 4;
  QueryTable[23].DefaultData = &v106;
  QueryTable[24].Name = L"MinYieldInterval";
  QueryTable[24].EntryContext = &v70;
  QueryTable[24].DefaultData = &v107;
  QueryTable[25].Name = L"MaxFocusGpuQuantumWithoutPresent";
  QueryTable[25].EntryContext = &v72;
  QueryTable[25].DefaultData = &v56;
  QueryTable[26].Name = L"HistoryLogSize";
  QueryTable[26].EntryContext = &v46;
  QueryTable[26].DefaultData = &v73;
  QueryTable[27].Name = L"HwQueuePacketCap";
  QueryTable[27].EntryContext = &v47;
  QueryTable[27].DefaultData = &v108;
  QueryTable[28].Name = L"FlipDoNotFlipMode";
  QueryTable[28].EntryContext = &v63;
  QueryTable[28].DefaultData = &v109;
  QueryTable[29].Name = L"PfnCpuOverride";
  QueryTable[29].EntryContext = &v79;
  QueryTable[29].DefaultData = &v110;
  QueryTable[30].Name = L"PerSourceCustomDuration";
  QueryTable[30].EntryContext = &v80;
  QueryTable[30].DefaultData = &v111;
  QueryTable[31].Name = L"HwSchThreadOffloadMode";
  QueryTable[31].EntryContext = &v81;
  QueryTable[24].QueryRoutine = 0LL;
  QueryTable[24].Flags = 288;
  QueryTable[24].DefaultType = 67108868;
  QueryTable[24].DefaultLength = 4;
  QueryTable[25].QueryRoutine = 0LL;
  QueryTable[25].Flags = 288;
  QueryTable[25].DefaultType = 67108868;
  QueryTable[25].DefaultLength = 4;
  QueryTable[26].QueryRoutine = 0LL;
  QueryTable[26].Flags = 288;
  QueryTable[26].DefaultType = 67108868;
  QueryTable[26].DefaultLength = 4;
  QueryTable[27].QueryRoutine = 0LL;
  QueryTable[27].Flags = 288;
  QueryTable[27].DefaultType = 67108868;
  QueryTable[27].DefaultLength = 4;
  QueryTable[28].QueryRoutine = 0LL;
  QueryTable[28].Flags = 288;
  QueryTable[28].DefaultType = 67108868;
  QueryTable[28].DefaultLength = 4;
  QueryTable[29].QueryRoutine = 0LL;
  QueryTable[29].Flags = 288;
  QueryTable[29].DefaultType = 67108868;
  QueryTable[29].DefaultLength = 4;
  QueryTable[30].QueryRoutine = 0LL;
  QueryTable[30].Flags = 288;
  QueryTable[30].DefaultType = 67108868;
  QueryTable[30].DefaultLength = 4;
  QueryTable[31].QueryRoutine = 0LL;
  QueryTable[31].Flags = 288;
  QueryTable[31].DefaultType = 67108868;
  QueryTable[31].DefaultData = &v112;
  QueryTable[32].Flags = 288;
  QueryTable[32].Name = L"DebugLargeSmoothenedDuration";
  QueryTable[32].DefaultType = 67108868;
  QueryTable[32].EntryContext = &v82;
  QueryTable[32].DefaultData = &v113;
  QueryTable[33].Name = L"AudioDgAutoBoostPriority";
  QueryTable[33].EntryContext = &v83;
  QueryTable[33].DefaultData = &v114;
  QueryTable[34].Name = L"FrameServerAutoBoostPriority";
  QueryTable[34].EntryContext = &v84;
  QueryTable[33].Flags = 288;
  QueryTable[33].DefaultType = 67108868;
  QueryTable[34].Flags = 288;
  QueryTable[34].DefaultType = 67108868;
  QueryTable[34].DefaultData = &v115;
  QueryTable[31].DefaultLength = 4;
  QueryTable[32].QueryRoutine = 0LL;
  QueryTable[32].DefaultLength = 4;
  QueryTable[33].QueryRoutine = 0LL;
  QueryTable[33].DefaultLength = 4;
  QueryTable[34].QueryRoutine = 0LL;
  QueryTable[34].DefaultLength = 4;
  RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers\\Scheduler", QueryTable, 0LL, 0LL);
  NodeConfiguration = VidSchiReadNodeConfiguration(a1, *(_QWORD *)(a1 + 2816), v8);
  for ( i = 0; i < *(_DWORD *)(a1 + 80); *v14 = v17 )
  {
    if ( NodeConfiguration < 0 )
    {
      goto LABEL_11;
    }
    v11 = *(_DWORD **)(a1 + 2816);
    if ( i < *(_DWORD *)(a1 + 2856) )
    {
      v11 += i;
    }
    if ( !*v11 )
    {
LABEL_11:
      v12 = *(int **)(a1 + 2816);
      if ( i < *(_DWORD *)(a1 + 2856) )
      {
        v12 += i;
      }
      *v12 = v57;
    }
    v13 = *(_DWORD *)(a1 + 2856);
    v14 = *(int **)(a1 + 2816);
    if ( i >= v13 )
    {
      v15 = *(int **)(a1 + 2816);
    }
    else
    {
      v15 = &v14[i];
    }
    if ( (unsigned int)*v15 <= 1 )
    {
      v17 = 1;
    }
    else
    {
      if ( i >= v13 )
      {
        v16 = *(int **)(a1 + 2816);
      }
      else
      {
        v16 = &v14[i];
      }
      v17 = *v16;
    }
    if ( i < v13 )
    {
      v14 += i;
    }
    ++i;
  }
  v18 = v62;
  *(_DWORD *)(a1 + 2792) = (v61 != 0 ? 0x200 : 0) | (v60 != 0) | (v59 != 0 ? 8 : 0) | (v58 != 0 ? 4 : 0) | *(_DWORD *)(a1 + 2792) & 0xFFFFFDF2;
  if ( !v18 || (unsigned int)(v18 - 1) <= 1 )
  {
    *(_DWORD *)(a1 + 2804) = v18;
  }
  if ( !v63 || (unsigned int)(v63 - 1) <= 1 )
  {
    *(_DWORD *)(a1 + 2808) = v63;
  }
  v19 = v64;
  if ( (unsigned int)(v64 - 1) > 0x53 )
  {
    v19 = v65;
  }
  v20 = v66 == 0;
  *(_DWORD *)(a1 + 224) = v19;
  *(_DWORD *)(a1 + 228) = v19 + 15;
  v21 = (unsigned int)(10000 * v67);
  *(_BYTE *)(a1 + 57) = !v20;
  *(_QWORD *)(a1 + 3080) = v70;
  *(_QWORD *)(a1 + 3000) = 1000LL;
  *(_QWORD *)(a1 + 2976) = v21;
  v22 = (unsigned int)(10000 * v68);
  *(_QWORD *)(a1 + 3008) = 2500LL;
  *(_QWORD *)(a1 + 3016) = 5000LL;
  *(_QWORD *)(a1 + 3024) = 10000LL;
  *(_QWORD *)(a1 + 3032) = 25000LL;
  *(_QWORD *)(a1 + 2984) = v22;
  v23 = (unsigned int)(10000 * v69);
  *(_QWORD *)(a1 + 3040) = 50000LL;
  *(_QWORD *)(a1 + 3048) = 100000LL;
  *(_QWORD *)(a1 + 3056) = 250000LL;
  *(_QWORD *)(a1 + 3064) = 500000LL;
  *(_QWORD *)(a1 + 3072) = v23;
  *(_QWORD *)(a1 + 2992) = (unsigned int)(10000 * v71);
  *(_QWORD *)(a1 + 3088) = (unsigned int)(10000 * v72);
  v24 = v46;
  if ( v46 < 0x10 )
  {
    v24 = 16;
LABEL_40:
    v46 = v24;
    goto LABEL_41;
  }
  if ( v46 > 0x10000 )
  {
    v24 = 0x10000;
    v46 = 0x10000;
    goto LABEL_41;
  }
  if ( ((v46 - 1) & v46) != 0 )
  {
    WdLogSingleEntry1(1LL, v46);
    WdLogGlobalForLineNumber = 15402;
    DxgkLogInternalTriageEvent(
      v25,
      0x40000LL,
      v26,
      (__int64)L"History log size value 0x%x is not a power of 2",
      v46,
      0LL,
      0LL,
      0LL);
    v24 = v73;
    goto LABEL_40;
  }
LABEL_41:
  v27 = v47;
  *(_DWORD *)(a1 + 240) = v24;
  if ( v27 <= 0xE )
  {
    if ( v27 )
    {
      goto LABEL_46;
    }
    v27 = 1;
  }
  else
  {
    v27 = 14;
  }
  v47 = v27;
LABEL_46:
  *(_DWORD *)(a1 + 244) = v27;
  *(_DWORD *)(a1 + 2792) = (TdrIsEnabled() << 8) | *(_DWORD *)(a1 + 2792) & 0xFFFFFEFF;
  if ( *(_BYTE *)(a1 + 7063) )
  {
    v28 = (__int64 *)(a1 + 2928);
    v29 = 6LL;
    do
    {
      v30 = 1LL;
      if ( v48 > 1 )
      {
        v30 = v48;
      }
      v31 = v49 <= 1;
      *(v28 - 6) = v30;
      v32 = 1LL;
      if ( !v31 )
      {
        v32 = v49;
      }
      *v28++ = v32;
      --v29;
    }
    while ( v29 );
  }
  else
  {
    v33 = (_QWORD *)(a1 + 2928);
    for ( j = 0LL; j < 24; j += 4LL )
    {
      v35 = 1;
      if ( v50 > 1 )
      {
        v35 = v50;
      }
      v31 = v51 <= 1;
      *(v33 - 6) = (unsigned int)(*(_DWORD *)((char *)&gulQuantumMultiplierTableByPriorityClass + j) * v35);
      v36 = 1;
      if ( !v31 )
      {
        v36 = v51;
      }
      v37 = (unsigned int)(*(_DWORD *)((char *)&gulPreemptionQuantumMultiplierTableByPriorityClass + j) * v36);
      *v33++ = v37;
    }
  }
  v38 = 1;
  v39 = *(_DWORD *)(a1 + 2792);
  if ( v52 > 1 )
  {
    v38 = v52;
  }
  *(_DWORD *)(a1 + 2812) = v38;
  v40 = (v76 != 0 ? 0x40 : 0) | (v75 != 0 ? 0x20 : 0) | (v74 != 0 ? 2 : 0) | v39 & 0xFFFFFF9D;
  v41 = -(v77 != 0);
  *(_DWORD *)(a1 + 6704) = v78;
  v42 = v54;
  *(_DWORD *)(a1 + 2660) = v54;
  v43 = v41 & 0x80 | v40 & 0xFFFFFF7F;
  v44 = *(_QWORD *)(a1 + 16);
  v31 = v53 <= 0x10;
  *(_DWORD *)(a1 + 2792) = v43;
  if ( !v31 )
  {
    v3 = v53;
  }
  *(_DWORD *)(a1 + 2868) = v3;
  if ( *(int *)(v44 + 3052) < 1300 )
  {
    if ( v42 >= 4 )
    {
      if ( v42 > 0xFFFFFFFD )
      {
        *(_DWORD *)(a1 + 2660) = -3;
      }
    }
    else
    {
      *(_DWORD *)(a1 + 2660) = 4;
    }
  }
  switch ( v79 )
  {
    case 0:
      if ( (**(_DWORD **)(v44 + 3056) & 0x1000) == 0 )
      {
        break;
      }
LABEL_76:
      *(_DWORD *)(a1 + 248) = 1;
      break;
    case 1:
      goto LABEL_76;
    case 2:
      *(_DWORD *)(a1 + 248) = 2;
      break;
    case 3:
      *(_DWORD *)(a1 + 248) = 0;
      break;
  }
  v20 = v82 == 0;
  *(_BYTE *)(a1 + 7057) = v80;
  *(_DWORD *)(a1 + 304) = v81;
  *(_BYTE *)(a1 + 7066) = !v20;
  *(_DWORD *)(a1 + 208) = v83;
  result = v84;
  *(_DWORD *)(a1 + 212) = v84;
  return result;
}
