/*
 * XREFs of ?ReadConfiguration@VIDMM_GLOBAL@@SAXXZ
 * Callers:
 *     ?InitGlobals@VIDMM_GLOBAL@@SAJXZ
 * Callees:
 *     ?QuerySystemMemorySize@VIDMM_GLOBAL@@SA_KPEAX@Z
 *     ?ReadBudgetConfiguration@VIDMM_GLOBAL@@SAXXZ
 *     ?ReadCommitLimitInformation@VIDMM_GLOBAL@@SAXXZ
 *     ?ReadGpuVaConfiguration@VIDMM_GLOBAL@@SAXXZ
 *     ?ReadGpuVaPagingHistoryConfiguration@VIDMM_GLOBAL@@SAXXZ
 *     ?ReadHeapConfiguration@VIDMM_GLOBAL@@SAXXZ
 *     ?ReadPagingConfiguration@VIDMM_GLOBAL@@SAXXZ
 *     ?ReadPowerConfiguration@VIDMM_GLOBAL@@SAXXZ
 *     ?ReadPreparationPeriodConfiguration@VIDMM_GLOBAL@@SAXXZ
 *     ?ReadTestAndStagingConfiguration@VIDMM_GLOBAL@@SAXXZ
 *     ?ReadUnusedAllocationConfiguration@VIDMM_GLOBAL@@SAXXZ
 *     ?ReadVPRConfiguration@VIDMM_GLOBAL@@SAXXZ
 *     ?ReadWorkingSetConfiguration@VIDMM_GLOBAL@@SAXXZ
 *     __security_check_cookie
 *     memset
 */

