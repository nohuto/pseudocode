/*
 * XREFs of IppCreateInterface
 * Callers:
 *     IpFlcAddInterface
 * Callees:
 *     _guard_dispatch_icall
 *     ConvertInterfaceLuidToGuid
 *     Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline
 *     FlQueryInterface
 *     IppAllocateInterface
 *     IppCleanupIpsServiceChain
 *     IppInitializeIpsServiceChain
 *     IppIsRouterDiscoveryEnabled
 *     IppMillisecondsToTicks
 *     IppNeighborReachableTicks
 *     IppPktMonRegisterInterface
 *     IppRandomizeIdentifier
 *     IppScheduleWolWorkItem
 *     IppSetAoAcWolStateHelper
 *     IppUninitializeAdaptiveTable
 *     IppUninitializeIpsServiceChain
 *     IppUninitializeProxyNeighborSet
 *     McTemplateK0qqqqq_EtwWriteTransfer
 *     McTemplateK0z_EtwWriteTransfer
 *     memcmp
 *     TcpipEvaluateNlFilter
 *     TtCreateTable
 *     TtDestroyTable
 */

__int64 IppCreateInterface(__int64 a1, __int64 a2, unsigned __int8 *a3, __int64 a4, __int64 a5, ...)
{
  __int64 v5; // rsi
  int v7; // eax
  __int64 v8; // rbx
  unsigned __int64 v9; // r14
  _QWORD *Interface; // rax
  __int64 v11; // rdi
  PDEVICE_OBJECT v12; // r9
  int v13; // eax
  __int64 v14; // r8
  char v15; // r12
  PIO_WORKITEM WorkItem; // rax
  __int64 v17; // r8
  int v18; // r12d
  PVOID Table; // rax
  __int64 v20; // r8
  PVOID v21; // rax
  __int64 v22; // r8
  PVOID v23; // rax
  __int64 v24; // r8
  PVOID v25; // rax
  __int64 v26; // r8
  PVOID v27; // rax
  __int64 v28; // r8
  PVOID v29; // rax
  __int64 v30; // r8
  PVOID v31; // rax
  __int64 v32; // r8
  PIO_WORKITEM v33; // rax
  __int64 v34; // r8
  __int64 v35; // rax
  char v36; // cl
  char IsRouterDiscoveryEnabled; // al
  char v38; // r8
  unsigned __int8 v39; // r10
  char v40; // cl
  char v41; // al
  char v42; // dl
  char v43; // al
  char v44; // al
  char v45; // r9
  char v46; // dl
  char v47; // cl
  char v48; // al
  char v49; // r8
  char v50; // al
  char v51; // cl
  char v52; // dl
  char v53; // al
  int v54; // ecx
  unsigned int v55; // ecx
  int v56; // r9d
  char v57; // cl
  char v58; // dl
  char v59; // cl
  int v60; // ecx
  int v61; // edx
  int v62; // eax
  char v63; // dl
  char v64; // al
  char v65; // cl
  char v66; // cl
  char v67; // al
  char v68; // cl
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v70; // r8
  _DWORD *v71; // rsi
  __int64 v72; // rax
  int v73; // ecx
  __int64 v74; // rdx
  __int64 v75; // rax
  __int64 (__fastcall *v76)(__int64); // rax
  int v77; // eax
  int v78; // eax
  unsigned __int8 *v79; // rsi
  __int64 v80; // r8
  ULONG MaximumProcessorCount; // eax
  __int64 v82; // rcx
  __int64 v83; // r8
  _QWORD *v84; // rdx
  _QWORD *v85; // rsi
  _QWORD *i; // rbx
  __int64 v87; // rsi
  _QWORD *v88; // rax
  _QWORD *v89; // rcx
  _QWORD *j; // rbx
  _QWORD *v91; // rcx
  _QWORD *v92; // rax
  __int64 v94; // [rsp+48h] [rbp-49h] BYREF
  __int64 v95; // [rsp+50h] [rbp-41h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-39h] BYREF
  __int64 v97; // [rsp+70h] [rbp-21h] BYREF
  int v98; // [rsp+78h] [rbp-19h]
  int v99; // [rsp+7Ch] [rbp-15h]
  __int64 v100; // [rsp+80h] [rbp-11h]
  __int64 *v101; // [rsp+88h] [rbp-9h]
  __int64 v102; // [rsp+90h] [rbp-1h]
  int v103; // [rsp+E8h] [rbp+57h]
  __int64 v107; // [rsp+110h] [rbp+7Fh] BYREF
  va_list va; // [rsp+110h] [rbp+7Fh]
  va_list va1; // [rsp+118h] [rbp+87h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v107 = va_arg(va1, _QWORD);
  v5 = v107;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v7 = IppMillisecondsToTicks(*(_DWORD *)(v107 + 36));
  v94 = 0LL;
  v8 = *(_QWORD *)(a1 + 40);
  v103 = v7;
  v95 = v8;
  LOBYTE(v107) = 0;
  v9 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
  Interface = IppAllocateInterface();
  v11 = (__int64)Interface;
  if ( Interface )
  {
    v12 = IppDeviceObject;
    *((_DWORD *)Interface + 26) = 1718186057;
    v13 = NetioInitializeWorkQueue((__int64)(Interface + 31), (__int64)IppInterfaceDelayedWorker, 0LL, (__int64)v12);
    v15 = v13;
    if ( v13 < 0 )
    {
      if ( unk_1402338A3 < 0 )
      {
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v14,
          L"interface work queue (IPNG)");
      }
      v79 = a3;
    }
    else
    {
      WorkItem = IoAllocateWorkItem(IppDeviceObject);
      *(_QWORD *)(v11 + 144) = WorkItem;
      if ( WorkItem )
      {
        *(_QWORD *)(v11 + 360) = v11 + 352;
        *(_QWORD *)(v11 + 352) = v11 + 352;
        v18 = *(_DWORD *)(v8 + 19676);
        Table = TtCreateTable(v9, v103, 0);
        *(_QWORD *)(v11 + 336) = Table;
        if ( Table )
        {
          *(_QWORD *)(v11 + 344) = a1 + 640;
          *(_DWORD *)(v11 + 316) = 0;
          *(_DWORD *)(v11 + 320) = v18;
          v15 = 0;
          *(_QWORD *)(v11 + 328) = 0LL;
          *(_QWORD *)(v11 + 576) = v11 + 568;
          *(_QWORD *)(v11 + 568) = v11 + 568;
          *(_DWORD *)(v11 + 584) = 0;
          *(_QWORD *)(v11 + 600) = v11 + 592;
          *(_QWORD *)(v11 + 592) = v11 + 592;
          *(_DWORD *)(v11 + 608) = 0;
          *(_QWORD *)(v11 + 624) = v11 + 616;
          *(_QWORD *)(v11 + 616) = v11 + 616;
          *(_DWORD *)(v11 + 632) = 0;
          *(_QWORD *)(v11 + 648) = v11 + 640;
          *(_QWORD *)(v11 + 640) = v11 + 640;
          *(_DWORD *)(v11 + 656) = 0;
          *(_QWORD *)(v11 + 672) = v11 + 664;
          *(_QWORD *)(v11 + 664) = v11 + 664;
          *(_DWORD *)(v11 + 680) = 0;
          v21 = TtCreateTable(v9, v103, 0);
          *(_QWORD *)(v11 + 696) = v21;
          if ( v21 )
          {
            v23 = TtCreateTable(v9, 4, 0);
            *(_QWORD *)(v11 + 704) = v23;
            if ( v23 )
            {
              v25 = TtCreateTable(v9, 2, 0);
              *(_QWORD *)(v11 + 712) = v25;
              if ( v25 )
              {
                v27 = TtCreateTable(v9, 2, 1);
                *(_QWORD *)(v11 + 720) = v27;
                if ( v27 )
                {
                  v29 = TtCreateTable(v9, 32, 1);
                  *(_QWORD *)(v11 + 728) = v29;
                  if ( v29 )
                  {
                    v31 = TtCreateTable(v9, 32, 1);
                    *(_QWORD *)(v11 + 736) = v31;
                    if ( v31 )
                    {
                      v33 = IoAllocateWorkItem(IppDeviceObject);
                      *(_QWORD *)(v11 + 744) = v33;
                      if ( v33 )
                      {
                        KeInitializeSpinLock((PKSPIN_LOCK)(v11 + 376));
                        *(_DWORD *)(v11 + 384) = 0;
                        KeInitializeSpinLock((PKSPIN_LOCK)(v11 + 296));
                        *(_DWORD *)(v11 + 304) = 0;
                        KeInitializeMutex((PRKMUTEX)(v11 + 192), 0);
                        *(_QWORD *)v11 = a1;
                        if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 32)) <= 1 )
                        {
                          __fastfail(0xEu);
                        }
                        *(_QWORD *)(v11 + 16) = *(_QWORD *)a2;
                        *(_DWORD *)(v11 + 8) = *(_DWORD *)(a2 + 8);
                        if ( *((_DWORD *)a3 + 3) != 24 )
                        {
                          *(_DWORD *)(v11 + 1004) = *(_DWORD *)(a2 + 12);
                        }
                        *(_QWORD *)(v11 + 112) = a4;
                        *(_QWORD *)(v11 + 120) = a5;
                        *(_QWORD *)(v11 + 48) = a3;
                        *(_WORD *)(v11 + 130) = (*a3 + 7) & 0xFFF8;
                        ConvertInterfaceLuidToGuid((const NET_LUID *)(v11 + 16), (GUID *)(v11 + 60));
                        v35 = *(_QWORD *)(v11 + 48);
                        v8 = v95;
                        *(_QWORD *)(v11 + 152) = 2LL;
                        *(_QWORD *)(v11 + 520) = *(_QWORD *)(v35 + 64);
                        if ( *(_BYTE *)(v8 + 19760) )
                        {
                          IppRandomizeIdentifier(v11);
                        }
                        *(_DWORD *)(v11 + 528) = *(_DWORD *)(v5 + 48);
                        *(_DWORD *)(v11 + 532) = IppMillisecondsToTicks(*(_DWORD *)(v5 + 52));
                        *(_DWORD *)(v11 + 408) = *(_DWORD *)(v5 + 20);
                        v36 = *(_BYTE *)(v11 + 393) ^ (*(_BYTE *)(v11 + 393) ^ (16 * *(_BYTE *)(v5 + 9))) & 0x10;
                        *(_BYTE *)(v11 + 393) = v36;
                        *(_BYTE *)(v11 + 393) = v36 ^ (v36 ^ (*(_BYTE *)(v5 + 8) << 6)) & 0x40;
                        IsRouterDiscoveryEnabled = IppIsRouterDiscoveryEnabled(v11);
                        v39 = v38 ^ (v38 ^ (8 * IsRouterDiscoveryEnabled)) & 8;
                        *(_BYTE *)(v11 + 393) = v39;
                        if ( (IsRouterDiscoveryEnabled & 1) != 0 && *(_BYTE *)v5 )
                        {
                          v40 = 2;
                        }
                        else
                        {
                          v40 = 0;
                        }
                        v41 = v40 | *(_BYTE *)(v11 + 392) & 0xFD;
                        *(_BYTE *)(v11 + 392) = v41;
                        v42 = v41 ^ (v41 ^ (8 * *(_BYTE *)(v5 + 12))) & 8;
                        *(_BYTE *)(v11 + 392) = v42;
                        if ( ((v39 >> 3) & (v40 == 0)) == 0 )
                        {
                          v43 = v39 ^ (*(_BYTE *)(v5 + 10) ^ v39) & 1;
                          *(_BYTE *)(v11 + 393) = v43;
                          v39 = v43 ^ (v43 ^ (2 * *(_BYTE *)(v5 + 11))) & 2;
                          *(_BYTE *)(v11 + 393) = v39;
                        }
                        v44 = *(_BYTE *)(v11 + 396);
                        v45 = v42 ^ (v42 ^ (16 * *(_BYTE *)(v5 + 1))) & 0x10;
                        *(_BYTE *)(v11 + 392) = v45;
                        v46 = v44 ^ (v44 ^ (32 * *(_BYTE *)(v5 + 229))) & 0x20;
                        *(_BYTE *)(v11 + 396) = v46;
                        v47 = v46 ^ (v46 ^ (*(_BYTE *)(v5 + 230) << 6)) & 0x40;
                        *(_BYTE *)(v11 + 396) = v47;
                        *(_BYTE *)(v11 + 396) = v47 & 0x7F | (*(_BYTE *)(v5 + 231) << 7);
                        v48 = *(_BYTE *)(v11 + 394);
                        *(_BYTE *)(v11 + 397) ^= (*(_BYTE *)(v5 + 232) ^ *(_BYTE *)(v11 + 397)) & 1;
                        v49 = v48 ^ (v48 ^ (8 * *(_BYTE *)(v5 + 2))) & 8;
                        *(_BYTE *)(v11 + 394) = v49;
                        v50 = v45 ^ (v45 ^ (32 * *(_BYTE *)(v5 + 3))) & 0x20;
                        *(_BYTE *)(v11 + 392) = v50;
                        v51 = v50 ^ (v50 ^ (*(_BYTE *)(v5 + 4) << 6)) & 0x40;
                        *(_BYTE *)(v11 + 392) = v51;
                        *(_BYTE *)(v11 + 392) = v51 & 0x7F | (*(_BYTE *)(v5 + 5) << 7);
                        v52 = v39 & 0x7F | (*(_BYTE *)(v5 + 7) << 7);
                        *(_BYTE *)(v11 + 393) = v52;
                        v53 = v49 ^ (v49 ^ (2 * *(_DWORD *)(v5 + 24))) & 2;
                        *(_BYTE *)(v11 + 394) = v53 ^ (v53 ^ (*(int *)(v5 + 24) >> 1)) & 1;
                        *(_DWORD *)(v11 + 400) = *(_DWORD *)(v5 + 28);
                        *(_BYTE *)(v11 + 393) = v52 ^ (v52 ^ (32 * *(_BYTE *)(v5 + 6))) & 0x20;
                        v54 = *(_DWORD *)(v5 + 32);
                        *(_DWORD *)(v11 + 432) = v54;
                        *(_DWORD *)(v11 + 436) = IppNeighborReachableTicks(v54);
                        v55 = *(_DWORD *)(v5 + 40);
                        if ( v55 == -1 )
                        {
                          *(_DWORD *)(v11 + 444) = -1;
                        }
                        else
                        {
                          *(_DWORD *)(v11 + 444) = IppMillisecondsToTicks(v55);
                        }
                        *(_DWORD *)(v11 + 368) = *(_DWORD *)(v5 + 120);
                        *(_DWORD *)(v11 + 372) = *(_DWORD *)(v5 + 120);
                        *(_DWORD *)(v11 + 440) = v103;
                        *(_DWORD *)(v11 + 484) = *(_DWORD *)(v5 + 44);
                        *(_DWORD *)(v11 + 492) = IppMillisecondsToTicks(*(_DWORD *)(v5 + 216));
                        v57 = *(_BYTE *)(v11 + 395) ^ (*(_BYTE *)(v11 + 395) ^ (32 * *(_BYTE *)(v5 + 184))) & 0x60;
                        *(_BYTE *)(v11 + 395) = v57;
                        v58 = v57 ^ (v57 ^ (2 * *(_BYTE *)(v5 + 160))) & 2;
                        *(_BYTE *)(v11 + 395) = v58;
                        *(_BYTE *)(v11 + 448) = *(_BYTE *)(v5 + 132);
                        *(_BYTE *)(v11 + 449) = *(_BYTE *)(v5 + 128);
                        v59 = v58 ^ (*(_BYTE *)(v5 + 152) ^ v58) & 1;
                        *(_BYTE *)(v11 + 395) = v59;
                        *(_BYTE *)(v11 + 395) = v59 ^ (v59 ^ (16 * *(_BYTE *)(v5 + 165))) & 0x10 | 0x60;
                        *(_BYTE *)(v11 + 414) = *(_BYTE *)(v5 + 221);
                        *(_BYTE *)(v11 + 396) ^= (*(_BYTE *)(v11 + 396) ^ (16 * *(_BYTE *)(v5 + 228))) & 0x10;
                        v60 = *(_DWORD *)(v5 + 156);
                        *(_WORD *)(v11 + 450) = 8256;
                        v61 = 2 * v60;
                        if ( (unsigned int)(2 * v60) >> 1 != v60 )
                        {
                          v61 = v56;
                        }
                        *(_DWORD *)(v11 + 772) = v61;
                        *(_QWORD *)(v11 + 464) = v11 + 456;
                        *(_QWORD *)(v11 + 456) = v11 + 456;
                        *(_QWORD *)(v11 + 496) = (unsigned int)v9;
                        *(_DWORD *)(v11 + 752) = 3;
                        v62 = *(_DWORD *)(v8 + 19700);
                        if ( v62 < 3 )
                        {
                          *(_DWORD *)(v11 + 752) = v62;
                        }
                        *(_DWORD *)(v11 + 768) = 2;
                        *(_QWORD *)(v11 + 756) = 0LL;
                        v63 = *(_BYTE *)(v11 + 412) & 0xF7 | (*(_BYTE *)(v5 + 162) != 0 ? 8 : 0);
                        *(_BYTE *)(v11 + 412) = v63;
                        v64 = *(_BYTE *)(v11 + 397);
                        v65 = -(*(_BYTE *)(v5 + 163) != 0);
                        *(_DWORD *)(v11 + 404) = -1;
                        *(_BYTE *)(v11 + 412) = v63 & 0xFD | v65 & 2;
                        v66 = v64 ^ (v64 ^ (2 * *(_BYTE *)(v5 + 233))) & 2;
                        *(_BYTE *)(v11 + 397) = v66;
                        v67 = v66 ^ (v66 ^ (4 * *(_BYTE *)(v5 + 234))) & 4;
                        *(_BYTE *)(v11 + 397) = v67;
                        v68 = v67 ^ (v67 ^ (8 * *(_BYTE *)(v5 + 235))) & 8;
                        *(_BYTE *)(v11 + 397) = v68;
                        *(_BYTE *)(v11 + 397) = v68 ^ (v68 ^ (16 * *(_BYTE *)(v5 + 236))) & 0x10;
                        *(_DWORD *)(v11 + 1012) = *(_DWORD *)(v5 + 224);
                        if ( (Feature_CLAT_DHCP_Option108__private_featureState & 0x10) != 0 )
                        {
                          IsEnabledDeviceUsageNoInline = Feature_CLAT_DHCP_Option108__private_featureState & 1;
                        }
                        else
                        {
                          IsEnabledDeviceUsageNoInline = Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline();
                        }
                        if ( IsEnabledDeviceUsageNoInline )
                        {
                          *(_BYTE *)(v11 + 397) ^= (*(_BYTE *)(v11 + 397) ^ (*(_BYTE *)(v5 + 240) << 6)) & 0x40;
                        }
                        LODWORD(v70) = 2;
                        *(_QWORD *)(v11 + 912) = v11 + 904;
                        v71 = (_DWORD *)(v5 + 64);
                        *(_QWORD *)(v11 + 904) = v11 + 904;
                        do
                        {
                          v72 = (unsigned int)(v70 - 2);
                          v73 = v70;
                          v74 = v72;
                          v70 = (unsigned int)(v70 + 1);
                          v73 <<= 28;
                          *(_DWORD *)(v11 + 4 * v72 + 776) = v73 | *(_DWORD *)(v11 + 4 * v72 + 776) & 0xFFFFFFF;
                          LODWORD(v72) = *v71++;
                          *(_DWORD *)(v11 + 4 * v74 + 776) = v73 | v72 & 0xFFFFFFF;
                        }
                        while ( (int)v70 < 14 );
                        v97 = *(_QWORD *)(v11 + 112);
                        v101 = &v94;
                        v75 = *(_QWORD *)(v11 + 120);
                        v100 = 0LL;
                        v102 = 8LL;
                        v98 = 0;
                        v99 = 22;
                        v76 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(v75 + 24) + 8LL);
                        if ( v76 == FlQueryInterface )
                        {
                          v77 = FlQueryInterface((__int64)&v97);
                        }
                        else
                        {
                          v77 = ((__int64 (__fastcall *)(__int64 *, __int64, __int64, __int64))v76)(
                                  &v97,
                                  v74,
                                  v70,
                                  0xFFFFFFFLL);
                        }
                        if ( v77 < 0 )
                        {
                          *(_BYTE *)(v11 + 397) &= ~0x20u;
                          *(_DWORD *)(v11 + 1008) = 0;
                        }
                        else
                        {
                          *(_DWORD *)(v11 + 1008) = v94;
                          *(_BYTE *)(v11 + 397) = *(_BYTE *)(v11 + 397) & 0xDF | (32 * (BYTE4(v94) & 1));
                        }
                        v78 = IppInitializeIpsServiceChain((int *)v11, (_OWORD *)(a2 + 20));
                        v15 = v78;
                        if ( v78 < 0 )
                        {
                          v79 = a3;
                        }
                        else
                        {
                          v79 = a3;
                          *(_BYTE *)(v11 + 396) ^= (*(_BYTE *)(v11 + 396) ^ (2 * TcpipEvaluateNlFilter(*(_DWORD *)a1))) & 2;
                          if ( (*((_DWORD *)a3 + 7) & 0x1000) != 0 )
                          {
                            IppSetAoAcWolStateHelper(v11, (__int64 *)va);
                          }
                          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v8 + 19896), &LockHandle);
                          while ( *(_DWORD *)(v8 + 19904) )
                          {
                            ;
                          }
                          if ( (int)NetioAllocateOpaquePerProcessorContext(
                                      *(_QWORD *)(v11 + 896),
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
                              v82 = 1LL;
                              v83 = MaximumProcessorCount - 1;
                              do
                              {
                                v84 = *(_QWORD **)(v11 + 896);
                                if ( !v84[v82] )
                                {
                                  v84[v82] = *v84;
                                }
                                ++v82;
                                --v83;
                              }
                              while ( v83 );
                            }
                            v85 = (_QWORD *)(v8 + 19912);
                            for ( i = *(_QWORD **)(v8 + 19912);
                                  i != v85 && memcmp(i - 18, (const void *)(v11 + 16), 8uLL) <= 0;
                                  i = (_QWORD *)*i )
                            {
                              ;
                            }
                            v87 = v95;
                            v88 = (_QWORD *)(v11 + 160);
                            ++*(_DWORD *)(v95 + 19928);
                            v89 = (_QWORD *)i[1];
                            if ( (_QWORD *)*v89 != i )
                            {
                              goto LABEL_59;
                            }
                            *(_QWORD *)(v11 + 168) = v89;
                            *v88 = i;
                            *v89 = v88;
                            i[1] = v88;
                            KeReleaseInStackQueuedSpinLock(&LockHandle);
                            IppPktMonRegisterInterface((_QWORD *)v11);
                            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 152), &LockHandle);
                            while ( *(_DWORD *)(a1 + 160) )
                            {
                              ;
                            }
                            for ( j = *(_QWORD **)(a1 + 168);
                                  j != (_QWORD *)(a1 + 168) && memcmp(j - 20, (const void *)(v11 + 16), 8uLL) <= 0;
                                  j = (_QWORD *)*j )
                            {
                              ;
                            }
                            v91 = (_QWORD *)j[1];
                            v92 = (_QWORD *)(v11 + 176);
                            if ( (_QWORD *)*v91 != j )
                            {
LABEL_59:
                              __fastfail(3u);
                            }
                            *(_QWORD *)(v11 + 184) = v91;
                            *v92 = j;
                            *v91 = v92;
                            j[1] = v92;
                            KeReleaseInStackQueuedSpinLock(&LockHandle);
                            if ( (unk_1402338A2 & 4) != 0 )
                            {
                              McTemplateK0qqqqq_EtwWriteTransfer(
                                MICROSOFT_TCPIP_PROVIDER_Context,
                                &IP_INTERFACE_CREATION,
                                &MICROSOFT_TCPIP_PROVIDER,
                                *(_DWORD *)(a2 + 8),
                                *(_DWORD *)a1,
                                *(_WORD *)(v87 + 28),
                                *(_DWORD *)(*(_QWORD *)(v11 + 48) + 20LL),
                                v15);
                            }
                            if ( (_BYTE)v107 )
                            {
                              IppScheduleWolWorkItem(v11, 0LL, v107);
                            }
                            return v11;
                          }
                          if ( unk_1402338A3 < 0 )
                          {
                            McTemplateK0z_EtwWriteTransfer(
                              MICROSOFT_TCPIP_PROVIDER_Context,
                              &TCPIP_MEMORY_FAILURES,
                              v80,
                              L"per-processor interface statistics (IPNG)");
                          }
                          KeReleaseInStackQueuedSpinLock(&LockHandle);
                          IppCleanupIpsServiceChain(v11, v8);
                          IppUninitializeIpsServiceChain(v11);
                        }
                        IoFreeWorkItem(*(PIO_WORKITEM *)(v11 + 744));
                      }
                      else
                      {
                        if ( unk_1402338A3 < 0 )
                        {
                          McTemplateK0z_EtwWriteTransfer(
                            MICROSOFT_TCPIP_PROVIDER_Context,
                            &TCPIP_MEMORY_FAILURES,
                            v34,
                            L"multicast workitem for interface (IPNG)");
                        }
                        v79 = a3;
                      }
                      TtDestroyTable(*(PVOID *)(v11 + 736));
                    }
                    else
                    {
                      if ( unk_1402338A3 < 0 )
                      {
                        McTemplateK0z_EtwWriteTransfer(
                          MICROSOFT_TCPIP_PROVIDER_Context,
                          &TCPIP_MEMORY_FAILURES,
                          v32,
                          L"multicast specific query timer table for interface (IPNG)");
                      }
                      v79 = a3;
                    }
                    TtDestroyTable(*(PVOID *)(v11 + 728));
                  }
                  else
                  {
                    if ( unk_1402338A3 < 0 )
                    {
                      McTemplateK0z_EtwWriteTransfer(
                        MICROSOFT_TCPIP_PROVIDER_Context,
                        &TCPIP_MEMORY_FAILURES,
                        v30,
                        L"multicast general query timer table for interface (IPNG)");
                    }
                    v79 = a3;
                  }
                  TtDestroyTable(*(PVOID *)(v11 + 720));
                }
                else
                {
                  if ( unk_1402338A3 < 0 )
                  {
                    McTemplateK0z_EtwWriteTransfer(
                      MICROSOFT_TCPIP_PROVIDER_Context,
                      &TCPIP_MEMORY_FAILURES,
                      v28,
                      L"multicast report timer table for interface (IPNG)");
                  }
                  v79 = a3;
                }
                TtDestroyTable(*(PVOID *)(v11 + 712));
              }
              else
              {
                if ( unk_1402338A3 < 0 )
                {
                  McTemplateK0z_EtwWriteTransfer(
                    MICROSOFT_TCPIP_PROVIDER_Context,
                    &TCPIP_MEMORY_FAILURES,
                    v26,
                    L"anycast advertisement timer table for interface (IPNG)");
                }
                v79 = a3;
              }
              TtDestroyTable(*(PVOID *)(v11 + 704));
            }
            else
            {
              if ( unk_1402338A3 < 0 )
              {
                McTemplateK0z_EtwWriteTransfer(
                  MICROSOFT_TCPIP_PROVIDER_Context,
                  &TCPIP_MEMORY_FAILURES,
                  v24,
                  L"DAD announcement timer table for interface (IPNG)");
              }
              v79 = a3;
            }
            TtDestroyTable(*(PVOID *)(v11 + 696));
          }
          else
          {
            if ( unk_1402338A3 < 0 )
            {
              McTemplateK0z_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCPIP_MEMORY_FAILURES,
                v22,
                L"unicast address event table for interface (IPNG)");
            }
            v79 = a3;
          }
          IppUninitializeAdaptiveTable(v11 + 664);
          IppUninitializeAdaptiveTable(v11 + 640);
          IppUninitializeAdaptiveTable(v11 + 616);
          IppUninitializeAdaptiveTable(v11 + 592);
          TtDestroyTable(*(PVOID *)(v11 + 336));
          *(_QWORD *)(v11 + 336) = 0LL;
          IppUninitializeProxyNeighborSet((_QWORD **)(v11 + 568));
        }
        else
        {
          if ( unk_1402338A3 < 0 )
          {
            McTemplateK0z_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_MEMORY_FAILURES,
              v20,
              L"neighbor event table (IPNG)");
          }
          v79 = a3;
          v15 = -102;
        }
        IoFreeWorkItem(*(PIO_WORKITEM *)(v11 + 144));
      }
      else
      {
        if ( unk_1402338A3 < 0 )
        {
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v17,
            L"interface work item (IPNG)");
        }
        v79 = a3;
      }
      NetioShutdownWorkQueue(v11 + 248);
    }
    ExFreePoolWithTag((PVOID)v11, 0);
  }
  else
  {
    v79 = a3;
    v15 = -102;
  }
  if ( (unk_1402338A2 & 4) != 0 )
  {
    McTemplateK0qqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &IP_INTERFACE_CREATION,
      &MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)(a2 + 8),
      *(_DWORD *)a1,
      *(_WORD *)(v8 + 28),
      *((_DWORD *)v79 + 5),
      v15);
  }
  return 0LL;
}
