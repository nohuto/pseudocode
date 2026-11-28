/*
 * XREFs of Ipv6SetEchoRequestCreate @ 0x1400D1BD8
 * Callers:
 *     Ipv6SetAllEchoRequestParameters @ 0x1400D1AD0 (Ipv6SetAllEchoRequestParameters.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppJoinPath @ 0x140015940 (IppJoinPath.c)
 *     _IppDereferencePath @ 0x140025A90 (_IppDereferencePath.c)
 *     NetioRetreatNetBuffer @ 0x1400274F0 (NetioRetreatNetBuffer.c)
 *     IppSendControl @ 0x140047614 (IppSendControl.c)
 *     IppMillisecondsToTicks @ 0x140047E10 (IppMillisecondsToTicks.c)
 *     IppGetCompartment @ 0x14004F960 (IppGetCompartment.c)
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x140066EC0 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     IN6_UNCANONICALIZE_SCOPE_ID @ 0x140076E50 (IN6_UNCANONICALIZE_SCOPE_ID.c)
 *     NdisGetCurrentThreadCompartmentId @ 0x140092FD0 (NdisGetCurrentThreadCompartmentId.c)
 *     IppAllocateNetBufferListForEcho @ 0x1400D3744 (IppAllocateNetBufferListForEcho.c)
 *     IppFindEchoRequest @ 0x1400D3A5C (IppFindEchoRequest.c)
 *     IppInsertEchoRequest @ 0x1400D3AE8 (IppInsertEchoRequest.c)
 *     IppStartEchoRequestTimer @ 0x1400D3B44 (IppStartEchoRequestTimer.c)
 *     IppDereferenceEchoRequest @ 0x1400D4830 (IppDereferenceEchoRequest.c)
 *     LogIcmpSendDrop @ 0x1400D5A10 (LogIcmpSendDrop.c)
 *     memmove @ 0x1401B75C0 (memmove.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall Ipv6SetEchoRequestCreate(__int64 a1, __int64 a2)
{
  __int64 v3; // r15
  struct _MDL *v4; // r12
  struct _MDL *v5; // r13
  struct _MDL *v6; // rdi
  unsigned int *v7; // r14
  struct _MDL *Mdl; // rax
  __int64 v9; // r8
  PVOID MappedSystemVa; // rax
  struct _MDL *v11; // rax
  __int64 v12; // r8
  struct _MDL *v13; // rbx
  int v14; // ebx
  int v15; // r9d
  int v16; // edx
  int v17; // r10d
  int v18; // r11d
  _QWORD *v19; // r8
  struct _MDL *v20; // rax
  __int64 v21; // r8
  PVOID v22; // rax
  __int64 Pool2; // rax
  __int64 v24; // r8
  KIRQL v25; // r10
  ULONG v26; // ecx
  unsigned int v27; // eax
  ULONG v28; // r9d
  unsigned int v29; // edx
  unsigned int v30; // ecx
  unsigned int v31; // r8d
  unsigned int v32; // eax
  unsigned int v33; // edx
  unsigned int v34; // eax
  __int64 NetBufferListForEcho; // rax
  unsigned int v36; // eax
  unsigned __int32 v37; // eax
  __int64 v38; // rcx
  __int64 v40; // r12
  __int64 v41; // rax
  char *v42; // r8
  unsigned int v43; // ebx
  char *v44; // rcx
  __int64 v45; // rdx
  __int64 v46; // rdx
  unsigned __int64 v47; // rdi
  unsigned int v48; // eax
  __int64 v49; // rax
  char *v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // rax
  void *v53; // rcx
  __int64 v54; // r14
  __int64 v55; // rax
  __m128i *v56; // rcx
  char v57; // [rsp+60h] [rbp-268h]
  char v58; // [rsp+61h] [rbp-267h]
  char v59; // [rsp+62h] [rbp-266h]
  PMDL MemoryDescriptorList; // [rsp+68h] [rbp-260h]
  unsigned __int16 v61; // [rsp+70h] [rbp-258h]
  unsigned int v62; // [rsp+80h] [rbp-248h]
  unsigned int v63; // [rsp+80h] [rbp-248h]
  __int64 v64; // [rsp+88h] [rbp-240h]
  struct _MDL *v65; // [rsp+90h] [rbp-238h]
  struct _MDL *v66; // [rsp+98h] [rbp-230h]
  char *P; // [rsp+A0h] [rbp-228h]
  __m128i *v68; // [rsp+A8h] [rbp-220h]
  void *Src; // [rsp+B8h] [rbp-210h]
  int *Compartment; // [rsp+C0h] [rbp-208h]
  __int64 v71; // [rsp+C8h] [rbp-200h]
  __int64 v72; // [rsp+E8h] [rbp-1E0h] BYREF
  __int128 v73; // [rsp+F0h] [rbp-1D8h] BYREF
  PVOID v74; // [rsp+100h] [rbp-1C8h]
  _QWORD v75[20]; // [rsp+110h] [rbp-1B8h] BYREF
  _QWORD v76[35]; // [rsp+1B0h] [rbp-118h] BYREF
  KIRQL NewIrql; // [rsp+2D0h] [rbp+8h]
  KIRQL NewIrqla; // [rsp+2D0h] [rbp+8h]
  int NewIrqlb; // [rsp+2D0h] [rbp+8h]
  unsigned int v81; // [rsp+2E0h] [rbp+18h] BYREF
  __int64 v82; // [rsp+2E8h] [rbp+20h]

  v3 = 0LL;
  v58 = 0;
  v59 = 0;
  v57 = 0;
  v4 = 0LL;
  v65 = 0LL;
  v5 = 0LL;
  v66 = 0LL;
  v6 = 0LL;
  Src = 0LL;
  P = 0LL;
  v81 = 0;
  v62 = 0;
  v82 = 0LL;
  v61 = 0;
  v72 = 0LL;
  Compartment = 0LL;
  v73 = 0LL;
  memset(v76, 0, 0xD8uLL);
  v64 = 0LL;
  memset(v75, 0, sizeof(v75));
  v7 = *(unsigned int **)(a1 + 32);
  if ( !v7 )
  {
    v15 = 0;
    v16 = -536854096;
    goto LABEL_91;
  }
  if ( !v7[7] )
  {
    v15 = 0;
    v16 = -536854095;
    goto LABEL_91;
  }
  v71 = *(_QWORD *)(a1 + 16);
  if ( *(_DWORD *)(v71 + 8) != (unsigned int)PsGetCurrentProcessId() )
  {
    v15 = 0;
    v16 = -536854094;
LABEL_91:
    v18 = 0;
    goto LABEL_82;
  }
  if ( !*((_QWORD *)v7 + 2) || v7[6] > v7[1] )
  {
    v16 = -536854093;
    v15 = 15;
    goto LABEL_91;
  }
  if ( *v7 )
  {
    Mdl = IoAllocateMdl(*((PVOID *)v7 + 1), *v7, 0, 1u, 0LL);
    v4 = Mdl;
    v65 = Mdl;
    if ( !Mdl )
    {
      if ( byte_1402339C3 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
          (__int64)&TCPIP_MEMORY_FAILURES,
          v9,
          L"IPv6 echo data MDL (IPNG)");
      v14 = -1073741801;
      v15 = 35;
      v16 = -536854092;
      v6 = 0LL;
      v17 = a2;
      v18 = v82;
      v19 = 0LL;
      goto LABEL_59;
    }
    MmProbeAndLockPages(Mdl, 1, IoReadAccess);
    v58 = 1;
    if ( (v4->MdlFlags & 5) != 0 )
      MappedSystemVa = v4->MappedSystemVa;
    else
      MappedSystemVa = MmMapLockedPagesSpecifyCache(v4, 0, MmCached, 0LL, 0, 0x40000010u);
    if ( !MappedSystemVa )
    {
      v14 = -1073741670;
      v15 = 35;
      v16 = -536854091;
      v6 = 0LL;
      v17 = a2;
      v18 = v82;
      v19 = 0LL;
      goto LABEL_59;
    }
  }
  if ( *((_WORD *)v7 + 20) )
  {
    v20 = IoAllocateMdl(*((PVOID *)v7 + 4), *((unsigned __int16 *)v7 + 20), 0, 1u, 0LL);
    v5 = v20;
    v66 = v20;
    if ( !v20 )
    {
      if ( byte_1402339C3 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
          (__int64)&TCPIP_MEMORY_FAILURES,
          v21,
          L"IPv6 echo options MDL (IPNG)");
      v14 = -1073741801;
      v15 = 35;
      v16 = -536854090;
      v6 = 0LL;
      v17 = a2;
      v18 = v82;
      v19 = 0LL;
      goto LABEL_59;
    }
    MmProbeAndLockPages(v20, 1, IoReadAccess);
    v59 = 1;
    if ( (v5->MdlFlags & 5) != 0 )
    {
      v22 = v5->MappedSystemVa;
    }
    else
    {
      v22 = MmMapLockedPagesSpecifyCache(v5, 0, MmCached, 0LL, 0, 0x40000010u);
      v74 = v22;
    }
    Src = v22;
    if ( !v22 )
    {
      v14 = -1073741670;
      v15 = 35;
      v16 = -536854089;
      v6 = 0LL;
      v17 = a2;
      v18 = v82;
      v19 = 0LL;
      goto LABEL_59;
    }
    v61 = *((_WORD *)v7 + 20);
    v81 = ((v61 + 7) & 0xFFFFFFF8) + 16;
    v62 = v81;
  }
  v11 = IoAllocateMdl(*((PVOID *)v7 + 2), v7[1], 0, 1u, 0LL);
  v13 = v11;
  MemoryDescriptorList = v11;
  if ( !v11 )
  {
    if ( byte_1402339C3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v12,
        L"IPv6 echo reply MDL (IPNG)");
    v14 = -1073741801;
    v15 = 35;
    v16 = -536854088;
    v6 = 0LL;
    v17 = a2;
    v18 = v82;
    v19 = 0LL;
    goto LABEL_59;
  }
  MmProbeAndLockPages(v11, 1, IoWriteAccess);
  v57 = 1;
  DWORD2(v73) = NdisGetCurrentThreadCompartmentId();
  Compartment = (int *)IppGetCompartment(a2, (__int64)&v73);
  if ( !Compartment )
  {
    v15 = 0;
    v16 = -536854086;
    v6 = MemoryDescriptorList;
    v18 = 0;
LABEL_82:
    v14 = -1073741811;
    goto LABEL_57;
  }
  Pool2 = ExAllocatePool2(64LL, 256LL, 543503945LL);
  v3 = Pool2;
  if ( !Pool2 )
  {
    if ( byte_1402339C3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v24,
        L"IPv6 echo request (IPNG)");
    v14 = -1073741670;
    v16 = -536854085;
    v15 = 35;
    goto LABEL_56;
  }
  *(_QWORD *)(Pool2 + 8) = 1LL;
  RtlInitializeTimerWheelEntry(0LL, Pool2 + 32, 0LL, 0LL);
  *(_QWORD *)(v3 + 24) = v3 + 16;
  *(_QWORD *)(v3 + 16) = v3 + 16;
  KeInitializeSpinLock((PKSPIN_LOCK)v3);
  *(_QWORD *)(v3 + 56) = Compartment;
  *(_QWORD *)(v3 + 72) = v13;
  v25 = *((_BYTE *)v7 + 53);
  NewIrql = v25;
  if ( v25 )
    v62 = v81 + 40;
  v26 = *v7;
  v27 = *v7 + 8;
  v28 = -1;
  v29 = -1;
  if ( v27 >= *v7 )
    v29 = *v7 + 8;
  v14 = v27 < v26 ? 0xC0000095 : 0;
  if ( v27 < v26 )
  {
    v16 = -536854084;
LABEL_96:
    v15 = 0;
    v6 = MemoryDescriptorList;
    v18 = 0;
    goto LABEL_57;
  }
  v30 = v29 + ((v61 + 7) & 0xFFFFFFF8);
  v31 = -1;
  if ( v30 >= v29 )
    v31 = v29 + ((v61 + 7) & 0xFFFFFFF8);
  v14 = v30 < v29 ? 0xC0000095 : 0;
  if ( v30 < v29 )
  {
    v16 = -536854083;
    goto LABEL_96;
  }
  v32 = (v25 != 0 ? 0x18 : 0) + v31;
  v33 = -1;
  if ( v32 >= v31 )
    v33 = (v25 != 0 ? 0x18 : 0) + v31;
  v14 = v32 < v31 ? 0xC0000095 : 0;
  v17 = a2;
  if ( v32 < v31 )
  {
    v16 = -536854082;
    goto LABEL_94;
  }
  v34 = v33 + *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 8LL);
  if ( v34 >= v33 )
    v28 = v33 + *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 8LL);
  v14 = v34 < v33 ? 0xC0000095 : 0;
  if ( v34 < v33 )
  {
    v16 = -536854081;
LABEL_94:
    v15 = 0;
    v6 = MemoryDescriptorList;
    v18 = 0;
    goto LABEL_58;
  }
  NetBufferListForEcho = IppAllocateNetBufferListForEcho(v28);
  v18 = NetBufferListForEcho;
  v82 = NetBufferListForEcho;
  if ( !NetBufferListForEcho )
  {
    v14 = -1073741670;
    v16 = -536854080;
    v15 = 35;
    v6 = MemoryDescriptorList;
    goto LABEL_57;
  }
  if ( *v7 )
  {
    NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(NetBufferListForEcho + 8), *v7, 0);
    RtlCopyBufferToMdl(
      *((_QWORD *)v7 + 1),
      *(_QWORD *)(*(_QWORD *)(v82 + 8) + 8LL),
      *(unsigned int *)(*(_QWORD *)(v82 + 8) + 16LL),
      *v7,
      &v72);
  }
  v36 = _InterlockedIncrement((volatile signed __int32 *)(a2 + 20076));
  if ( v36 < 0x10000 )
  {
    _InterlockedAdd((volatile signed __int32 *)(a2 + 20076), 0x10000u);
    v36 += 0x10000;
  }
  v37 = _byteswap_ulong(v36);
  *(_DWORD *)(v3 + 64) = v37;
  HIDWORD(v76[26]) = v37;
  v68 = (__m128i *)(v7 + 18);
  v75[0] = *(_QWORD *)(v3 + 56);
  v75[8] = v7 + 18;
  LODWORD(v75[7]) = v7[12];
  if ( !IN6_IS_ADDR_UNSPECIFIED((const IN6_ADDR *)(v7 + 14)) )
  {
    LODWORD(v75[10]) = v7[11];
    v75[11] = v38;
  }
  v75[16] = *(_QWORD *)(a2 + 4744);
  v75[17] = 0LL;
  LODWORD(v75[19]) = 58;
  BYTE4(v75[19]) = 0x80;
  v14 = IppJoinPath(a2, (__int64)v75);
  if ( v14 < 0 )
  {
    v16 = -536854078;
    v15 = 13;
    v4 = v65;
    v5 = v66;
LABEL_56:
    v6 = MemoryDescriptorList;
    v18 = v82;
LABEL_57:
    v17 = a2;
LABEL_58:
    v19 = 0LL;
    goto LABEL_59;
  }
  v40 = v75[15];
  v64 = v75[15];
  v63 = v62 + 24;
  v41 = ExAllocatePool2(64LL, v63, 543503945LL);
  v42 = (char *)v41;
  P = (char *)v41;
  if ( v41 )
  {
    v43 = 0;
    if ( NewIrql )
    {
      *(_QWORD *)v41 = NewIrql != 0 ? 40LL : 16LL;
      *(_DWORD *)(v41 + 8) = *(_DWORD *)(a2 + 24);
      *(_DWORD *)(v41 + 12) = 32;
      v43 = NewIrql != 0 ? 40 : 16;
      *(_BYTE *)(v41 + 17) = NewIrql != 0 ? 2 : -1;
      *(_WORD *)(v41 + 18) = 256;
      *(_OWORD *)(v41 + 24) = *(_OWORD *)(v7 + 18);
      v55 = *(_QWORD *)(*(_QWORD *)v40 + 16LL);
      v56 = *(__m128i **)v55;
      v68 = *(__m128i **)v55;
      v81 = *(_DWORD *)(v55 + 8);
      IN6_UNCANONICALIZE_SCOPE_ID(v56, &v81);
      v42 = P;
    }
    if ( v61 )
    {
      v50 = &v42[v43];
      v51 = ((v61 + 7) & 0xFFFFFFF8) + 16LL;
      *(_QWORD *)v50 = v51;
      *((_DWORD *)v50 + 2) = *(_DWORD *)(a2 + 24);
      *((_DWORD *)v50 + 3) = 1;
      v43 += v51;
      memmove(v50 + 16, Src, v61);
    }
    if ( *((_BYTE *)v7 + 52) )
    {
      v44 = &P[v43];
      *(_QWORD *)v44 = 24LL;
      *((_DWORD *)v44 + 2) = *(_DWORD *)(a2 + 24);
      *((_DWORD *)v44 + 3) = 21;
      *((_DWORD *)v44 + 4) = *((unsigned __int8 *)v7 + 52);
    }
    *(_OWORD *)(v3 + 88) = *(_OWORD *)v71;
    *(_OWORD *)(v3 + 104) = *(_OWORD *)(v71 + 16);
    *(_OWORD *)(v3 + 168) = *(_OWORD *)v7;
    *(_OWORD *)(v3 + 184) = *((_OWORD *)v7 + 1);
    *(_OWORD *)(v3 + 200) = *((_OWORD *)v7 + 2);
    *(_OWORD *)(v3 + 216) = *((_OWORD *)v7 + 3);
    *(_OWORD *)(v3 + 232) = *((_OWORD *)v7 + 4);
    *(_QWORD *)(v3 + 248) = *((_QWORD *)v7 + 10);
    *(_DWORD *)(v3 + 120) = 259;
    NewIrqla = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 20048));
    if ( IppFindEchoRequest(a2 + 19936, v45, v71) )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 20048), NewIrqla);
      v14 = -1073741270;
      v16 = -536854076;
      v15 = 36;
    }
    else
    {
      IppInsertEchoRequest(a2 + 19936, v46, v3);
      if ( _InterlockedIncrement64((volatile signed __int64 *)(v3 + 8)) <= 1 )
        __fastfail(0xEu);
      *(LARGE_INTEGER *)(v3 + 80) = KeQueryPerformanceCounter(0LL);
      v47 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v3);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a2 + 20064));
      v48 = IppMillisecondsToTicks(v7[7]);
      IppStartEchoRequestTimer(a2, v3, v47 / 0x1F4, v48);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2 + 20064));
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2 + 20048));
      KeReleaseSpinLock((PKSPIN_LOCK)v3, NewIrqla);
      v76[0] = v82;
      LOBYTE(v76[26]) = 0x80;
      LOWORD(v76[7]) = 58;
      LODWORD(v76[17]) = v7[12];
      v76[18] = v68;
      v76[4] = v64;
      v76[10] = P;
      LODWORD(v76[9]) = v63;
      IppSendControl(0, a2, (__int64)v76);
      v14 = 0;
      v15 = 44;
      v16 = -536850433;
    }
  }
  else
  {
    if ( byte_1402339C3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        0LL,
        L"IPv6 echo ancillary data (IPNG)");
    v14 = -1073741670;
    v16 = -536854077;
    v15 = 35;
  }
  v5 = v66;
  v4 = v65;
  v6 = MemoryDescriptorList;
  v17 = a2;
  v18 = v82;
  v19 = (_QWORD *)v64;
LABEL_59:
  if ( v14 < 0 )
  {
    if ( (byte_1402339CB & 4) != 0 || byte_14022EC10 )
    {
      v52 = 0LL;
      v53 = 0LL;
      NewIrqlb = 0;
      if ( v19 )
      {
        v52 = **(_QWORD **)(*v19 + 16LL);
        v54 = *(_QWORD *)(*v19 + 8LL);
        v53 = (void *)v19[2];
      }
      else
      {
        if ( v7 )
        {
          v52 = (__int64)(v7 + 14);
          v53 = v7 + 18;
        }
        LODWORD(v54) = 0;
      }
      if ( Compartment )
        NewIrqlb = *Compartment;
      LogIcmpSendDrop(v17, 128, SBYTE1(v76[26]), v15, v14, NewIrqlb, v52, v53, v54, v18, 0, v16);
    }
    v49 = v82;
    if ( v82 )
    {
      *(_DWORD *)(v82 + 140) = v14;
      *(_DWORD *)(v3 + 68) |= 2u;
      NetioDereferenceNetBufferList(v49, 0LL);
    }
    else
    {
      if ( v6 )
      {
        if ( v57 )
          MmUnlockPages(v6);
        IoFreeMdl(v6);
      }
      if ( v3 )
        IppDereferenceEchoRequest((PVOID)v3);
    }
  }
  if ( v64 )
    IppDereferencePath(v64);
  if ( v4 )
  {
    if ( v58 )
      MmUnlockPages(v4);
    IoFreeMdl(v4);
  }
  if ( v5 )
  {
    if ( v59 )
      MmUnlockPages(v5);
    IoFreeMdl(v5);
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  return (unsigned int)v14;
}