void __fastcall VIDMM_GLOBAL::ReadConfiguration(void *a1)
{
  int v1; // ebx
  int v2; // eax
  int v3; // eax
  int v4; // eax
  unsigned int *v5; // rsi
  ULONG v6; // edi
  __int64 v7; // r14
  unsigned int v8; // eax
  unsigned int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  unsigned int v13; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int v14; // [rsp+3Ch] [rbp-CCh] BYREF
  unsigned int v15; // [rsp+40h] [rbp-C8h] BYREF
  unsigned int v16; // [rsp+44h] [rbp-C4h] BYREF
  int v17; // [rsp+48h] [rbp-C0h] BYREF
  int v18; // [rsp+4Ch] [rbp-BCh] BYREF
  int v19; // [rsp+50h] [rbp-B8h] BYREF
  int v20; // [rsp+54h] [rbp-B4h] BYREF
  int v21; // [rsp+58h] [rbp-B0h] BYREF
  int v22; // [rsp+5Ch] [rbp-ACh] BYREF
  int v23; // [rsp+60h] [rbp-A8h] BYREF
  int v24; // [rsp+64h] [rbp-A4h] BYREF
  int v25; // [rsp+68h] [rbp-A0h] BYREF
  int v26; // [rsp+6Ch] [rbp-9Ch] BYREF
  int v27; // [rsp+70h] [rbp-98h] BYREF
  int v28; // [rsp+74h] [rbp-94h] BYREF
  int v29; // [rsp+78h] [rbp-90h] BYREF
  int v30; // [rsp+7Ch] [rbp-8Ch] BYREF
  int v31; // [rsp+80h] [rbp-88h] BYREF
  int v32; // [rsp+84h] [rbp-84h] BYREF
  int v33; // [rsp+88h] [rbp-80h] BYREF
  int v34; // [rsp+8Ch] [rbp-7Ch] BYREF
  int v35; // [rsp+90h] [rbp-78h] BYREF
  int v36; // [rsp+94h] [rbp-74h] BYREF
  int v37; // [rsp+98h] [rbp-70h] BYREF
  int v38; // [rsp+9Ch] [rbp-6Ch] BYREF
  int v39; // [rsp+A0h] [rbp-68h] BYREF
  int v40; // [rsp+A4h] [rbp-64h] BYREF
  int v41; // [rsp+A8h] [rbp-60h] BYREF
  unsigned int v42; // [rsp+ACh] [rbp-5Ch] BYREF
  int v43; // [rsp+B0h] [rbp-58h] BYREF
  int v44; // [rsp+B4h] [rbp-54h] BYREF
  int v45; // [rsp+B8h] [rbp-50h] BYREF
  int v46; // [rsp+BCh] [rbp-4Ch] BYREF
  unsigned int v47; // [rsp+C0h] [rbp-48h] BYREF
  int v48; // [rsp+C4h] [rbp-44h] BYREF
  int v49; // [rsp+C8h] [rbp-40h] BYREF
  int v50; // [rsp+CCh] [rbp-3Ch] BYREF
  int v51; // [rsp+D0h] [rbp-38h] BYREF
  int v52; // [rsp+D4h] [rbp-34h] BYREF
  int v53; // [rsp+D8h] [rbp-30h] BYREF
  int v54; // [rsp+DCh] [rbp-2Ch] BYREF
  int v55; // [rsp+E0h] [rbp-28h] BYREF
  int v56; // [rsp+E4h] [rbp-24h] BYREF
  int v57; // [rsp+E8h] [rbp-20h] BYREF
  int v58; // [rsp+ECh] [rbp-1Ch] BYREF
  int v59; // [rsp+F0h] [rbp-18h] BYREF
  int v60; // [rsp+F4h] [rbp-14h] BYREF
  int v61; // [rsp+F8h] [rbp-10h] BYREF
  int v62; // [rsp+FCh] [rbp-Ch] BYREF
  int v63; // [rsp+100h] [rbp-8h] BYREF
  int v64; // [rsp+104h] [rbp-4h] BYREF
  int v65; // [rsp+108h] [rbp+0h] BYREF
  int v66; // [rsp+10Ch] [rbp+4h] BYREF
  int v67; // [rsp+110h] [rbp+8h] BYREF
  int v68; // [rsp+114h] [rbp+Ch] BYREF
  int v69; // [rsp+118h] [rbp+10h] BYREF
  int v70; // [rsp+11Ch] [rbp+14h] BYREF
  int v71; // [rsp+120h] [rbp+18h] BYREF
  int v72; // [rsp+124h] [rbp+1Ch] BYREF
  int v73; // [rsp+128h] [rbp+20h] BYREF
  int v74; // [rsp+12Ch] [rbp+24h] BYREF
  int v75; // [rsp+130h] [rbp+28h] BYREF
  int v76; // [rsp+134h] [rbp+2Ch] BYREF
  int v77; // [rsp+138h] [rbp+30h] BYREF
  int v78; // [rsp+13Ch] [rbp+34h] BYREF
  UNICODE_STRING Destination; // [rsp+140h] [rbp+38h] BYREF
  UNICODE_STRING String; // [rsp+150h] [rbp+48h] BYREF
  __int64 v81; // [rsp+160h] [rbp+58h] BYREF
  __int64 v82; // [rsp+168h] [rbp+60h] BYREF
  __int64 v83; // [rsp+170h] [rbp+68h] BYREF
  __int128 v84; // [rsp+178h] [rbp+70h]
  __int128 v85; // [rsp+188h] [rbp+80h]
  __int128 v86; // [rsp+198h] [rbp+90h]
  __int64 v87; // [rsp+1A8h] [rbp+A0h]
  UNICODE_STRING DestinationString; // [rsp+1B0h] [rbp+A8h] BYREF
  __int64 v89; // [rsp+1C0h] [rbp+B8h] BYREF
  SIZE_T v90; // [rsp+1C8h] [rbp+C0h]
  __int64 v91; // [rsp+1D0h] [rbp+C8h] BYREF
  PHYSICAL_ADDRESS v92; // [rsp+1D8h] [rbp+D0h]
  __int64 v93; // [rsp+1E0h] [rbp+D8h] BYREF
  PHYSICAL_ADDRESS v94; // [rsp+1E8h] [rbp+E0h]
  _RTL_QUERY_REGISTRY_TABLE QueryTable[36]; // [rsp+1F8h] [rbp+F0h] BYREF
  char v96; // [rsp+9D8h] [rbp+8D0h] BYREF
  _BYTE v97[64]; // [rsp+9E8h] [rbp+8E0h] BYREF

  qword_1400822F0 = VIDMM_GLOBAL::QuerySystemMemorySize(a1);
  qword_1400822E8 = qword_1400822F0;
  v1 = 0;
  v48 = 0;
  v17 = 25;
  v13 = 25;
  v15 = 0;
  v53 = 0;
  v18 = 40;
  v14 = 40;
  v19 = 0;
  v55 = 4;
  v49 = 10;
  v29 = 10;
  v50 = 15;
  v30 = 15;
  v51 = 5;
  v31 = 5;
  v52 = 300;
  v32 = 300;
  v2 = 256;
  if ( (unsigned __int64)qword_1400822F0 > 0x20000000 )
  {
    v2 = 1024;
  }
  v21 = 4;
  v54 = v2;
  v20 = v2;
  v3 = 0x800000;
  if ( (unsigned __int64)qword_1400822F0 > 0x20000000 )
  {
    v3 = 0x2000000;
  }
  v58 = 10;
  v56 = v3;
  v22 = v3;
  v4 = 0x400000;
  if ( (unsigned __int64)qword_1400822F0 > 0x20000000 )
  {
    v4 = 0x1000000;
  }
  v24 = 10;
  v57 = v4;
  v23 = v4;
  v60 = 1;
  v26 = 1;
  v61 = 1;
  v28 = 1;
  v59 = g_IsInternalRelease != 0 ? 0x40 : 0;
  v25 = v59;
  v63 = 0x100000;
  v33 = 0x100000;
  v65 = 60;
  v35 = 60;
  v66 = 60;
  v36 = 60;
  v62 = 1;
  v27 = 1;
  v64 = 0x800000;
  v34 = 0x800000;
  v67 = 1;
  v37 = 1;
  v68 = 8;
  v38 = 8;
  v69 = 2;
  v39 = 2;
  v72 = 200;
  v42 = 200;
  v70 = 0;
  v74 = 4096;
  v44 = 4096;
  v75 = 6;
  v45 = 6;
  v76 = 20;
  v46 = 20;
  v83 = 0xFFFFFFFFLL;
  v94.QuadPart = 0xFFFFFFFFLL;
  v77 = 900;
  v47 = 900;
  QueryTable[0].Name = L"PinnedMemoryLimit";
  QueryTable[0].EntryContext = &v13;
  QueryTable[0].DefaultData = &v17;
  QueryTable[1].Name = L"PinnedApertureMemoryLimit";
  QueryTable[1].EntryContext = &v14;
  QueryTable[1].DefaultData = &v18;
  QueryTable[2].Name = L"PagesHistory";
  QueryTable[2].EntryContext = &v15;
  QueryTable[2].DefaultData = &v48;
  QueryTable[3].Name = L"MemTransferThreshold";
  QueryTable[3].EntryContext = &v29;
  QueryTable[3].DefaultData = &v49;
  QueryTable[4].Name = L"ExcessiveMemTransferFlipThreshold";
  QueryTable[4].EntryContext = &v30;
  v40 = 0;
  v71 = 0;
  v41 = 0;
  v73 = 1;
  v43 = 1;
  v81 = 0LL;
  v89 = 16LL;
  v90 = 0LL;
  v82 = 0LL;
  v91 = 16LL;
  v92.QuadPart = 0LL;
  v93 = 16LL;
  QueryTable[0].QueryRoutine = 0LL;
  QueryTable[0].Flags = 288;
  QueryTable[0].DefaultType = 67108868;
  QueryTable[0].DefaultLength = 4;
  QueryTable[1].QueryRoutine = 0LL;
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
  QueryTable[4].DefaultData = &v50;
  QueryTable[5].Name = L"ExcessiveMemTransferPenalty";
  QueryTable[5].EntryContext = &v31;
  QueryTable[5].DefaultData = &v51;
  QueryTable[6].Name = L"EventThrottleThreshold";
  QueryTable[6].EntryContext = &v32;
  QueryTable[6].DefaultData = &v52;
  QueryTable[7].Name = L"DisablePrefetching";
  QueryTable[7].EntryContext = &v19;
  QueryTable[7].DefaultData = &v53;
  QueryTable[8].Name = L"NbDmaBufferLimitPerDevice";
  QueryTable[8].EntryContext = &v20;
  QueryTable[8].DefaultData = &v54;
  QueryTable[9].Name = L"NbCddDmaBufferLimitPerDevice";
  QueryTable[9].EntryContext = &v21;
  QueryTable[9].DefaultData = &v55;
  QueryTable[10].Name = L"DmaBufferBytesLimitAllDevices";
  QueryTable[10].EntryContext = &v22;
  QueryTable[10].DefaultData = &v56;
  QueryTable[11].Name = L"DmaBufferListBytesLimitAllDevices";
  QueryTable[11].EntryContext = &v23;
  QueryTable[11].DefaultData = &v57;
  QueryTable[12].Name = L"NbDmaBufferLimitCompareWatermark";
  QueryTable[12].EntryContext = &v24;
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
  QueryTable[12].DefaultData = &v58;
  QueryTable[13].Name = L"NbPagingHistoryRecords";
  QueryTable[13].EntryContext = &v25;
  QueryTable[13].DefaultData = &v59;
  QueryTable[14].Name = L"PinDWMAllocationBackingStore";
  QueryTable[14].EntryContext = &v26;
  QueryTable[14].DefaultData = &v60;
  QueryTable[15].Name = L"RemovePagesFromWorkingSetOnPagingForDwm";
  QueryTable[15].EntryContext = &v28;
  QueryTable[15].DefaultData = &v61;
  QueryTable[16].Name = L"UseUnreset";
  QueryTable[16].EntryContext = &v27;
  QueryTable[16].DefaultData = &v62;
  QueryTable[17].Name = L"PrivateHeapPackingThreshold";
  QueryTable[17].EntryContext = &v33;
  QueryTable[17].DefaultData = &v63;
  QueryTable[18].Name = L"PrivateHeapPackingBlockSize";
  QueryTable[18].EntryContext = &v34;
  QueryTable[18].DefaultData = &v64;
  QueryTable[19].Name = L"EvictTemporaryPeriod";
  QueryTable[19].EntryContext = &v35;
  QueryTable[19].DefaultData = &v65;
  QueryTable[20].Name = L"EvictUnusedPeriod";
  QueryTable[20].EntryContext = &v36;
  QueryTable[20].DefaultData = &v66;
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
  QueryTable[21].Name = L"ProcessPendingOfferPeriod";
  QueryTable[21].EntryContext = &v37;
  QueryTable[21].DefaultData = &v67;
  QueryTable[22].Name = L"ProcessSysmemOfferPeriod";
  QueryTable[22].EntryContext = &v38;
  QueryTable[22].DefaultData = &v68;
  QueryTable[23].Name = L"SegmentBalancingPolicy";
  QueryTable[23].EntryContext = &v39;
  QueryTable[23].DefaultData = &v69;
  QueryTable[24].Name = L"BugcheckOnApertureCorruption";
  QueryTable[24].EntryContext = &v40;
  QueryTable[24].DefaultData = &v70;
  QueryTable[25].Name = L"QuickApertureCorruptionCheck";
  QueryTable[25].EntryContext = &v41;
  QueryTable[25].DefaultData = &v71;
  QueryTable[26].Name = L"DirectFlipMemoryRequirement";
  QueryTable[26].EntryContext = &v42;
  QueryTable[26].DefaultData = &v72;
  QueryTable[27].Name = L"CommitProcessHeapOnDemand";
  QueryTable[27].EntryContext = &v43;
  QueryTable[27].DefaultData = &v73;
  QueryTable[28].Name = L"SegmentCleanupSizeThreshold";
  QueryTable[28].EntryContext = &v44;
  QueryTable[28].DefaultData = &v74;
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
  QueryTable[29].Flags = 288;
  QueryTable[29].DefaultType = 67108868;
  QueryTable[30].Flags = 288;
  QueryTable[29].Name = L"SegmentCleanupCountThreshold";
  QueryTable[29].EntryContext = &v45;
  QueryTable[29].DefaultData = &v75;
  QueryTable[30].Name = L"SegmentCleanupTime";
  QueryTable[30].EntryContext = &v46;
  QueryTable[30].DefaultData = &v76;
  QueryTable[31].Name = L"PhysicalHeapSize";
  QueryTable[31].EntryContext = &v89;
  QueryTable[31].DefaultData = &v81;
  QueryTable[32].Name = L"PhysicalHeapLowestAddress";
  QueryTable[32].EntryContext = &v91;
  QueryTable[32].DefaultData = &v82;
  QueryTable[33].Name = L"PhysicalHeapHighestAddress";
  QueryTable[33].EntryContext = &v93;
  QueryTable[33].DefaultData = &v83;
  QueryTable[34].Name = L"SelfRefreshVramForceEvictionTimer";
  QueryTable[34].EntryContext = &v47;
  QueryTable[34].DefaultData = &v77;
  QueryTable[30].DefaultType = 67108868;
  QueryTable[31].Flags = 288;
  QueryTable[31].DefaultType = 184549387;
  QueryTable[31].DefaultLength = 8;
  QueryTable[32].Flags = 288;
  QueryTable[32].DefaultType = 184549387;
  QueryTable[32].DefaultLength = 8;
  QueryTable[33].Flags = 288;
  QueryTable[33].DefaultType = 184549387;
  QueryTable[33].DefaultLength = 8;
  QueryTable[34].Flags = 288;
  QueryTable[34].DefaultType = 67108868;
  QueryTable[29].QueryRoutine = 0LL;
  QueryTable[29].DefaultLength = 4;
  QueryTable[30].QueryRoutine = 0LL;
  QueryTable[30].DefaultLength = 4;
  QueryTable[31].QueryRoutine = 0LL;
  QueryTable[32].QueryRoutine = 0LL;
  QueryTable[33].QueryRoutine = 0LL;
  QueryTable[34].QueryRoutine = 0LL;
  QueryTable[34].DefaultLength = 4;
  memset(&QueryTable[35], 0, sizeof(_RTL_QUERY_REGISTRY_TABLE));
  RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers\\MemoryManager", QueryTable, 0LL, 0LL);
  v5 = dword_140082318;
  memset(dword_140082318, 0, sizeof(dword_140082318));
  memset(QueryTable, 0, sizeof(QueryTable));
  v6 = 0;
  v7 = 0LL;
  do
  {
    memset(v97, 0, sizeof(v97));
    *(_QWORD *)&Destination.Length = 0x400000LL;
    Destination.Buffer = (PWCH)v97;
    DestinationString = 0LL;
    String = 0LL;
    RtlInitUnicodeString(&DestinationString, L"MaxSegmentSize");
    if ( RtlAppendUnicodeStringToString(&Destination, &DestinationString) >= 0 )
    {
      *(_DWORD *)&String.Length = 0x100000;
      String.Buffer = (PWCH)&v96;
      if ( RtlIntegerToUnicodeString(v6, 0, &String) >= 0 && RtlAppendUnicodeStringToString(&Destination, &String) >= 0 )
      {
        *(_QWORD *)&v85 = Destination.Buffer;
        *(_QWORD *)&v84 = 0LL;
        *((_QWORD *)&v85 + 1) = &v16;
        *((_QWORD *)&v84 + 1) = 288LL;
        *((_QWORD *)&v86 + 1) = &v78;
        *(_OWORD *)&QueryTable[0].Name = v85;
        *(_OWORD *)&QueryTable[0].QueryRoutine = v84;
        *(_QWORD *)&v86 = 67108868LL;
        v87 = 4LL;
        *(_OWORD *)&QueryTable[0].DefaultType = v86;
        *(_QWORD *)&QueryTable[0].DefaultLength = 4LL;
        v78 = 0;
        v16 = 0;
        RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers\\MemoryManager", QueryTable, 0LL, 0LL);
        v8 = v16;
        *v5 = v16;
        if ( v8 )
        {
          v9 = (v8 + 4095) & 0xFFFFF000;
          if ( v9 < 0x800000 )
          {
            v9 = 0x800000;
          }
          *v5 = v9;
          WdLogSingleEntry2(4LL, v7, v9);
          WdLogGlobalForLineNumber = 250;
        }
      }
    }
    ++v6;
    ++v7;
    ++v5;
  }
  while ( v6 < 0x20 );
  WdLogSingleEntry1(4LL, v13);
  v10 = v17;
  if ( v13 < 0x5A )
  {
    v10 = v13;
  }
  dword_140082308 = v10;
  v11 = v18;
  if ( v14 < 0x5A )
  {
    v11 = v14;
  }
  dword_14008230C = v11;
  v12 = 0x7FFFFFF;
  WdLogGlobalForLineNumber = 258;
  if ( v15 < 0x7FFFFFF )
  {
    v12 = v15;
  }
  dword_140082314 = v12;
  dword_140082310 = 0;
  dword_140082418 = v20;
  dword_14008241C = v21;
  dword_140082420 = v22;
  dword_140082424 = v23;
  dword_140082428 = v24;
  dword_14008242C = v25;
  qword_140082430 = (unsigned int)(v29 << 20);
  dword_140082438 = v30;
  dword_14008243C = v31;
  dword_140082448 = v33;
  dword_14008244C = v34;
  dword_140082470 = v39;
  qword_140082440 = (unsigned int)(10000000 * v32);
  qword_140082450 = (unsigned int)(10000000 * v35);
  qword_140082458 = (unsigned int)(10000000 * v36);
  qword_140082460 = (unsigned int)(10000000 * v37);
  qword_140082468 = (unsigned int)(10000000 * v38);
  VIDMM_GLOBAL::_Config = (v40 != 0 ? 0x10 : 0) | (v26 != 0 ? 2 : 0) | v19 & 1 | VIDMM_GLOBAL::_Config & 0xFFFFFFE0 | (4 * (v28 & 1 | (unsigned __int8)(2 * (v27 & 1)))) & 0xEF;
  dword_1400822D4 = v41 != 0;
  qword_1400822E0 = (unsigned __int64)v42 << 20;
  LOBYTE(v1) = v43 != 0;
  qword_1400824A0 = (unsigned int)(v44 << 10);
  dword_1400824A8 = v45;
  NumberOfBytes = v90;
  LowestAcceptableAddress = v92;
  HighestAcceptableAddress = v94;
  qword_1400824B0 = (unsigned int)(10000 * v46);
  dword_1400822D8 = v1;
  qword_140082678 = 10000000LL * v47;
  VIDMM_GLOBAL::ReadCommitLimitInformation();
  VIDMM_GLOBAL::ReadWorkingSetConfiguration();
  VIDMM_GLOBAL::ReadUnusedAllocationConfiguration();
  VIDMM_GLOBAL::ReadPreparationPeriodConfiguration();
  VIDMM_GLOBAL::ReadHeapConfiguration();
  VIDMM_GLOBAL::ReadPowerConfiguration();
  VIDMM_GLOBAL::ReadGpuVaPagingHistoryConfiguration();
  VIDMM_GLOBAL::ReadGpuVaConfiguration();
  VIDMM_GLOBAL::ReadPagingConfiguration();
  VIDMM_GLOBAL::ReadTestAndStagingConfiguration();
  VIDMM_GLOBAL::ReadVPRConfiguration();
  VIDMM_GLOBAL::ReadBudgetConfiguration();
}
