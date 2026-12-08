/*
 * XREFs of IpFlcAddInterface
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline
 *     IppAddFlAllMulticastReferenceUnderLock
 *     IppAddFlPromiscuousReference
 *     IppCreateInterface
 *     IppDereferenceCompartment
 *     IppDereferenceCompartmentInterfaceSet
 *     IppDereferenceInterface
 *     IppFindOrCreateCompartmentByIdEx
 *     IppNotifyInterfaceChange
 *     IppNotifyInterfaceChangeToNlClients
 *     IppSetFLForwardingState
 *     IppSetOffloadEncapsulation
 *     IppUpdateFlPacketFilter
 *     IppUpdateOffloadCapabilities
 *     IppValidateSetAllInterfaceParametersHelper
 *     McTemplateK0qzq_EtwWriteTransfer
 *     memset
 *     RtlAcquireWriteLock
 */

__int64 __fastcall IpFlcAddInterface(__int64 a1)
{
  __int64 v1; // rdx
  __int64 *v3; // r14
  _DWORD *CompartmentById; // r13
  int IsEnabledDeviceUsageNoInline; // eax
  int AllParameters; // r15d
  unsigned int v8; // eax
  int v9; // edx
  int v10; // r10d
  int v11; // r9d
  int v12; // r8d
  char v13; // al
  char v14; // al
  char v15; // al
  char v16; // al
  char v17; // al
  char v18; // al
  int v19; // eax
  char v20; // al
  int v21; // eax
  int v22; // eax
  __int64 v23; // rax
  __int64 v24; // rcx
  int v25; // edx
  int v26; // eax
  int v27; // eax
  int v28; // eax
  int v29; // eax
  char v30; // al
  char v31; // al
  int v32; // eax
  char v33; // al
  char v34; // al
  char v35; // al
  int v36; // eax
  char v37; // al
  char v38; // al
  char v39; // al
  char v40; // al
  char v41; // al
  char v42; // al
  int v43; // eax
  char v44; // al
  __int64 Interface; // rbx
  int v46; // eax
  int v47; // eax
  __int64 v48; // rdx
  _DWORD *v49; // rcx
  bool v50; // al
  int v51; // eax
  unsigned __int8 *v52; // rdx
  __int64 *v53; // rax
  int v54; // eax
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // r8
  size_t v58; // r8
  __int64 *v59; // rdx
  _DWORD *v60; // rcx
  bool v61; // al
  int v62; // eax
  __int64 v63; // rcx
  _EVENT_DATA_DESCRIPTOR v64; // xmm1
  __int128 v65; // xmm0
  __int128 v66; // xmm1
  __int128 v67; // xmm0
  __int128 v68; // xmm1
  __int128 v69; // xmm0
  __int128 v70; // xmm0
  __int64 v71; // rax
  __int128 v72; // xmm0
  __int128 v73; // xmm1
  __int128 v74; // xmm0
  __int128 v75; // xmm1
  __int64 v76; // [rsp+20h] [rbp-E0h]
  __int64 v77; // [rsp+30h] [rbp-D0h]
  __int64 v78; // [rsp+40h] [rbp-C0h]
  __int64 v79; // [rsp+50h] [rbp-B0h]
  _BYTE v80[4]; // [rsp+60h] [rbp-A0h] BYREF
  int v81; // [rsp+64h] [rbp-9Ch] BYREF
  int v82; // [rsp+68h] [rbp-98h] BYREF
  int v83; // [rsp+6Ch] [rbp-94h] BYREF
  int v84; // [rsp+70h] [rbp-90h] BYREF
  __int64 v85; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v86[32]; // [rsp+80h] [rbp-80h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+180h] [rbp+80h] BYREF
  __int64 v88; // [rsp+198h] [rbp+98h] BYREF
  __int64 v89; // [rsp+1A0h] [rbp+A0h] BYREF
  _EVENT_DATA_DESCRIPTOR v90[2]; // [rsp+1B0h] [rbp+B0h] BYREF
  __int128 v91; // [rsp+1D0h] [rbp+D0h]
  __int128 v92; // [rsp+1E0h] [rbp+E0h]
  __int128 v93; // [rsp+1F0h] [rbp+F0h]
  __int128 v94; // [rsp+200h] [rbp+100h]
  __int128 v95; // [rsp+210h] [rbp+110h]
  __int128 v96; // [rsp+220h] [rbp+120h]
  _EVENT_DATA_DESCRIPTOR v97; // [rsp+230h] [rbp+130h]
  __int128 v98; // [rsp+240h] [rbp+140h]
  __int128 v99; // [rsp+250h] [rbp+150h]
  __int128 v100; // [rsp+260h] [rbp+160h]
  __int128 v101; // [rsp+270h] [rbp+170h]
  __int64 v102; // [rsp+280h] [rbp+180h]
  int v103; // [rsp+288h] [rbp+188h]

  v1 = *(_QWORD *)(a1 + 24);
  v85 = *(_QWORD *)(a1 + 8);
  v3 = *(__int64 **)(v85 + 56);
  v86[30] = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  CompartmentById = IppFindOrCreateCompartmentByIdEx((__int64)v3, *(_DWORD *)(v1 + 16));
  if ( !CompartmentById )
  {
    if ( (unsigned int)dword_140229448 <= 5 || !tlgKeywordOn((__int64)&dword_140229448, 0x200000000000LL) )
    {
      return 3221225626LL;
    }
    v48 = *(_QWORD *)(a1 + 24);
    v49 = *(_DWORD **)(a1 + 32);
    *(_QWORD *)&v91 = &v81;
    v81 = -1073741670;
    *((_QWORD *)&v91 + 1) = 4LL;
    v85 = *(_QWORD *)v48;
    *(_QWORD *)&v92 = &v85;
    *((_QWORD *)&v92 + 1) = 8LL;
    v82 = v49[3];
    *(_QWORD *)&v93 = &v82;
    *((_QWORD *)&v93 + 1) = 4LL;
    v83 = v49[4];
    *(_QWORD *)&v94 = &v83;
    *((_QWORD *)&v94 + 1) = 4LL;
    v50 = (v49[7] & 0x1000) != 0;
    *((_QWORD *)&v95 + 1) = 1LL;
    v80[0] = v50;
    *(_QWORD *)&v95 = v80;
    v51 = *(_DWORD *)(v48 + 16);
    v52 = (unsigned __int8 *)&unk_1401F962E;
    v84 = v51;
    v53 = (__int64 *)&v84;
LABEL_157:
    *(_QWORD *)&v96 = v53;
    *((_QWORD *)&v96 + 1) = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140229448, v52, 0LL, 0LL, 8u, v90);
    return 3221225626LL;
  }
  v88 = **(_QWORD **)(a1 + 24);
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
    memset(v86, 255, 0xF8uLL);
    LODWORD(v79) = 0;
    LODWORD(v78) = 0;
    LODWORD(v77) = 248;
  }
  else
  {
    memset(v86, 255, 0xF0uLL);
    LODWORD(v79) = 0;
    LODWORD(v78) = 0;
    LODWORD(v77) = 240;
  }
  v86[4] = 0LL;
  LODWORD(v86[5]) = 0;
  LODWORD(v86[15]) = 0;
  LODWORD(v86[27]) = 0;
  LODWORD(v76) = 8;
  AllParameters = NsiGetAllParameters(0LL, v3[4], 7LL, (__int64)&v88, v76, (__int64)v86, v77, 0LL, v78, 0LL, v79);
  v8 = (unsigned int)AllParameters >> 31;
  v81 = (unsigned int)AllParameters >> 31;
  if ( v3 != (__int64 *)&Ipv4Global || (const NPI_MODULEID *)v3[4] != &NPI_MS_IPV4_MODULEID )
  {
    if ( AllParameters < 0 )
    {
      goto LABEL_118;
    }
LABEL_10:
    AllParameters = IppValidateSetAllInterfaceParametersHelper(
                      (__int64)v3,
                      *(_QWORD *)(a1 + 32),
                      (__int64)v86,
                      0xF8u,
                      0LL);
    goto LABEL_11;
  }
  v54 = NetioRegSyncInterface(v88, (__int64)&Ipv4InterfaceRegKeyMapping, 7LL, (__int64)v86);
  AllParameters = v54;
  if ( v54 >= 0 )
  {
    goto LABEL_10;
  }
  if ( (unk_1402339CE & 2) != 0 )
  {
    McTemplateK0qzq_EtwWriteTransfer(v56, v55, v57, *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL), L"Interface", v54);
  }
  LOBYTE(v8) = v81;
