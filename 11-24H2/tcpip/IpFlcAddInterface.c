/*
 * XREFs of IpFlcAddInterface @ 0x1400CD150
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     IppNotifyInterfaceChangeToNlClients @ 0x14004F18C (IppNotifyInterfaceChangeToNlClients.c)
 *     IppDereferenceCompartment @ 0x14008F1A0 (IppDereferenceCompartment.c)
 *     IppCreateInterface @ 0x140099EF0 (IppCreateInterface.c)
 *     IppSetOffloadEncapsulation @ 0x14009C174 (IppSetOffloadEncapsulation.c)
 *     IppUpdateOffloadCapabilities @ 0x14009C63C (IppUpdateOffloadCapabilities.c)
 *     RtlAcquireWriteLock @ 0x1400BEA80 (RtlAcquireWriteLock.c)
 *     IppFindOrCreateCompartmentByIdEx @ 0x1400CD8F4 (IppFindOrCreateCompartmentByIdEx.c)
 *     IppDereferenceCompartmentInterfaceSet @ 0x1400CDC24 (IppDereferenceCompartmentInterfaceSet.c)
 *     IppValidateSetAllInterfaceParametersHelper @ 0x1400D9E8C (IppValidateSetAllInterfaceParametersHelper.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1400DD3D8 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x1400F30E0 (_tlgKeywordOn.c)
 *     IppSetFLForwardingState @ 0x14012F100 (IppSetFLForwardingState.c)
 *     Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline @ 0x14013CFF4 (Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline.c)
 *     IppNotifyInterfaceChange @ 0x1401403EC (IppNotifyInterfaceChange.c)
 *     IppAddFlAllMulticastReferenceUnderLock @ 0x1401776D8 (IppAddFlAllMulticastReferenceUnderLock.c)
 *     IppAddFlPromiscuousReference @ 0x140177708 (IppAddFlPromiscuousReference.c)
 *     IppUpdateFlPacketFilter @ 0x1401786F8 (IppUpdateFlPacketFilter.c)
 *     McTemplateK0qzq_EtwWriteTransfer @ 0x140178CC0 (McTemplateK0qzq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall IpFlcAddInterface(__int64 a1)
{
  __int64 v1; // rdx
  __int64 *v3; // r14
  __int64 CompartmentById; // r13
  __int64 v6; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  int AllParameters; // r15d
  const NPI_MODULEID *v9; // rcx
  unsigned int v10; // eax
  int v11; // edx
  int v12; // r10d
  int v13; // r9d
  int v14; // r8d
  char v15; // al
  char v16; // al
  char v17; // al
  char v18; // al
  char v19; // al
  char v20; // al
  int v21; // eax
  char v22; // al
  int v23; // eax
  int v24; // eax
  __int64 v25; // rax
  __int64 v26; // rcx
  int v27; // edx
  int v28; // eax
  int v29; // eax
  __int64 v30; // rcx
  int v31; // eax
  int v32; // eax
  char v33; // al
  char v34; // al
  int v35; // eax
  char v36; // al
  char v37; // al
  char v38; // al
  int v39; // eax
  char v40; // al
  char v41; // al
  char v42; // al
  char v43; // al
  char v44; // al
  char v45; // al
  int v46; // eax
  char v47; // al
  char *Interface; // rbx
  char v49; // al
  int v50; // eax
  __int64 v51; // rdx
  __int64 v52; // rdx
  _DWORD *v53; // rcx
  bool v54; // al
  int v55; // eax
  void *v56; // rdx
  __int64 *v57; // rax
  int v58; // eax
  int v59; // edx
  int v60; // r8d
  size_t v61; // r8
  __int64 *v63; // rdx
  _DWORD *v64; // rcx
  bool v65; // al
  int v66; // eax
  __int64 v67; // rcx
  __int128 v68; // xmm1
  __int128 v69; // xmm0
  __int128 v70; // xmm1
  __int128 v71; // xmm0
  __int128 v72; // xmm1
  __int128 v73; // xmm0
  __int128 v74; // xmm0
  __int64 v75; // rax
  __int128 v76; // xmm0
  __int128 v77; // xmm1
  __int128 v78; // xmm0
  __int128 v79; // xmm1
  int v80; // [rsp+30h] [rbp-D0h]
  _BYTE v81[4]; // [rsp+60h] [rbp-A0h] BYREF
  int v82; // [rsp+64h] [rbp-9Ch] BYREF
  int v83; // [rsp+68h] [rbp-98h] BYREF
  int v84; // [rsp+6Ch] [rbp-94h] BYREF
  int v85; // [rsp+70h] [rbp-90h] BYREF
  __int64 v86; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v87[32]; // [rsp+80h] [rbp-80h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+180h] [rbp+80h] BYREF
  __int64 v89; // [rsp+198h] [rbp+98h] BYREF
  __int64 v90; // [rsp+1A0h] [rbp+A0h] BYREF
  _OWORD v91[2]; // [rsp+1B0h] [rbp+B0h] BYREF
  __int128 v92; // [rsp+1D0h] [rbp+D0h]
  __int128 v93; // [rsp+1E0h] [rbp+E0h]
  __int128 v94; // [rsp+1F0h] [rbp+F0h]
  __int128 v95; // [rsp+200h] [rbp+100h]
  __int128 v96; // [rsp+210h] [rbp+110h]
  __int128 v97; // [rsp+220h] [rbp+120h]
  __int128 v98; // [rsp+230h] [rbp+130h]
  __int128 v99; // [rsp+240h] [rbp+140h]
  __int128 v100; // [rsp+250h] [rbp+150h]
  __int128 v101; // [rsp+260h] [rbp+160h]
  __int128 v102; // [rsp+270h] [rbp+170h]
  __int64 v103; // [rsp+280h] [rbp+180h]
  int v104; // [rsp+288h] [rbp+188h]

  v1 = *(_QWORD *)(a1 + 24);
  v86 = *(_QWORD *)(a1 + 8);
  v3 = *(__int64 **)(v86 + 56);
  v87[30] = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  CompartmentById = IppFindOrCreateCompartmentByIdEx(v3, *(unsigned int *)(v1 + 16));
  if ( !CompartmentById )
  {
    if ( (unsigned int)dword_140229448 <= 5 || !(unsigned __int8)tlgKeywordOn(&dword_140229448, 0x200000000000LL) )
      return 3221225626LL;
    v52 = *(_QWORD *)(a1 + 24);
    v53 = *(_DWORD **)(a1 + 32);
    *(_QWORD *)&v92 = &v82;
    v82 = -1073741670;
    *((_QWORD *)&v92 + 1) = 4LL;
    v86 = *(_QWORD *)v52;
    *(_QWORD *)&v93 = &v86;
    *((_QWORD *)&v93 + 1) = 8LL;
    v83 = v53[3];
    *(_QWORD *)&v94 = &v83;
    *((_QWORD *)&v94 + 1) = 4LL;
    v84 = v53[4];
    *(_QWORD *)&v95 = &v84;
    *((_QWORD *)&v95 + 1) = 4LL;
    v54 = (v53[7] & 0x1000) != 0;
    *((_QWORD *)&v96 + 1) = 1LL;
    v81[0] = v54;
    *(_QWORD *)&v96 = v81;
    v55 = *(_DWORD *)(v52 + 16);
    v56 = &unk_1401F962E;
    v85 = v55;
    v57 = (__int64 *)&v85;
LABEL_157:
    *(_QWORD *)&v97 = v57;
    *((_QWORD *)&v97 + 1) = 4LL;
    tlgWriteTransfer_EtwWriteTransfer(&dword_140229448, v56, 0LL, 0LL, 8, v91);
    return 3221225626LL;
  }
  v6 = **(_QWORD **)(a1 + 24);
  v89 = v6;
  if ( (Feature_CLAT_DHCP_Option108__private_featureState & 0x10) != 0 )
    IsEnabledDeviceUsageNoInline = Feature_CLAT_DHCP_Option108__private_featureState & 1;
  else
    IsEnabledDeviceUsageNoInline = Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline(v6);
  if ( IsEnabledDeviceUsageNoInline )
  {
    memset(v87, 255, 0xF8uLL);
    v80 = 248;
  }
  else
  {
    memset(v87, 255, 0xF0uLL);
    v80 = 240;
  }
  v87[4] = 0LL;
  LODWORD(v87[5]) = 0;
  LODWORD(v87[15]) = 0;
  LODWORD(v87[27]) = 0;
  AllParameters = NsiGetAllParameters(0LL, v3[4], 7LL, &v89, 8, v87, v80, 0LL, 0, 0LL, 0);
  v9 = (const NPI_MODULEID *)&Ipv4Global;
  v10 = (unsigned int)AllParameters >> 31;
  v82 = (unsigned int)AllParameters >> 31;
  if ( v3 != (__int64 *)&Ipv4Global
    || (v9 = &NPI_MS_IPV4_MODULEID, (const NPI_MODULEID *)v3[4] != &NPI_MS_IPV4_MODULEID) )
  {
    if ( AllParameters < 0 )
      goto LABEL_118;
LABEL_10:
    AllParameters = IppValidateSetAllInterfaceParametersHelper(
                      (_DWORD)v3,
                      *(_QWORD *)(a1 + 32),
                      (unsigned int)v87,
                      248,
                      0LL);
    goto LABEL_11;
  }
  v58 = NetioRegSyncInterface(v89, &Ipv4InterfaceRegKeyMapping, 7LL, v87);
  AllParameters = v58;
  if ( v58 >= 0 )
    goto LABEL_10;
  if ( (byte_1402339CE & 2) != 0 )
    McTemplateK0qzq_EtwWriteTransfer(
      (_DWORD)v9,
      v59,
      v60,
      *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
      (__int64)L"Interface",
      v58);
  LOBYTE(v10) = v82;
LABEL_118:
  if ( !(_BYTE)v10 )
    goto LABEL_10;
LABEL_11:
  if ( AllParameters < 0 )
  {
    if ( (Feature_CLAT_DHCP_Option108__private_featureState & 0x10) != 0 )
      v50 = Feature_CLAT_DHCP_Option108__private_featureState & 1;
    else
      v50 = Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline(v9);
    if ( v50 )
      v61 = 248LL;
    else
      v61 = 240LL;
    memset(v87, 255, v61);
    v11 = 0;
    v87[4] = 0LL;
    LODWORD(v87[27]) = 0;
    v14 = 0;
    v13 = 0;
    LODWORD(v87[5]) = 0;
    v12 = 0;
    LODWORD(v87[15]) = 0;
  }
  else
  {
    v11 = v87[27];
    v12 = v87[5];
    v13 = HIDWORD(v87[4]);
    v14 = v87[4];
  }
  if ( LODWORD(v87[6]) == -1 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 32) + 28LL) & 0x100) != 0 )
      LODWORD(v87[6]) = *((_DWORD *)v3 + 4947);
    else
      LODWORD(v87[6]) = 0;
  }
  if ( HIDWORD(v87[6]) == -1 )
    HIDWORD(v87[6]) = 500 * *((_DWORD *)v3 + 4948);
  v15 = v87[0];
  if ( LOBYTE(v87[0]) == 0xFF )
    v15 = 0;
  LOBYTE(v87[0]) = v15;
  if ( BYTE2(v87[1]) == 0xFF )
    BYTE2(v87[1]) = *((_DWORD *)v3 + 17) == 2;
  if ( BYTE3(v87[1]) == 0xFF )
    BYTE3(v87[1]) = *((_DWORD *)v3 + 17) == 2;
  v16 = BYTE4(v87[1]);
  if ( BYTE4(v87[1]) == 0xFF )
    v16 = 0;
  BYTE4(v87[1]) = v16;
  if ( BYTE1(v87[0]) == 0xFF )
    BYTE1(v87[0]) = *(_DWORD *)(CompartmentById + 68) == 0;
  v17 = BYTE5(v87[28]);
  if ( BYTE5(v87[28]) == 0xFF )
    v17 = 0;
  BYTE5(v87[28]) = v17;
  if ( BYTE2(v87[0]) == 0xFF )
    BYTE2(v87[0]) = (*(_BYTE *)(CompartmentById + 64) & 8) != 0;
  if ( BYTE3(v87[0]) == 0xFF )
    BYTE3(v87[0]) = (*(_BYTE *)(CompartmentById + 64) & 2) != 0;
  if ( BYTE4(v87[0]) == 0xFF )
    BYTE4(v87[0]) = (*(_BYTE *)(CompartmentById + 64) & 4) != 0;
  if ( BYTE5(v87[0]) == 0xFF )
    BYTE5(v87[0]) = (*(_BYTE *)(*(_QWORD *)(a1 + 32) + 28LL) & 0x40) != 0;
  if ( HIDWORD(v87[2]) == -1 )
    HIDWORD(v87[2]) = *((_DWORD *)v3 + 18);
  v18 = BYTE1(v87[1]);
  if ( BYTE1(v87[1]) == 0xFF )
    v18 = 0;
  BYTE1(v87[1]) = v18;
  v19 = v87[1];
  if ( LOBYTE(v87[1]) == 0xFF )
    v19 = 0;
  LOBYTE(v87[1]) = v19;
  v20 = HIBYTE(v87[0]);
  if ( HIBYTE(v87[0]) == 0xFF )
    v20 = 0;
  HIBYTE(v87[0]) = v20;
  v21 = v87[3];
  if ( LODWORD(v87[3]) == -1 )
    v21 = 0;
  LODWORD(v87[3]) = v21;
  v22 = BYTE6(v87[0]);
  if ( BYTE6(v87[0]) == 0xFF )
    v22 = 1;
  BYTE6(v87[0]) = v22;
  v23 = HIDWORD(v87[3]);
  if ( HIDWORD(v87[3]) == -1 )
    v23 = 0;
  HIDWORD(v87[3]) = v23;
  v24 = v87[28];
  if ( LODWORD(v87[28]) == -1 )
    v24 = 1;
  LODWORD(v87[28]) = v24;
  if ( !v14 )
    v14 = 30000;
  LODWORD(v87[4]) = v14;
  if ( !v13 )
    v13 = 1000;
  HIDWORD(v87[4]) = v13;
  if ( !v12 )
    v12 = 600000;
  LODWORD(v87[5]) = v12;
  if ( HIDWORD(v87[5]) == -1 )
  {
    if ( *((_DWORD *)v3 + 4926) == -1 )
      HIDWORD(v87[5]) = *(unsigned __int8 *)(*(_QWORD *)(a1 + 32) + 4LL);
    else
      HIDWORD(v87[5]) = *((_DWORD *)v3 + 4926);
  }
  v25 = *(_QWORD *)(a1 + 24);
  v26 = 0LL;
  if ( !v11 )
    v11 = 1000;
  LODWORD(v87[27]) = v11;
  v27 = *(_DWORD *)(v25 + 8);
  do
  {
    if ( *((_DWORD *)&v87[7] + v26) == -1 )
    {
      v28 = 1;
      if ( (unsigned __int64)v26 <= 3 )
        v28 = v27;
      *((_DWORD *)&v87[7] + v26) = v28;
    }
    ++v26;
  }
  while ( v26 < 16 );
  v29 = HIDWORD(v87[15]);
  v30 = 1800LL;
  if ( HIDWORD(v87[15]) == -1 )
    v29 = 0;
  HIDWORD(v87[15]) = v29;
  v31 = v87[16];
  if ( LODWORD(v87[16]) == -1 )
    v31 = 0;
  LODWORD(v87[16]) = v31;
  v32 = HIDWORD(v87[16]);
  if ( HIDWORD(v87[16]) == -1 )
    v32 = 0;
  HIDWORD(v87[16]) = v32;
  v33 = v87[19];
  if ( LOBYTE(v87[19]) == 0xFF )
    v33 = 0;
  LOBYTE(v87[19]) = v33;
  v34 = BYTE5(v87[20]);
  if ( BYTE5(v87[20]) == 0xFF )
    v34 = 0;
  BYTE5(v87[20]) = v34;
  v35 = HIDWORD(v87[19]);
  if ( HIDWORD(v87[19]) == -1 )
    v35 = 1800;
  HIDWORD(v87[19]) = v35;
  v36 = v87[20];
  if ( LOBYTE(v87[20]) == 0xFF )
    v36 = 1;
  LOBYTE(v87[20]) = v36;
  v37 = BYTE2(v87[20]);
  if ( BYTE2(v87[20]) == 0xFF )
    v37 = 0;
  BYTE2(v87[20]) = v37;
  v38 = BYTE3(v87[20]);
  if ( BYTE3(v87[20]) == 0xFF )
    v38 = 0;
  BYTE3(v87[20]) = v38;
  v39 = v87[23];
  if ( LODWORD(v87[23]) == -1 )
    v39 = 3;
  LODWORD(v87[23]) = v39;
  v40 = BYTE5(v87[27]);
  if ( BYTE5(v87[27]) == 0xFF )
    v40 = 0;
  BYTE5(v87[27]) = v40;
  if ( BYTE4(v87[28]) == 0xFF )
  {
    v30 = *(_DWORD *)(*(_QWORD *)(a1 + 32) + 28LL) >> 13;
    LOBYTE(v30) = (*(_DWORD *)(*(_QWORD *)(a1 + 32) + 28LL) & 0x2000) != 0;
    BYTE4(v87[28]) = v30;
  }
  if ( BYTE6(v87[28]) == 0xFF )
    BYTE6(v87[28]) = *((_BYTE *)v3 + 19723);
  if ( HIBYTE(v87[28]) == 0xFF )
    HIBYTE(v87[28]) = v3 == &Ipv6Global;
  v41 = v87[29];
  if ( LOBYTE(v87[29]) == 0xFF )
    v41 = 1;
  LOBYTE(v87[29]) = v41;
  v42 = BYTE1(v87[29]);
  if ( BYTE1(v87[29]) == 0xFF )
    v42 = 0;
  BYTE1(v87[29]) = v42;
  v43 = BYTE2(v87[29]);
  if ( BYTE2(v87[29]) == 0xFF )
    v43 = 0;
  BYTE2(v87[29]) = v43;
  v44 = BYTE3(v87[29]);
  if ( BYTE3(v87[29]) == 0xFF )
    v44 = 0;
  BYTE3(v87[29]) = v44;
  v45 = BYTE4(v87[29]);
  if ( BYTE4(v87[29]) == 0xFF )
    v45 = 0;
  BYTE4(v87[29]) = v45;
  if ( (Feature_CLAT_DHCP_Option108__private_featureState & 0x10) != 0 )
    v46 = Feature_CLAT_DHCP_Option108__private_featureState & 1;
  else
    v46 = Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline(v30);
  if ( v46 )
  {
    v47 = v87[30];
    if ( LOBYTE(v87[30]) == 0xFF )
      v47 = 0;
    LOBYTE(v87[30]) = v47;
  }
  Interface = IppCreateInterface(
                (unsigned int *)CompartmentById,
                *(_QWORD *)(a1 + 24),
                *(unsigned __int8 **)(a1 + 32),
                *(_QWORD *)(a1 + 16),
                v86,
                v87);
  if ( !Interface )
  {
    IppDereferenceCompartmentInterfaceSet(CompartmentById);
    IppDereferenceCompartment((PVOID)CompartmentById);
    if ( (unsigned int)dword_140229448 <= 5 )
      return 3221225626LL;
    if ( !(unsigned __int8)tlgKeywordOn(&dword_140229448, 0x200000000000LL) )
      return 3221225626LL;
    v63 = *(__int64 **)(a1 + 24);
    v64 = *(_DWORD **)(a1 + 32);
    *(_QWORD *)&v92 = &v85;
    v85 = -1073741670;
    *((_QWORD *)&v92 + 1) = 4LL;
    v90 = *v63;
    *(_QWORD *)&v93 = &v90;
    *((_QWORD *)&v93 + 1) = 8LL;
    v84 = v64[3];
    *(_QWORD *)&v94 = &v84;
    *((_QWORD *)&v94 + 1) = 4LL;
    v83 = v64[4];
    *(_QWORD *)&v95 = &v83;
    *((_QWORD *)&v95 + 1) = 4LL;
    v65 = (v64[7] & 0x1000) != 0;
    *((_QWORD *)&v96 + 1) = 1LL;
    v81[0] = v65;
    *(_QWORD *)&v96 = v81;
    v66 = *((_DWORD *)v63 + 4);
    v56 = &unk_1401F95BD;
    LODWORD(v86) = v66;
    v57 = &v86;
    goto LABEL_157;
  }
  IppDereferenceCompartment((PVOID)CompartmentById);
  **(_QWORD **)(a1 + 40) = Interface;
  if ( (Interface[392] & 0x10) != 0 )
  {
    RtlAcquireWriteLock((__int64)(Interface + 376), &LockHandle);
    LOBYTE(v51) = 1;
    IppSetFLForwardingState(Interface, v51);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( ((unsigned __int8)~((unsigned __int8)Interface[397] >> 2) & (unsigned __int8)~((unsigned __int8)Interface[394] >> 3) & 1) == 0 )
  {
    RtlAcquireWriteLock((__int64)(Interface + 376), &LockHandle);
    if ( (Interface[394] & 8) != 0 )
      IppAddFlAllMulticastReferenceUnderLock(Interface, 0LL, 0LL);
    if ( (Interface[397] & 4) != 0 )
      IppAddFlAllMulticastReferenceUnderLock(Interface, 0LL, 0LL);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( (Interface[397] & 2) != 0 )
  {
    RtlAcquireWriteLock((__int64)(Interface + 376), &LockHandle);
    IppAddFlPromiscuousReference(Interface, 0LL, 0LL);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( (Interface[397] & 8) != 0 )
  {
    RtlAcquireWriteLock((__int64)(Interface + 376), &LockHandle);
    IppUpdateFlPacketFilter(Interface, 0LL, 0LL);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)Interface + 47, &LockHandle);
  while ( *((_DWORD *)Interface + 96) )
    ;
  v49 = Interface[394];
  if ( (v49 & 0x30) != 0 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  else
  {
    Interface[394] = v49 | 0x20;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( (int)IppSetOffloadEncapsulation((__int64)Interface, 1) >= 0 )
    {
      v67 = *((_QWORD *)Interface + 6) + 80LL;
      v68 = *(_OWORD *)(*((_QWORD *)Interface + 6) + 96LL);
      v91[0] = *(_OWORD *)v67;
      v69 = *(_OWORD *)(v67 + 32);
      v91[1] = v68;
      v70 = *(_OWORD *)(v67 + 48);
      v92 = v69;
      v71 = *(_OWORD *)(v67 + 64);
      v93 = v70;
      v72 = *(_OWORD *)(v67 + 80);
      v94 = v71;
      v73 = *(_OWORD *)(v67 + 96);
      v95 = v72;
      v96 = v73;
      v74 = *(_OWORD *)(v67 + 112);
      v67 += 128LL;
      v97 = v74;
      v75 = *(_QWORD *)(v67 + 80);
      v76 = *(_OWORD *)(v67 + 16);
      v98 = *(_OWORD *)v67;
      v77 = *(_OWORD *)(v67 + 32);
      v99 = v76;
      v78 = *(_OWORD *)(v67 + 48);
      v100 = v77;
      v79 = *(_OWORD *)(v67 + 64);
      v101 = v78;
      v102 = v79;
      v103 = v75;
      v104 = *(_DWORD *)(v67 + 88);
      IppUpdateOffloadCapabilities((__int64)Interface, (__int64)v91, 0);
    }
  }
  IppNotifyInterfaceChangeToNlClients((__int64 *)Interface, 1);
  IppNotifyInterfaceChange((_DWORD)Interface, 0, 1, 0, 0);
  IppDereferenceInterface(Interface);
  return 0LL;
}
