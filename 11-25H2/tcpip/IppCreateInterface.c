/*
 * XREFs of IppCreateInterface @ 0x14009A2B0
 * Callers:
 *     IpFlcAddInterface @ 0x1400C93A0 (IpFlcAddInterface.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     McTemplateK0qqqqq_EtwWriteTransfer @ 0x140036F18 (McTemplateK0qqqqq_EtwWriteTransfer.c)
 *     IppScheduleWolWorkItem @ 0x14003C3E8 (IppScheduleWolWorkItem.c)
 *     IppMillisecondsToTicks @ 0x140047EB0 (IppMillisecondsToTicks.c)
 *     FlQueryInterface @ 0x140069760 (FlQueryInterface.c)
 *     IppAllocateInterface @ 0x14009B140 (IppAllocateInterface.c)
 *     TcpipEvaluateNlFilter @ 0x14009B1C4 (TcpipEvaluateNlFilter.c)
 *     IppIsRouterDiscoveryEnabled @ 0x14009B268 (IppIsRouterDiscoveryEnabled.c)
 *     IppNeighborReachableTicks @ 0x14009B2A0 (IppNeighborReachableTicks.c)
 *     ConvertInterfaceLuidToGuid @ 0x14009B2F4 (ConvertInterfaceLuidToGuid.c)
 *     TtCreateTable @ 0x14009B374 (TtCreateTable.c)
 *     IppInitializeIpsServiceChain @ 0x14009B4A8 (IppInitializeIpsServiceChain.c)
 *     IppCleanupIpsServiceChain @ 0x14009BB10 (IppCleanupIpsServiceChain.c)
 *     IppSetAoAcWolStateHelper @ 0x14010B88C (IppSetAoAcWolStateHelper.c)
 *     IppPktMonRegisterInterface @ 0x140114BB8 (IppPktMonRegisterInterface.c)
 *     IppUninitializeAdaptiveTable @ 0x140115548 (IppUninitializeAdaptiveTable.c)
 *     IppUninitializeIpsServiceChain @ 0x140115598 (IppUninitializeIpsServiceChain.c)
 *     IppUninitializeProxyNeighborSet @ 0x1401155E0 (IppUninitializeProxyNeighborSet.c)
 *     TtDestroyTable @ 0x140115644 (TtDestroyTable.c)
 *     IppRandomizeIdentifier @ 0x140120610 (IppRandomizeIdentifier.c)
 *     Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline @ 0x14013D1D4 (Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 *     memcmp @ 0x1401B71E0 (memcmp.c)
 */