LABEL_118:
  if ( !(_BYTE)v8 )
  {
    goto LABEL_10;
  }
LABEL_11:
  if ( AllParameters < 0 )
  {
    if ( (Feature_CLAT_DHCP_Option108__private_featureState & 0x10) != 0 )
    {
      v47 = Feature_CLAT_DHCP_Option108__private_featureState & 1;
    }
    else
    {
      v47 = Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline();
    }
    if ( v47 )
    {
      v58 = 248LL;
    }
    else
    {
      v58 = 240LL;
    }
    memset(v86, 255, v58);
    v9 = 0;
    v86[4] = 0LL;
    LODWORD(v86[27]) = 0;
    v12 = 0;
    v11 = 0;
    LODWORD(v86[5]) = 0;
    v10 = 0;
    LODWORD(v86[15]) = 0;
  }
  else
  {
    v9 = v86[27];
    v10 = v86[5];
    v11 = HIDWORD(v86[4]);
    v12 = v86[4];
  }
  if ( LODWORD(v86[6]) == -1 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 32) + 28LL) & 0x100) != 0 )
    {
      LODWORD(v86[6]) = *((_DWORD *)v3 + 4947);
    }
    else
    {
      LODWORD(v86[6]) = 0;
    }
  }
  if ( HIDWORD(v86[6]) == -1 )
  {
    HIDWORD(v86[6]) = 500 * *((_DWORD *)v3 + 4948);
  }
  v13 = v86[0];
  if ( LOBYTE(v86[0]) == 0xFF )
  {
    v13 = 0;
  }
  LOBYTE(v86[0]) = v13;
  if ( BYTE2(v86[1]) == 0xFF )
  {
    BYTE2(v86[1]) = *((_DWORD *)v3 + 17) == 2;
  }
  if ( BYTE3(v86[1]) == 0xFF )
  {
    BYTE3(v86[1]) = *((_DWORD *)v3 + 17) == 2;
  }
  v14 = BYTE4(v86[1]);
  if ( BYTE4(v86[1]) == 0xFF )
  {
    v14 = 0;
  }
  BYTE4(v86[1]) = v14;
  if ( BYTE1(v86[0]) == 0xFF )
  {
    BYTE1(v86[0]) = CompartmentById[17] == 0;
  }
  v15 = BYTE5(v86[28]);
  if ( BYTE5(v86[28]) == 0xFF )
  {
    v15 = 0;
  }
  BYTE5(v86[28]) = v15;
  if ( BYTE2(v86[0]) == 0xFF )
  {
    BYTE2(v86[0]) = (CompartmentById[16] & 8) != 0;
  }
  if ( BYTE3(v86[0]) == 0xFF )
  {
    BYTE3(v86[0]) = (CompartmentById[16] & 2) != 0;
  }
  if ( BYTE4(v86[0]) == 0xFF )
  {
    BYTE4(v86[0]) = (CompartmentById[16] & 4) != 0;
  }
  if ( BYTE5(v86[0]) == 0xFF )
  {
    BYTE5(v86[0]) = (*(_BYTE *)(*(_QWORD *)(a1 + 32) + 28LL) & 0x40) != 0;
  }
  if ( HIDWORD(v86[2]) == -1 )
  {
    HIDWORD(v86[2]) = *((_DWORD *)v3 + 18);
  }
  v16 = BYTE1(v86[1]);
  if ( BYTE1(v86[1]) == 0xFF )
  {
    v16 = 0;
  }
  BYTE1(v86[1]) = v16;
  v17 = v86[1];
  if ( LOBYTE(v86[1]) == 0xFF )
  {
    v17 = 0;
  }
  LOBYTE(v86[1]) = v17;
  v18 = HIBYTE(v86[0]);
  if ( HIBYTE(v86[0]) == 0xFF )
  {
    v18 = 0;
  }
  HIBYTE(v86[0]) = v18;
  v19 = v86[3];
  if ( LODWORD(v86[3]) == -1 )
  {
    v19 = 0;
  }
  LODWORD(v86[3]) = v19;
  v20 = BYTE6(v86[0]);
  if ( BYTE6(v86[0]) == 0xFF )
  {
    v20 = 1;
  }
  BYTE6(v86[0]) = v20;
  v21 = HIDWORD(v86[3]);
  if ( HIDWORD(v86[3]) == -1 )
  {
    v21 = 0;
  }
  HIDWORD(v86[3]) = v21;
  v22 = v86[28];
  if ( LODWORD(v86[28]) == -1 )
  {
    v22 = 1;
  }
  LODWORD(v86[28]) = v22;
  if ( !v12 )
  {
    v12 = 30000;
  }
  LODWORD(v86[4]) = v12;
  if ( !v11 )
  {
    v11 = 1000;
  }
  HIDWORD(v86[4]) = v11;
  if ( !v10 )
  {
    v10 = 600000;
  }
  LODWORD(v86[5]) = v10;
  if ( HIDWORD(v86[5]) == -1 )
  {
    if ( *((_DWORD *)v3 + 4926) == -1 )
    {
      HIDWORD(v86[5]) = *(unsigned __int8 *)(*(_QWORD *)(a1 + 32) + 4LL);
    }
    else
    {
      HIDWORD(v86[5]) = *((_DWORD *)v3 + 4926);
    }
  }
  v23 = *(_QWORD *)(a1 + 24);
  v24 = 0LL;
  if ( !v9 )
  {
    v9 = 1000;
  }
  LODWORD(v86[27]) = v9;
  v25 = *(_DWORD *)(v23 + 8);
  do
  {
    if ( *((_DWORD *)&v86[7] + v24) == -1 )
    {
      v26 = 1;
      if ( (unsigned __int64)v24 <= 3 )
      {
        v26 = v25;
      }
      *((_DWORD *)&v86[7] + v24) = v26;
    }
    ++v24;
  }
  while ( v24 < 16 );
  v27 = HIDWORD(v86[15]);
  if ( HIDWORD(v86[15]) == -1 )
  {
    v27 = 0;
  }
  HIDWORD(v86[15]) = v27;
  v28 = v86[16];
  if ( LODWORD(v86[16]) == -1 )
  {
    v28 = 0;
  }
  LODWORD(v86[16]) = v28;
  v29 = HIDWORD(v86[16]);
  if ( HIDWORD(v86[16]) == -1 )
  {
    v29 = 0;
  }
  HIDWORD(v86[16]) = v29;
  v30 = v86[19];
  if ( LOBYTE(v86[19]) == 0xFF )
  {
    v30 = 0;
  }
  LOBYTE(v86[19]) = v30;
  v31 = BYTE5(v86[20]);
  if ( BYTE5(v86[20]) == 0xFF )
  {
    v31 = 0;
  }
  BYTE5(v86[20]) = v31;
  v32 = HIDWORD(v86[19]);
  if ( HIDWORD(v86[19]) == -1 )
  {
    v32 = 1800;
  }
  HIDWORD(v86[19]) = v32;
  v33 = v86[20];
  if ( LOBYTE(v86[20]) == 0xFF )
  {
    v33 = 1;
  }
  LOBYTE(v86[20]) = v33;
  v34 = BYTE2(v86[20]);
  if ( BYTE2(v86[20]) == 0xFF )
  {
    v34 = 0;
  }
  BYTE2(v86[20]) = v34;
  v35 = BYTE3(v86[20]);
  if ( BYTE3(v86[20]) == 0xFF )
  {
    v35 = 0;
  }
  BYTE3(v86[20]) = v35;
  v36 = v86[23];
  if ( LODWORD(v86[23]) == -1 )
  {
    v36 = 3;
  }
  LODWORD(v86[23]) = v36;
  v37 = BYTE5(v86[27]);
  if ( BYTE5(v86[27]) == 0xFF )
  {
    v37 = 0;
  }
  BYTE5(v86[27]) = v37;
  if ( BYTE4(v86[28]) == 0xFF )
  {
    BYTE4(v86[28]) = (*(_DWORD *)(*(_QWORD *)(a1 + 32) + 28LL) & 0x2000) != 0;
  }
  if ( BYTE6(v86[28]) == 0xFF )
  {
    BYTE6(v86[28]) = *((_BYTE *)v3 + 19723);
  }
  if ( HIBYTE(v86[28]) == 0xFF )
  {
    HIBYTE(v86[28]) = v3 == &Ipv6Global;
  }
  v38 = v86[29];
  if ( LOBYTE(v86[29]) == 0xFF )
  {
    v38 = 1;
  }
  LOBYTE(v86[29]) = v38;
  v39 = BYTE1(v86[29]);
  if ( BYTE1(v86[29]) == 0xFF )
  {
    v39 = 0;
  }
  BYTE1(v86[29]) = v39;
  v40 = BYTE2(v86[29]);
  if ( BYTE2(v86[29]) == 0xFF )
  {
    v40 = 0;
  }
  BYTE2(v86[29]) = v40;
  v41 = BYTE3(v86[29]);
  if ( BYTE3(v86[29]) == 0xFF )
  {
    v41 = 0;
  }
  BYTE3(v86[29]) = v41;
  v42 = BYTE4(v86[29]);
  if ( BYTE4(v86[29]) == 0xFF )
  {
    v42 = 0;
  }
  BYTE4(v86[29]) = v42;
  if ( (Feature_CLAT_DHCP_Option108__private_featureState & 0x10) != 0 )
  {
    v43 = Feature_CLAT_DHCP_Option108__private_featureState & 1;
  }
  else
  {
    v43 = Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline();
  }
  if ( v43 )
  {
    v44 = v86[30];
    if ( LOBYTE(v86[30]) == 0xFF )
    {
      v44 = 0;
    }
    LOBYTE(v86[30]) = v44;
  }
  Interface = IppCreateInterface(
                (__int64)CompartmentById,
                *(_QWORD *)(a1 + 24),
                *(unsigned __int8 **)(a1 + 32),
                *(_QWORD *)(a1 + 16),
                v85,
                v86);
  if ( !Interface )
  {
    IppDereferenceCompartmentInterfaceSet((__int64)CompartmentById);
    IppDereferenceCompartment(CompartmentById);
    if ( (unsigned int)dword_140229448 <= 5 || !tlgKeywordOn((__int64)&dword_140229448, 0x200000000000LL) )
    {
      return 3221225626LL;
    }
    v59 = *(__int64 **)(a1 + 24);
    v60 = *(_DWORD **)(a1 + 32);
    *(_QWORD *)&v91 = &v84;
    v84 = -1073741670;
    *((_QWORD *)&v91 + 1) = 4LL;
    v89 = *v59;
    *(_QWORD *)&v92 = &v89;
    *((_QWORD *)&v92 + 1) = 8LL;
    v83 = v60[3];
    *(_QWORD *)&v93 = &v83;
    *((_QWORD *)&v93 + 1) = 4LL;
    v82 = v60[4];
    *(_QWORD *)&v94 = &v82;
    *((_QWORD *)&v94 + 1) = 4LL;
    v61 = (v60[7] & 0x1000) != 0;
    *((_QWORD *)&v95 + 1) = 1LL;
    v80[0] = v61;
    *(_QWORD *)&v95 = v80;
    v62 = *((_DWORD *)v59 + 4);
    v52 = (unsigned __int8 *)&unk_1401F95BD;
    LODWORD(v85) = v62;
    v53 = &v85;
    goto LABEL_157;
  }
  IppDereferenceCompartment(CompartmentById);
  **(_QWORD **)(a1 + 40) = Interface;
  if ( (*(_BYTE *)(Interface + 392) & 0x10) != 0 )
  {
    RtlAcquireWriteLock(Interface + 376, &LockHandle);
    IppSetFLForwardingState(Interface, 1);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( ((unsigned __int8)~(*(_BYTE *)(Interface + 397) >> 2) & (unsigned __int8)~(*(_BYTE *)(Interface + 394) >> 3) & 1) == 0 )
  {
    RtlAcquireWriteLock(Interface + 376, &LockHandle);
    if ( (*(_BYTE *)(Interface + 394) & 8) != 0 )
    {
      IppAddFlAllMulticastReferenceUnderLock(Interface, 0LL, 0LL);
    }
    if ( (*(_BYTE *)(Interface + 397) & 4) != 0 )
    {
      IppAddFlAllMulticastReferenceUnderLock(Interface, 0LL, 0LL);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( (*(_BYTE *)(Interface + 397) & 2) != 0 )
  {
    RtlAcquireWriteLock(Interface + 376, &LockHandle);
    IppAddFlPromiscuousReference(Interface, 0LL, 0LL);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( (*(_BYTE *)(Interface + 397) & 8) != 0 )
  {
    RtlAcquireWriteLock(Interface + 376, &LockHandle);
    IppUpdateFlPacketFilter(Interface, 0LL, 0LL);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(Interface + 376), &LockHandle);
  while ( *(_DWORD *)(Interface + 384) )
  {
    ;
  }
  v46 = *(unsigned __int8 *)(Interface + 394);
  if ( (v46 & 0x30) != 0 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  else
  {
    *(_BYTE *)(Interface + 394) = v46 | 0x20;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( (int)IppSetOffloadEncapsulation(Interface, 1) >= 0 )
    {
      v63 = *(_QWORD *)(Interface + 48) + 80LL;
      v64 = *(_EVENT_DATA_DESCRIPTOR *)(*(_QWORD *)(Interface + 48) + 96LL);
      v90[0] = *(_EVENT_DATA_DESCRIPTOR *)v63;
      v65 = *(_OWORD *)(v63 + 32);
      v90[1] = v64;
      v66 = *(_OWORD *)(v63 + 48);
      v91 = v65;
      v67 = *(_OWORD *)(v63 + 64);
      v92 = v66;
      v68 = *(_OWORD *)(v63 + 80);
      v93 = v67;
      v69 = *(_OWORD *)(v63 + 96);
      v94 = v68;
      v95 = v69;
      v70 = *(_OWORD *)(v63 + 112);
      v63 += 128LL;
      v96 = v70;
      v71 = *(_QWORD *)(v63 + 80);
      v72 = *(_OWORD *)(v63 + 16);
      v97 = *(_EVENT_DATA_DESCRIPTOR *)v63;
      v73 = *(_OWORD *)(v63 + 32);
      v98 = v72;
      v74 = *(_OWORD *)(v63 + 48);
      v99 = v73;
      v75 = *(_OWORD *)(v63 + 64);
      v100 = v74;
      v101 = v75;
      v102 = v71;
      v103 = *(_DWORD *)(v63 + 88);
      IppUpdateOffloadCapabilities(Interface, (__int64)v90, 0);
    }
  }
  IppNotifyInterfaceChangeToNlClients((__int64 *)Interface, 1);
  IppNotifyInterfaceChange(Interface, 0, 1, 0LL, 0);
  IppDereferenceInterface((PVOID)Interface);
  return 0LL;
}
