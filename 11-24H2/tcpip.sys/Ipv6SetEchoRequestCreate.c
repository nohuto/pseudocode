/*
 * XREFs of Ipv6SetEchoRequestCreate
 * Callers:
 *     Ipv6SetAllEchoRequestParameters
 * Callees:
 *     _IppDereferencePath
 *     IN6_IS_ADDR_UNSPECIFIED
 *     IN6_UNCANONICALIZE_SCOPE_ID
 *     IppAllocateNetBufferListForEcho
 *     IppDereferenceEchoRequest
 *     IppFindEchoRequest
 *     IppGetCompartment
 *     IppInsertEchoRequest
 *     IppJoinPath
 *     IppMillisecondsToTicks
 *     IppSendControl
 *     IppStartEchoRequestTimer
 *     LogIcmpSendDrop
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 *     memset
 *     NdisGetCurrentThreadCompartmentId
 *     NetioRetreatNetBuffer
 */

__int64 __fastcall Ipv6SetEchoRequestCreate(__int64 a1, __int64 a2)
{
  __int64 v3; // r15
  _MDL *v4; // r12
  _MDL *v5; // r13
  _MDL *v6; // rdi
  unsigned int *v7; // r14
  _MDL *Mdl; // rax
  __int64 v9; // r8
  PVOID MappedSystemVa; // rax
  _MDL *v11; // rax
  __int64 v12; // r8
  _MDL *v13; // rbx
  signed int v14; // ebx
  int v15; // r9d
  int v16; // edx
  __int64 v17; // r10
  __int64 v18; // r11
  _QWORD *v19; // r8
  _MDL *v20; // rax
  __int64 v21; // r8
  PVOID v22; // rax
  _QWORD *Pool2; // rax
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
  char *v41; // rax
  char *v42; // r8
  unsigned int v43; // ebx
  char *v44; // rcx
  __int64 v45; // rdx
  __int64 v46; // rdx
  int v47; // eax
  __int64 v48; // rax
  char *v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // rax
  void *v52; // rcx
  _DWORD *v53; // r14
  __int64 v54; // rax
  const IN6_ADDR *v55; // rcx
  char v56; // [rsp+60h] [rbp-268h]
  char v57; // [rsp+61h] [rbp-267h]
  char v58; // [rsp+62h] [rbp-266h]
  PMDL MemoryDescriptorList; // [rsp+68h] [rbp-260h]
  unsigned __int16 v60; // [rsp+70h] [rbp-258h]
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v61; // [rsp+80h] [rbp-248h]
  unsigned int v62; // [rsp+80h] [rbp-248h]
  __int64 v63; // [rsp+88h] [rbp-240h]
  _MDL *v64; // [rsp+90h] [rbp-238h]
  _MDL *v65; // [rsp+98h] [rbp-230h]
  char *P; // [rsp+A0h] [rbp-228h]
  const IN6_ADDR *v67; // [rsp+A8h] [rbp-220h]
  void *Src; // [rsp+B8h] [rbp-210h]
  _QWORD *Compartment; // [rsp+C0h] [rbp-208h]
  __int64 v70; // [rsp+C8h] [rbp-200h]
  __int64 v71; // [rsp+E8h] [rbp-1E0h] BYREF
  __int128 v72; // [rsp+F0h] [rbp-1D8h] BYREF
  PVOID v73; // [rsp+100h] [rbp-1C8h]
  _QWORD v74[20]; // [rsp+110h] [rbp-1B8h] BYREF
  _QWORD v75[35]; // [rsp+1B0h] [rbp-118h] BYREF
  KIRQL NewIrql; // [rsp+2D0h] [rbp+8h]
  KIRQL NewIrqla; // [rsp+2D0h] [rbp+8h]
  int NewIrqlb; // [rsp+2D0h] [rbp+8h]
  SCOPE_ID ScopeId; // [rsp+2E0h] [rbp+18h] BYREF
  __int64 v81; // [rsp+2E8h] [rbp+20h]

  v3 = 0LL;
  v57 = 0;
  v58 = 0;
  v56 = 0;
  v4 = 0LL;
  v64 = 0LL;
  v5 = 0LL;
  v65 = 0LL;
  v6 = 0LL;
  Src = 0LL;
  P = 0LL;
  ScopeId.0 = 0;
  v61 = 0;
  v81 = 0LL;
  v60 = 0;
  v71 = 0LL;
  Compartment = 0LL;
  v72 = 0LL;
  memset(v75, 0, 0xD8uLL);
  v63 = 0LL;
  memset(v74, 0, sizeof(v74));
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
  v70 = *(_QWORD *)(a1 + 16);
  if ( *(_DWORD *)(v70 + 8) != (unsigned int)PsGetCurrentProcessId() )
  {
    v15 = 0;
    v16 = -536854094;
LABEL_91:
    v18 = 0LL;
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
    v64 = Mdl;
    if ( !Mdl )
    {
      if ( unk_1402339C3 < 0 )
      {
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v9,
          L"IPv6 echo data MDL (IPNG)");
      }
      v14 = -1073741801;
      v15 = 35;
      v16 = -536854092;
      v6 = 0LL;
      v17 = a2;
      v18 = v81;
      v19 = 0LL;
      goto LABEL_59;
    }
    MmProbeAndLockPages(Mdl, 1, IoReadAccess);
    v57 = 1;
    if ( (v4->MdlFlags & 5) != 0 )
    {
      MappedSystemVa = v4->MappedSystemVa;
    }
    else
    {
      MappedSystemVa = MmMapLockedPagesSpecifyCache(v4, 0, MmCached, 0LL, 0, 0x40000010u);
    }
    if ( !MappedSystemVa )
    {
      v14 = -1073741670;
      v15 = 35;
      v16 = -536854091;
      v6 = 0LL;
      v17 = a2;
      v18 = v81;
      v19 = 0LL;
      goto LABEL_59;
    }
  }
  if ( *((_WORD *)v7 + 20) )
  {
    v20 = IoAllocateMdl(*((PVOID *)v7 + 4), *((unsigned __int16 *)v7 + 20), 0, 1u, 0LL);
    v5 = v20;
    v65 = v20;
    if ( !v20 )
    {
      if ( unk_1402339C3 < 0 )
      {
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v21,
          L"IPv6 echo options MDL (IPNG)");
      }
      v14 = -1073741801;
      v15 = 35;
      v16 = -536854090;
      v6 = 0LL;
      v17 = a2;
      v18 = v81;
      v19 = 0LL;
      goto LABEL_59;
    }
    MmProbeAndLockPages(v20, 1, IoReadAccess);
    v58 = 1;
    if ( (v5->MdlFlags & 5) != 0 )
    {
      v22 = v5->MappedSystemVa;
    }
    else
    {
      v22 = MmMapLockedPagesSpecifyCache(v5, 0, MmCached, 0LL, 0, 0x40000010u);
      v73 = v22;
    }
    Src = v22;
    if ( !v22 )
    {
      v14 = -1073741670;
      v15 = 35;
      v16 = -536854089;
      v6 = 0LL;
      v17 = a2;
      v18 = v81;
      v19 = 0LL;
      goto LABEL_59;
    }
    v60 = *((_WORD *)v7 + 20);
    ScopeId.0 = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8)(((v60 + 7) & 0xFFFFFFF8)
                                                                                               + 16);
    v61 = ScopeId.0;
  }
  v11 = IoAllocateMdl(*((PVOID *)v7 + 2), v7[1], 0, 1u, 0LL);
  v13 = v11;
  MemoryDescriptorList = v11;
  if ( !v11 )
  {
    if ( unk_1402339C3 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v12,
        L"IPv6 echo reply MDL (IPNG)");
    }
    v14 = -1073741801;
    v15 = 35;
    v16 = -536854088;
    v6 = 0LL;
    v17 = a2;
    v18 = v81;
    v19 = 0LL;
    goto LABEL_59;
  }
  MmProbeAndLockPages(v11, 1, IoWriteAccess);
  v56 = 1;
  DWORD2(v72) = NdisGetCurrentThreadCompartmentId();
  Compartment = IppGetCompartment(a2, (__int64)&v72);
  if ( !Compartment )
  {
    v15 = 0;
    v16 = -536854086;
    v6 = MemoryDescriptorList;
    v18 = 0LL;
LABEL_82:
    v14 = -1073741811;
    goto LABEL_57;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x100uLL, ' e6I');
  v3 = (__int64)Pool2;
  if ( !Pool2 )
  {
    if ( unk_1402339C3 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v24,
        L"IPv6 echo request (IPNG)");
    }
    v14 = -1073741670;
    v16 = -536854085;
    v15 = 35;
    goto LABEL_56;
  }
  Pool2[1] = 1LL;
  RtlInitializeTimerWheelEntry(0LL, (__int64)(Pool2 + 4), 0LL, 0LL);
  *(_QWORD *)(v3 + 24) = v3 + 16;
  *(_QWORD *)(v3 + 16) = v3 + 16;
  KeInitializeSpinLock((PKSPIN_LOCK)v3);
  *(_QWORD *)(v3 + 56) = Compartment;
  *(_QWORD *)(v3 + 72) = v13;
  v25 = *((_BYTE *)v7 + 53);
  NewIrql = v25;
  if ( v25 )
  {
    v61 = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8)(*(_DWORD *)&ScopeId.0 + 40);
  }
  v26 = *v7;
  v27 = *v7 + 8;
  v28 = -1;
  v29 = -1;
  if ( v27 >= *v7 )
  {
    v29 = *v7 + 8;
  }
  v14 = v27 < v26 ? 0xC0000095 : 0;
  if ( v27 < v26 )
  {
    v16 = -536854084;
LABEL_96:
    v15 = 0;
    v6 = MemoryDescriptorList;
    v18 = 0LL;
    goto LABEL_57;
  }
  v30 = v29 + ((v60 + 7) & 0xFFFFFFF8);
  v31 = -1;
  if ( v30 >= v29 )
  {
    v31 = v29 + ((v60 + 7) & 0xFFFFFFF8);
  }
  v14 = v30 < v29 ? 0xC0000095 : 0;
  if ( v30 < v29 )
  {
    v16 = -536854083;
    goto LABEL_96;
  }
  v32 = (v25 != 0 ? 0x18 : 0) + v31;
  v33 = -1;
  if ( v32 >= v31 )
  {
    v33 = (v25 != 0 ? 0x18 : 0) + v31;
  }
  v14 = v32 < v31 ? 0xC0000095 : 0;
  v17 = a2;
  if ( v32 < v31 )
  {
    v16 = -536854082;
    goto LABEL_94;
  }
  v34 = v33 + *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 8LL);
  if ( v34 >= v33 )
  {
    v28 = v33 + *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 8LL);
  }
  v14 = v34 < v33 ? 0xC0000095 : 0;
  if ( v34 < v33 )
  {
    v16 = -536854081;
LABEL_94:
    v15 = 0;
    v6 = MemoryDescriptorList;
    v18 = 0LL;
    goto LABEL_58;
  }
  NetBufferListForEcho = IppAllocateNetBufferListForEcho(v28, (__int64)Ipv6SendEchoRequestComplete, v3);
  v18 = NetBufferListForEcho;
  v81 = NetBufferListForEcho;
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
    NetioRetreatNetBuffer(*(_NET_BUFFER **)(NetBufferListForEcho + 8), *v7, 0);
    RtlCopyBufferToMdl(
      *((_QWORD *)v7 + 1),
      *(_QWORD *)(*(_QWORD *)(v81 + 8) + 8LL),
      *(unsigned int *)(*(_QWORD *)(v81 + 8) + 16LL),
      *v7,
      (__int64)&v71);
  }
  v36 = _InterlockedIncrement((volatile signed __int32 *)(a2 + 20076));
  if ( v36 < 0x10000 )
  {
    _InterlockedAdd((volatile signed __int32 *)(a2 + 20076), 0x10000u);
    v36 += 0x10000;
  }
  v37 = _byteswap_ulong(v36);
  *(_DWORD *)(v3 + 64) = v37;
  HIDWORD(v75[26]) = v37;
  v67 = (const IN6_ADDR *)(v7 + 18);
  v74[0] = *(_QWORD *)(v3 + 56);
  v74[8] = v7 + 18;
  LODWORD(v74[7]) = v7[12];
  if ( !IN6_IS_ADDR_UNSPECIFIED((const IN6_ADDR *)(v7 + 14)) )
  {
    LODWORD(v74[10]) = v7[11];
    v74[11] = v38;
  }
  v74[16] = *(_QWORD *)(a2 + 4744);
  v74[17] = 0LL;
  LODWORD(v74[19]) = 58;
  BYTE4(v74[19]) = 0x80;
  v14 = IppJoinPath(a2, (__int64)v74);
  if ( v14 < 0 )
  {
    v16 = -536854078;
    v15 = 13;
    v4 = v64;
    v5 = v65;
LABEL_56:
    v6 = MemoryDescriptorList;
    v18 = v81;
LABEL_57:
    v17 = a2;
LABEL_58:
    v19 = 0LL;
    goto LABEL_59;
  }
  v40 = v74[15];
  v63 = v74[15];
  v62 = *(_DWORD *)&v61 + 24;
  v41 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v62, ' e6I');
  v42 = v41;
  P = v41;
  if ( v41 )
  {
    v43 = 0;
    if ( NewIrql )
    {
      *(_QWORD *)v41 = NewIrql != 0 ? 40LL : 16LL;
      *((_DWORD *)v41 + 2) = *(_DWORD *)(a2 + 24);
      *((_DWORD *)v41 + 3) = 32;
      v43 = NewIrql != 0 ? 40 : 16;
      v41[17] = NewIrql != 0 ? 2 : -1;
      *((_WORD *)v41 + 9) = 256;
      *(_OWORD *)(v41 + 24) = *(_OWORD *)(v7 + 18);
      v54 = *(_QWORD *)(*(_QWORD *)v40 + 16LL);
      v55 = *(const IN6_ADDR **)v54;
      v67 = *(const IN6_ADDR **)v54;
      ScopeId.0 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v54 + 8);
      IN6_UNCANONICALIZE_SCOPE_ID(v55, &ScopeId);
      v42 = P;
    }
    if ( v60 )
    {
      v49 = &v42[v43];
      v50 = ((v60 + 7) & 0xFFFFFFF8) + 16LL;
      *(_QWORD *)v49 = v50;
      *((_DWORD *)v49 + 2) = *(_DWORD *)(a2 + 24);
      *((_DWORD *)v49 + 3) = 1;
      v43 += v50;
      memmove(v49 + 16, Src, v60);
    }
    if ( *((_BYTE *)v7 + 52) )
    {
      v44 = &P[v43];
      *(_QWORD *)v44 = 24LL;
      *((_DWORD *)v44 + 2) = *(_DWORD *)(a2 + 24);
      *((_DWORD *)v44 + 3) = 21;
      *((_DWORD *)v44 + 4) = *((unsigned __int8 *)v7 + 52);
    }
    *(_OWORD *)(v3 + 88) = *(_OWORD *)v70;
    *(_OWORD *)(v3 + 104) = *(_OWORD *)(v70 + 16);
    *(_OWORD *)(v3 + 168) = *(_OWORD *)v7;
    *(_OWORD *)(v3 + 184) = *((_OWORD *)v7 + 1);
    *(_OWORD *)(v3 + 200) = *((_OWORD *)v7 + 2);
    *(_OWORD *)(v3 + 216) = *((_OWORD *)v7 + 3);
    *(_OWORD *)(v3 + 232) = *((_OWORD *)v7 + 4);
    *(_QWORD *)(v3 + 248) = *((_QWORD *)v7 + 10);
    *(_DWORD *)(v3 + 120) = 259;
    NewIrqla = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 20048));
    if ( IppFindEchoRequest(a2 + 19936, v45, (_DWORD *)v70) )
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
      {
        __fastfail(0xEu);
      }
      *(LARGE_INTEGER *)(v3 + 80) = KeQueryPerformanceCounter(0LL);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v3);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a2 + 20064));
      v47 = IppMillisecondsToTicks(v7[7]);
      IppStartEchoRequestTimer(a2, v3, *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4, v47);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2 + 20064));
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2 + 20048));
      KeReleaseSpinLock((PKSPIN_LOCK)v3, NewIrqla);
      v75[0] = v81;
      LOBYTE(v75[26]) = 0x80;
      LOWORD(v75[7]) = 58;
      LODWORD(v75[17]) = v7[12];
      v75[18] = v67;
      v75[4] = v63;
      v75[10] = P;
      LODWORD(v75[9]) = v62;
      IppSendControl(0, a2, (__int64)v75);
      v14 = 0;
      v15 = 44;
      v16 = -536850433;
    }
  }
  else
  {
    if ( unk_1402339C3 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        0LL,
        L"IPv6 echo ancillary data (IPNG)");
    }
    v14 = -1073741670;
    v16 = -536854077;
    v15 = 35;
  }
  v5 = v65;
  v4 = v64;
  v6 = MemoryDescriptorList;
  v17 = a2;
  v18 = v81;
  v19 = (_QWORD *)v63;