char *IppCreateInterface(unsigned int *a1, __int64 a2, unsigned __int8 *a3, __int64 a4, __int64 a5, ...)
{
  __int64 v5; // rsi
  int v7; // eax
  __int64 v8; // rbx
  unsigned __int64 v9; // r14
  __int64 Interface; // rax
  char *v11; // rdi
  PDEVICE_OBJECT v12; // r9
  __int64 v13; // r8
  int v14; // r12d
  PIO_WORKITEM WorkItem; // rax
  __int64 v16; // r8
  int v17; // r12d
  __int64 Table; // rax
  __int64 v19; // r8
  __int64 v20; // rax
  __int64 v21; // r8
  __int64 v22; // rax
  __int64 v23; // r8
  __int64 v24; // rax
  __int64 v25; // r8
  __int64 v26; // rax
  __int64 v27; // r8
  __int64 v28; // rax
  __int64 v29; // r8
  __int64 v30; // rax
  __int64 v31; // r8
  PIO_WORKITEM v32; // rax
  __int64 v33; // r8
  __int64 v34; // rax
  char v35; // cl
  char IsRouterDiscoveryEnabled; // al
  char v37; // r8
  unsigned __int8 v38; // r10
  char v39; // cl
  char v40; // al
  char v41; // dl
  char v42; // al
  char v43; // al
  char v44; // r9
  char v45; // dl
  char v46; // cl
  char v47; // al
  char v48; // r8
  char v49; // al
  char v50; // cl
  char v51; // dl
  char v52; // al
  __int64 v53; // rcx
  unsigned int v54; // ecx
  int v55; // r9d
  char v56; // cl
  char v57; // dl
  char v58; // cl
  __int64 v59; // rcx
  int v60; // edx
  int v61; // eax
  char v62; // dl
  char v63; // al
  char v64; // cl
  char v65; // cl
  char v66; // al
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v68; // r8
  _DWORD *v69; // rsi
  __int64 v70; // rax
  int v71; // ecx
  __int64 v72; // rdx
  __int64 v73; // rax
  __int64 (__fastcall *v74)(__int64 *); // rax
  int v75; // eax
  unsigned __int8 *v76; // rsi
  __int64 v77; // r8
  ULONG MaximumProcessorCount; // eax
  __int64 v79; // rcx
  __int64 v80; // r8
  _QWORD *v81; // rdx
  _QWORD *v82; // rsi
  _QWORD *i; // rbx
  __int64 v84; // rsi
  _QWORD *v85; // rax
  _QWORD *v86; // rcx
  unsigned int *j; // rbx
  unsigned int **v88; // rcx
  unsigned int **v89; // rax
  __int64 v91; // [rsp+38h] [rbp-59h]
  __int64 v92; // [rsp+48h] [rbp-49h] BYREF
  __int64 v93; // [rsp+50h] [rbp-41h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-39h] BYREF
  __int64 v95; // [rsp+70h] [rbp-21h] BYREF
  int v96; // [rsp+78h] [rbp-19h]
  int v97; // [rsp+7Ch] [rbp-15h]
  __int64 v98; // [rsp+80h] [rbp-11h]
  __int64 *v99; // [rsp+88h] [rbp-9h]
  __int64 v100; // [rsp+90h] [rbp-1h]
  int v101; // [rsp+E8h] [rbp+57h]
  __int64 v105; // [rsp+110h] [rbp+7Fh] BYREF
  va_list va; // [rsp+110h] [rbp+7Fh]
  va_list va1; // [rsp+118h] [rbp+87h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v105 = va_arg(va1, _QWORD);
  v5 = v105;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v7 = IppMillisecondsToTicks(*(_DWORD *)(v105 + 36));
  v92 = 0LL;
  v8 = *((_QWORD *)a1 + 5);
  v101 = v7;
  v93 = v8;
  LOBYTE(v105) = 0;
  v9 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  Interface = IppAllocateInterface();
  v11 = (char *)Interface;
  if ( Interface )
  {
    v12 = IppDeviceObject;
    *(_DWORD *)(Interface + 104) = 1718186057;
    v14 = NetioInitializeWorkQueue(Interface + 248, IppInterfaceDelayedWorker, 0LL, v12);
    if ( v14 < 0 )
    {
      if ( byte_1402338A3 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
          (__int64)&TCPIP_MEMORY_FAILURES,
          v13,
          L"interface work queue (IPNG)");
      v76 = a3;
    }
    else
    {
      WorkItem = IoAllocateWorkItem(IppDeviceObject);
      *((_QWORD *)v11 + 18) = WorkItem;
      if ( WorkItem )
      {
        *((_QWORD *)v11 + 45) = v11 + 352;
        *((_QWORD *)v11 + 44) = v11 + 352;
        v17 = *(_DWORD *)(v8 + 19676);
        Table = TtCreateTable((unsigned int)v9, (unsigned __int16)v101, 0LL);
        *((_QWORD *)v11 + 42) = Table;
        if ( Table )
        {
          *((_QWORD *)v11 + 43) = a1 + 160;
          *((_DWORD *)v11 + 79) = 0;
          *((_DWORD *)v11 + 80) = v17;
          v14 = 0;
          *((_QWORD *)v11 + 41) = 0LL;
          *((_QWORD *)v11 + 72) = v11 + 568;
          *((_QWORD *)v11 + 71) = v11 + 568;
          *((_DWORD *)v11 + 146) = 0;
          *((_QWORD *)v11 + 75) = v11 + 592;
          *((_QWORD *)v11 + 74) = v11 + 592;
          *((_DWORD *)v11 + 152) = 0;
          *((_QWORD *)v11 + 78) = v11 + 616;
          *((_QWORD *)v11 + 77) = v11 + 616;
          *((_DWORD *)v11 + 158) = 0;
          *((_QWORD *)v11 + 81) = v11 + 640;
          *((_QWORD *)v11 + 80) = v11 + 640;
          *((_DWORD *)v11 + 164) = 0;
          *((_QWORD *)v11 + 84) = v11 + 664;
          *((_QWORD *)v11 + 83) = v11 + 664;
          *((_DWORD *)v11 + 170) = 0;
          v20 = TtCreateTable((unsigned int)v9, (unsigned __int16)v101, 0LL);
          *((_QWORD *)v11 + 87) = v20;
          if ( v20 )
          {
            v22 = TtCreateTable((unsigned int)v9, 4LL, 0LL);
            *((_QWORD *)v11 + 88) = v22;
            if ( v22 )
            {
              v24 = TtCreateTable((unsigned int)v9, 2LL, 0LL);
              *((_QWORD *)v11 + 89) = v24;
              if ( v24 )
              {
                LOBYTE(v25) = 1;
                v26 = TtCreateTable((unsigned int)v9, 2LL, v25);
                *((_QWORD *)v11 + 90) = v26;
                if ( v26 )
                {
                  LOBYTE(v27) = 1;
                  v28 = TtCreateTable((unsigned int)v9, 32LL, v27);
                  *((_QWORD *)v11 + 91) = v28;
                  if ( v28 )
                  {
                    LOBYTE(v29) = 1;
                    v30 = TtCreateTable((unsigned int)v9, 32LL, v29);
                    *((_QWORD *)v11 + 92) = v30;
                    if ( v30 )
                    {
                      v32 = IoAllocateWorkItem(IppDeviceObject);
                      *((_QWORD *)v11 + 93) = v32;
                      if ( v32 )
                      {
                        KeInitializeSpinLock((PKSPIN_LOCK)v11 + 47);
                        *((_DWORD *)v11 + 96) = 0;
                        KeInitializeSpinLock((PKSPIN_LOCK)v11 + 37);
                        *((_DWORD *)v11 + 76) = 0;
                        KeInitializeMutex((PRKMUTEX)(v11 + 192), 0);
                        *(_QWORD *)v11 = a1;
                        if ( _InterlockedIncrement64((volatile signed __int64 *)a1 + 4) <= 1 )
                          __fastfail(0xEu);
                        *((_QWORD *)v11 + 2) = *(_QWORD *)a2;
                        *((_DWORD *)v11 + 2) = *(_DWORD *)(a2 + 8);
                        if ( *((_DWORD *)a3 + 3) != 24 )
                          *((_DWORD *)v11 + 251) = *(_DWORD *)(a2 + 12);
                        *((_QWORD *)v11 + 14) = a4;
                        *((_QWORD *)v11 + 15) = a5;
                        *((_QWORD *)v11 + 6) = a3;
                        *((_WORD *)v11 + 65) = (*a3 + 7) & 0xFFF8;
                        ConvertInterfaceLuidToGuid((const NET_LUID *)v11 + 2, (GUID *)(v11 + 60));
                        v34 = *((_QWORD *)v11 + 6);
                        v8 = v93;
                        *((_QWORD *)v11 + 19) = 2LL;
                        *((_QWORD *)v11 + 65) = *(_QWORD *)(v34 + 64);
                        if ( *(_BYTE *)(v8 + 19760) )
                          IppRandomizeIdentifier(v11);
                        *((_DWORD *)v11 + 132) = *(_DWORD *)(v5 + 48);
                        *((_DWORD *)v11 + 133) = IppMillisecondsToTicks(*(_DWORD *)(v5 + 52));
                        *((_DWORD *)v11 + 102) = *(_DWORD *)(v5 + 20);
                        v35 = v11[393] ^ (v11[393] ^ (16 * *(_BYTE *)(v5 + 9))) & 0x10;
                        v11[393] = v35;
                        v11[393] = v35 ^ (v35 ^ (*(_BYTE *)(v5 + 8) << 6)) & 0x40;
                        IsRouterDiscoveryEnabled = IppIsRouterDiscoveryEnabled(v11);
                        v38 = v37 ^ (v37 ^ (8 * IsRouterDiscoveryEnabled)) & 8;
                        v11[393] = v38;
                        if ( (IsRouterDiscoveryEnabled & 1) != 0 && *(_BYTE *)v5 )
                          v39 = 2;
                        else
                          v39 = 0;
                        v40 = v39 | v11[392] & 0xFD;
                        v11[392] = v40;
                        v41 = v40 ^ (v40 ^ (8 * *(_BYTE *)(v5 + 12))) & 8;
                        v11[392] = v41;
                        if ( ((v38 >> 3) & (v39 == 0)) == 0 )
                        {
                          v42 = v38 ^ (*(_BYTE *)(v5 + 10) ^ v38) & 1;
                          v11[393] = v42;
                          v38 = v42 ^ (v42 ^ (2 * *(_BYTE *)(v5 + 11))) & 2;
                          v11[393] = v38;
                        }
                        v43 = v11[396];
                        v44 = v41 ^ (v41 ^ (16 * *(_BYTE *)(v5 + 1))) & 0x10;
                        v11[392] = v44;
                        v45 = v43 ^ (v43 ^ (32 * *(_BYTE *)(v5 + 229))) & 0x20;
                        v11[396] = v45;
                        v46 = v45 ^ (v45 ^ (*(_BYTE *)(v5 + 230) << 6)) & 0x40;
                        v11[396] = v46;
                        v11[396] = v46 & 0x7F | (*(_BYTE *)(v5 + 231) << 7);
                        v47 = v11[394];
                        v11[397] ^= (*(_BYTE *)(v5 + 232) ^ v11[397]) & 1;
                        v48 = v47 ^ (v47 ^ (8 * *(_BYTE *)(v5 + 2))) & 8;
                        v11[394] = v48;
                        v49 = v44 ^ (v44 ^ (32 * *(_BYTE *)(v5 + 3))) & 0x20;
                        v11[392] = v49;
                        v50 = v49 ^ (v49 ^ (*(_BYTE *)(v5 + 4) << 6)) & 0x40;
                        v11[392] = v50;
                        v11[392] = v50 & 0x7F | (*(_BYTE *)(v5 + 5) << 7);
                        v51 = v38 & 0x7F | (*(_BYTE *)(v5 + 7) << 7);
                        v11[393] = v51;
                        v52 = v48 ^ (v48 ^ (2 * *(_DWORD *)(v5 + 24))) & 2;
                        v11[394] = v52 ^ (v52 ^ (*(int *)(v5 + 24) >> 1)) & 1;
                        *((_DWORD *)v11 + 100) = *(_DWORD *)(v5 + 28);
                        v11[393] = v51 ^ (v51 ^ (32 * *(_BYTE *)(v5 + 6))) & 0x20;
                        v53 = *(unsigned int *)(v5 + 32);
                        *((_DWORD *)v11 + 108) = v53;
                        *((_DWORD *)v11 + 109) = IppNeighborReachableTicks(v53);
                        v54 = *(_DWORD *)(v5 + 40);
                        if ( v54 == -1 )
                          *((_DWORD *)v11 + 111) = -1;
                        else
                          *((_DWORD *)v11 + 111) = IppMillisecondsToTicks(v54);
                        *((_DWORD *)v11 + 92) = *(_DWORD *)(v5 + 120);
                        *((_DWORD *)v11 + 93) = *(_DWORD *)(v5 + 120);
                        *((_DWORD *)v11 + 110) = v101;
                        *((_DWORD *)v11 + 121) = *(_DWORD *)(v5 + 44);
                        *((_DWORD *)v11 + 123) = IppMillisecondsToTicks(*(_DWORD *)(v5 + 216));
                        v56 = v11[395] ^ (v11[395] ^ (32 * *(_BYTE *)(v5 + 184))) & 0x60;
                        v11[395] = v56;
                        v57 = v56 ^ (v56 ^ (2 * *(_BYTE *)(v5 + 160))) & 2;
                        v11[395] = v57;
                        v11[448] = *(_BYTE *)(v5 + 132);
                        v11[449] = *(_BYTE *)(v5 + 128);
                        v58 = v57 ^ (*(_BYTE *)(v5 + 152) ^ v57) & 1;
                        v11[395] = v58;
                        v11[395] = v58 ^ (v58 ^ (16 * *(_BYTE *)(v5 + 165))) & 0x10 | 0x60;
                        v11[414] = *(_BYTE *)(v5 + 221);
                        v11[396] ^= (v11[396] ^ (16 * *(_BYTE *)(v5 + 228))) & 0x10;
                        v59 = *(unsigned int *)(v5 + 156);
                        *((_WORD *)v11 + 225) = 8256;
                        v60 = 2 * v59;
                        if ( (unsigned int)(2 * v59) >> 1 != (_DWORD)v59 )
                          v60 = v55;
                        *((_DWORD *)v11 + 193) = v60;
                        *((_QWORD *)v11 + 58) = v11 + 456;
                        *((_QWORD *)v11 + 57) = v11 + 456;
                        *((_DWORD *)v11 + 125) = 0;
                        *((_DWORD *)v11 + 124) = v9;
                        *((_DWORD *)v11 + 188) = 3;
                        v61 = *(_DWORD *)(v8 + 19700);
                        if ( v61 < 3 )
                          *((_DWORD *)v11 + 188) = v61;
                        *((_DWORD *)v11 + 192) = 2;
                        *(_QWORD *)(v11 + 756) = 0LL;
                        v62 = v11[412] & 0xF7 | (*(_BYTE *)(v5 + 162) != 0 ? 8 : 0);
                        v11[412] = v62;
                        v63 = v11[397];
                        v64 = -(*(_BYTE *)(v5 + 163) != 0);
                        *((_DWORD *)v11 + 101) = -1;
                        v11[412] = v62 & 0xFD | v64 & 2;
                        v65 = v63 ^ (v63 ^ (2 * *(_BYTE *)(v5 + 233))) & 2;
                        v11[397] = v65;
                        v66 = v65 ^ (v65 ^ (4 * *(_BYTE *)(v5 + 234))) & 4;
                        v11[397] = v66;
                        LOBYTE(v59) = v66 ^ (v66 ^ (8 * *(_BYTE *)(v5 + 235))) & 8;
                        v11[397] = v59;
                        v11[397] = v59 ^ (v59 ^ (16 * *(_BYTE *)(v5 + 236))) & 0x10;
                        *((_DWORD *)v11 + 253) = *(_DWORD *)(v5 + 224);
                        if ( (Feature_CLAT_DHCP_Option108__private_featureState & 0x10) != 0 )
                          IsEnabledDeviceUsageNoInline = Feature_CLAT_DHCP_Option108__private_featureState & 1;
                        else
                          IsEnabledDeviceUsageNoInline = Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline(v59);
                        if ( IsEnabledDeviceUsageNoInline )
                          v11[397] ^= (v11[397] ^ (*(_BYTE *)(v5 + 240) << 6)) & 0x40;
                        LODWORD(v68) = 2;
                        *((_QWORD *)v11 + 114) = v11 + 904;
                        v69 = (_DWORD *)(v5 + 64);
                        *((_QWORD *)v11 + 113) = v11 + 904;
                        do
                        {
                          v70 = (unsigned int)(v68 - 2);
                          v71 = v68;
                          v72 = v70;
                          v68 = (unsigned int)(v68 + 1);
                          v71 <<= 28;
                          *(_DWORD *)&v11[4 * v70 + 776] = v71 | *(_DWORD *)&v11[4 * v70 + 776] & 0xFFFFFFF;
                          LODWORD(v70) = *v69++;
                          *(_DWORD *)&v11[4 * v72 + 776] = v71 | v70 & 0xFFFFFFF;
                        }
                        while ( (int)v68 < 14 );
                        v95 = *((_QWORD *)v11 + 14);
                        v99 = &v92;
                        v73 = *((_QWORD *)v11 + 15);
                        v98 = 0LL;
                        v100 = 8LL;
                        v96 = 0;
                        v97 = 22;
                        v74 = *(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)(v73 + 24) + 8LL);
                        if ( v74 == FlQueryInterface )
                          v75 = FlQueryInterface(&v95);
                        else
                          v75 = ((__int64 (__fastcall *)(__int64 *, __int64, __int64, __int64))v74)(
                                  &v95,
                                  v72,
                                  v68,
                                  0xFFFFFFFLL);
                        if ( v75 < 0 )
                        {
                          v11[397] &= ~0x20u;
                          *((_DWORD *)v11 + 252) = 0;
                        }
                        else
                        {
                          *((_DWORD *)v11 + 252) = v92;
                          v11[397] = v11[397] & 0xDF | (32 * (BYTE4(v92) & 1));
                        }
                        v14 = IppInitializeIpsServiceChain(v11, a2 + 20);
                        if ( v14 < 0 )
                        {
                          v76 = a3;
                        }
                        else
                        {
                          v76 = a3;
                          v11[396] ^= (v11[396] ^ (2 * TcpipEvaluateNlFilter(*a1))) & 2;
                          if ( (*((_DWORD *)a3 + 7) & 0x1000) != 0 )
                            IppSetAoAcWolStateHelper(v11, (__int64 *)va);
                          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v8 + 19896), &LockHandle);
                          while ( *(_DWORD *)(v8 + 19904) )
                            ;
                          if ( (int)NetioAllocateOpaquePerProcessorContext(
                                      *((_QWORD *)v11 + 112),
                                      64LL,
                                      1718177865LL,
                                      (unsigned int)dword_14022D518,
                                      0LL,
                                      0LL,
                                      0LL) >= 0 )
                          {
                            MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
                            if ( MaximumProcessorCount > 1 )
                            {
                              v79 = 1LL;
                              v80 = MaximumProcessorCount - 1;
                              do
                              {
                                v81 = (_QWORD *)*((_QWORD *)v11 + 112);
                                if ( !v81[v79] )
                                  v81[v79] = *v81;
                                ++v79;
                                --v80;
                              }
                              while ( v80 );
                            }
                            v82 = (_QWORD *)(v8 + 19912);
                            for ( i = *(_QWORD **)(v8 + 19912);
                                  i != v82 && memcmp(i - 18, v11 + 16, 8uLL) <= 0;
                                  i = (_QWORD *)*i )
                            {
                              ;
                            }
                            v84 = v93;
                            v85 = v11 + 160;
                            ++*(_DWORD *)(v93 + 19928);
                            v86 = (_QWORD *)i[1];
                            if ( (_QWORD *)*v86 != i )
                              goto LABEL_59;
                            *((_QWORD *)v11 + 21) = v86;
                            *v85 = i;
                            *v86 = v85;
                            i[1] = v85;
                            KeReleaseInStackQueuedSpinLock(&LockHandle);
                            IppPktMonRegisterInterface(v11);
                            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1 + 19, &LockHandle);
                            while ( a1[40] )
                              ;
                            for ( j = (unsigned int *)*((_QWORD *)a1 + 21);
                                  j != a1 + 42 && memcmp(j - 40, v11 + 16, 8uLL) <= 0;
                                  j = *(unsigned int **)j )
                            {
                              ;
                            }
                            v88 = (unsigned int **)*((_QWORD *)j + 1);
                            v89 = (unsigned int **)(v11 + 176);
                            if ( *v88 != j )
LABEL_59:
                              __fastfail(3u);
                            *((_QWORD *)v11 + 23) = v88;
                            *v89 = j;
                            *v88 = (unsigned int *)v89;
                            *((_QWORD *)j + 1) = v89;
                            KeReleaseInStackQueuedSpinLock(&LockHandle);
                            if ( (byte_1402338A2 & 4) != 0 )
                            {
                              LODWORD(v91) = *(_DWORD *)(*((_QWORD *)v11 + 6) + 20LL);
                              McTemplateK0qqqqq_EtwWriteTransfer(
                                (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
                                (__int64)&IP_INTERFACE_CREATION,
                                (__int64)&MICROSOFT_TCPIP_PROVIDER,
                                *(_DWORD *)(a2 + 8),
                                *a1,
                                *(_WORD *)(v84 + 28),
                                v91,
                                v14);
                            }
                            if ( (_BYTE)v105 )
                              IppScheduleWolWorkItem((__int64)v11, 0LL, v105);
                            return v11;
                          }
                          if ( byte_1402338A3 < 0 )
                            McTemplateK0z_EtwWriteTransfer(
                              (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
                              (__int64)&TCPIP_MEMORY_FAILURES,
                              v77,
                              L"per-processor interface statistics (IPNG)");
                          KeReleaseInStackQueuedSpinLock(&LockHandle);
                          IppCleanupIpsServiceChain(v11, v8);
                          IppUninitializeIpsServiceChain(v11);
                        }
                        IoFreeWorkItem(*((PIO_WORKITEM *)v11 + 93));
                      }
                      else
                      {
                        if ( byte_1402338A3 < 0 )
                          McTemplateK0z_EtwWriteTransfer(
                            (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
                            (__int64)&TCPIP_MEMORY_FAILURES,
                            v33,
                            L"multicast workitem for interface (IPNG)");
                        v76 = a3;
                      }
                      TtDestroyTable(*((PVOID *)v11 + 92));
                    }
                    else
                    {
                      if ( byte_1402338A3 < 0 )
                        McTemplateK0z_EtwWriteTransfer(
                          (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
                          (__int64)&TCPIP_MEMORY_FAILURES,
                          v31,
                          L"multicast specific query timer table for interface (IPNG)");
                      v76 = a3;
                    }
                    TtDestroyTable(*((PVOID *)v11 + 91));
                  }
                  else
                  {
                    if ( byte_1402338A3 < 0 )
                      McTemplateK0z_EtwWriteTransfer(
                        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
                        (__int64)&TCPIP_MEMORY_FAILURES,
                        v29,
                        L"multicast general query timer table for interface (IPNG)");
                    v76 = a3;
                  }
                  TtDestroyTable(*((PVOID *)v11 + 90));
                }
                else
                {
                  if ( byte_1402338A3 < 0 )
                    McTemplateK0z_EtwWriteTransfer(
                      (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
                      (__int64)&TCPIP_MEMORY_FAILURES,
                      v27,
                      L"multicast report timer table for interface (IPNG)");
                  v76 = a3;
                }
                TtDestroyTable(*((PVOID *)v11 + 89));
              }
              else
              {
                if ( byte_1402338A3 < 0 )
                  McTemplateK0z_EtwWriteTransfer(
                    (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
                    (__int64)&TCPIP_MEMORY_FAILURES,
                    v25,
                    L"anycast advertisement timer table for interface (IPNG)");
                v76 = a3;
              }
              TtDestroyTable(*((PVOID *)v11 + 88));
            }
            else
            {
              if ( byte_1402338A3 < 0 )
                McTemplateK0z_EtwWriteTransfer(
                  (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
                  (__int64)&TCPIP_MEMORY_FAILURES,
                  v23,
                  L"DAD announcement timer table for interface (IPNG)");
              v76 = a3;
            }
            TtDestroyTable(*((PVOID *)v11 + 87));
          }
          else
          {
            if ( byte_1402338A3 < 0 )
              McTemplateK0z_EtwWriteTransfer(
                (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
                (__int64)&TCPIP_MEMORY_FAILURES,
                v21,
                L"unicast address event table for interface (IPNG)");
            v76 = a3;
          }
          IppUninitializeAdaptiveTable(v11 + 664);
          IppUninitializeAdaptiveTable(v11 + 640);
          IppUninitializeAdaptiveTable(v11 + 616);
          IppUninitializeAdaptiveTable(v11 + 592);
          TtDestroyTable(*((PVOID *)v11 + 42));
          *((_QWORD *)v11 + 42) = 0LL;
          IppUninitializeProxyNeighborSet(v11 + 568);
        }
        else
        {
          if ( byte_1402338A3 < 0 )
            McTemplateK0z_EtwWriteTransfer(
              (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
              (__int64)&TCPIP_MEMORY_FAILURES,
              v19,
              L"neighbor event table (IPNG)");
          v76 = a3;
          v14 = -1073741670;
        }
        IoFreeWorkItem(*((PIO_WORKITEM *)v11 + 18));
      }
      else
      {
        if ( byte_1402338A3 < 0 )
          McTemplateK0z_EtwWriteTransfer(
            (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
            (__int64)&TCPIP_MEMORY_FAILURES,
            v16,
            L"interface work item (IPNG)");
        v76 = a3;
      }
      NetioShutdownWorkQueue(v11 + 248);
    }
    ExFreePoolWithTag(v11, 0);
  }
  else
  {
    v76 = a3;
    v14 = -1073741670;
  }
  if ( (byte_1402338A2 & 4) != 0 )
  {
    LODWORD(v91) = *((_DWORD *)v76 + 5);
    McTemplateK0qqqqq_EtwWriteTransfer(
      (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&IP_INTERFACE_CREATION,
      (__int64)&MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)(a2 + 8),
      *a1,
      *(_WORD *)(v8 + 28),
      v91,
      v14);
  }
  return 0LL;
}