LABEL_59:
  if ( v14 < 0 )
  {
    if ( (unk_1402339CB & 4) != 0 || byte_14022EC10 )
    {
      v51 = 0LL;
      v52 = 0LL;
      LOBYTE(NewIrqlb) = 0;
      if ( v19 )
      {
        v51 = **(_QWORD **)(*v19 + 16LL);
        v53 = *(_DWORD **)(*v19 + 8LL);
        v52 = (void *)v19[2];
      }
      else
      {
        if ( v7 )
        {
          v51 = (__int64)(v7 + 14);
          v52 = v7 + 18;
        }
        v53 = 0LL;
      }
      if ( Compartment )
      {
        NewIrqlb = *(_DWORD *)Compartment;
      }
      LogIcmpSendDrop(v17, 128, SBYTE1(v75[26]), v15, v14, NewIrqlb, v51, v52, v53, v18, 0, v16);
    }
    v48 = v81;
    if ( v81 )
    {
      *(_DWORD *)(v81 + 140) = v14;
      *(_DWORD *)(v3 + 68) |= 2u;
      NetioDereferenceNetBufferList(v48, 0LL);
    }
    else
    {
      if ( v6 )
      {
        if ( v56 )
        {
          MmUnlockPages(v6);
        }
        IoFreeMdl(v6);
      }
      if ( v3 )
      {
        IppDereferenceEchoRequest((PVOID)v3);
      }
    }
  }
  if ( v63 )
  {
    IppDereferencePath(v63);
  }
  if ( v4 )
  {
    if ( v57 )
    {
      MmUnlockPages(v4);
    }
    IoFreeMdl(v4);
  }
  if ( v5 )
  {
    if ( v58 )
    {
      MmUnlockPages(v5);
    }
    IoFreeMdl(v5);
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return (unsigned int)v14;
}
