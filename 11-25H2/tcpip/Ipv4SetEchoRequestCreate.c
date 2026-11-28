/*
 * XREFs of Ipv4SetEchoRequestCreate @ 0x1400CF8B4
 * Callers:
 *     Ipv4SetAllEchoRequestParameters @ 0x1400D0810 (Ipv4SetAllEchoRequestParameters.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppJoinPath @ 0x140015940 (IppJoinPath.c)
 *     _IppDereferencePath @ 0x140025A90 (_IppDereferencePath.c)
 *     NetioRetreatNetBuffer @ 0x1400274F0 (NetioRetreatNetBuffer.c)
 *     IppSendControl @ 0x1400476B4 (IppSendControl.c)
 *     IppMillisecondsToTicks @ 0x140047EB0 (IppMillisecondsToTicks.c)
 *     IppGetCompartment @ 0x14004FA00 (IppGetCompartment.c)
 *     NdisGetCurrentThreadCompartmentId @ 0x140093390 (NdisGetCurrentThreadCompartmentId.c)
 *     IppAllocateNetBufferListForEcho @ 0x1400D0664 (IppAllocateNetBufferListForEcho.c)
 *     IppFindEchoRequest @ 0x1400D097C (IppFindEchoRequest.c)
 *     IppInsertEchoRequest @ 0x1400D0A08 (IppInsertEchoRequest.c)
 *     IppStartEchoRequestTimer @ 0x1400D0A64 (IppStartEchoRequestTimer.c)
 *     IppDereferenceEchoRequest @ 0x1400D1750 (IppDereferenceEchoRequest.c)
 *     LogIcmpSendDrop @ 0x1400D2930 (LogIcmpSendDrop.c)
 *     memmove @ 0x1401B7300 (memmove.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall Ipv4SetEchoRequestCreate(__int64 a1, __int64 a2)
{
  __int64 v3; // r13
  struct _MDL *v4; // r15
  struct _MDL *v5; // rdi
  __int64 v6; // r12
  unsigned int *v7; // r14
  struct _MDL *v8; // rax
  __int64 v9; // r8
  struct _MDL *v10; // rbx
  PVOID MappedSystemVa; // rax
  struct _MDL *v12; // rax
  __int64 v13; // r8
  struct _MDL *v14; // rbx
  int v15; // ebx
  int v16; // r9d
  int v17; // edx
  int v18; // r10d
  int v19; // r11d
  _QWORD *v20; // r8
  struct _MDL *v21; // rax
  __int64 v22; // r8
  PVOID v23; // rax
  __int64 Pool2; // rax
  __int64 v25; // r8
  unsigned __int16 v26; // r10
  ULONG v27; // ecx
  unsigned int v28; // eax
  ULONG v29; // r9d
  unsigned int v30; // edx
  unsigned int v31; // ecx
  unsigned int v32; // r8d
  unsigned int v33; // ecx
  unsigned int v34; // edx
  unsigned int v35; // eax
  __int64 NetBufferListForEcho; // rax
  unsigned int v37; // eax
  unsigned __int32 v38; // eax
  __int64 v39; // r8
  unsigned int v40; // ebx
  __int64 v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // rdx
  unsigned __int64 v45; // rdi
  unsigned int v46; // eax
  __int64 v48; // rax
  void *v49; // rcx
  __int64 v50; // r14
  char v51; // [rsp+60h] [rbp-268h]
  char v52; // [rsp+61h] [rbp-267h]
  char v53; // [rsp+62h] [rbp-266h]
  PMDL MemoryDescriptorList; // [rsp+68h] [rbp-260h]
  unsigned __int16 v55; // [rsp+70h] [rbp-258h]
  unsigned int v56; // [rsp+80h] [rbp-248h]
  __int64 v57; // [rsp+88h] [rbp-240h]
  struct _MDL *v58; // [rsp+90h] [rbp-238h]
  unsigned int *v59; // [rsp+98h] [rbp-230h]
  PVOID v60; // [rsp+A0h] [rbp-228h]
  void *Src; // [rsp+A8h] [rbp-220h]
  int *Compartment; // [rsp+B0h] [rbp-218h]
  __int64 v63; // [rsp+B8h] [rbp-210h]
  __int64 v64; // [rsp+C0h] [rbp-208h]
  struct _MDL *Mdl; // [rsp+E0h] [rbp-1E8h]
  __int64 v66; // [rsp+F0h] [rbp-1D8h] BYREF
  __int128 v67; // [rsp+F8h] [rbp-1D0h] BYREF
  PVOID v68; // [rsp+108h] [rbp-1C0h]
  _QWORD v69[20]; // [rsp+110h] [rbp-1B8h] BYREF
  _QWORD v70[35]; // [rsp+1B0h] [rbp-118h] BYREF
  unsigned __int16 NewIrql; // [rsp+2D0h] [rbp+8h]
  KIRQL NewIrqla; // [rsp+2D0h] [rbp+8h]
  int NewIrqlb; // [rsp+2D0h] [rbp+8h]
  unsigned int v75; // [rsp+2E0h] [rbp+18h]
  __int64 v76; // [rsp+2E8h] [rbp+20h]

  v3 = 0LL;
  v52 = 0;
  v53 = 0;
  v51 = 0;
  v4 = 0LL;
  MemoryDescriptorList = 0LL;
  v5 = 0LL;
  v58 = 0LL;
  Mdl = 0LL;
  v60 = 0LL;
  Src = 0LL;
  v6 = 0LL;
  v75 = 0;
  v56 = 0;
  v76 = 0LL;
  v55 = 0;
  v66 = 0LL;
  NewIrql = 0;
  Compartment = 0LL;
  v67 = 0LL;
  memset(v70, 0, 0xD8uLL);
  v57 = 0LL;
  memset(v69, 0, sizeof(v69));
  v7 = *(unsigned int **)(a1 + 32);
  if ( !v7 )
  {
    v16 = 0;
    v17 = -536854149;
    goto LABEL_91;
  }
  if ( !v7[7] )
  {
    v16 = 0;
    v17 = -536854148;
    goto LABEL_91;
  }
  v64 = *(_QWORD *)(a1 + 16);
  if ( *(_DWORD *)(v64 + 8) != (unsigned int)PsGetCurrentProcessId() )
  {
    v16 = 0;
    v17 = -536854147;
LABEL_91:
    v19 = 0;
    goto LABEL_92;
  }
  if ( !*((_QWORD *)v7 + 2) || v7[6] > v7[1] )
  {
    v17 = -536854146;
    v16 = 15;
    goto LABEL_91;
  }
  if ( *v7 )
  {
    v8 = IoAllocateMdl(*((PVOID *)v7 + 1), *v7, 0, 1u, 0LL);
    v10 = v8;
    MemoryDescriptorList = v8;
    if ( !v8 )
    {
      if ( byte_1402338A3 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
          (__int64)&TCPIP_MEMORY_FAILURES,
          v9,
          L"IPv4 echo data MDL (IPNG)");
      v15 = -1073741801;
      v16 = 35;
      v17 = -536854145;
      v4 = 0LL;
      v18 = a2;
      v19 = 0;
      v20 = 0LL;
      goto LABEL_68;
    }
    MmProbeAndLockPages(v8, 1, IoReadAccess);
    v52 = 1;
    if ( (v10->MdlFlags & 5) != 0 )
      MappedSystemVa = v10->MappedSystemVa;
    else
      MappedSystemVa = MmMapLockedPagesSpecifyCache(v10, 0, MmCached, 0LL, 0, 0x40000010u);
    if ( !MappedSystemVa )
    {
      v15 = -1073741670;
      v16 = 35;
      v17 = -536854144;
      v4 = MemoryDescriptorList;
      v18 = a2;
      v19 = 0;
      v20 = 0LL;
      goto LABEL_68;
    }
  }
  if ( !*((_WORD *)v7 + 20) )
  {
LABEL_12:
    v12 = IoAllocateMdl(*((PVOID *)v7 + 2), v7[1], 0, 1u, 0LL);
    v14 = v12;
    Mdl = v12;
    if ( !v12 )
    {
      if ( byte_1402338A3 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
          (__int64)&TCPIP_MEMORY_FAILURES,
          v13,
          L"IPv4 echo reply MDL (IPNG)");
      v15 = -1073741801;
      v16 = 35;
      v17 = -536854141;
      v4 = MemoryDescriptorList;
      v18 = a2;
      v19 = 0;
      v20 = 0LL;
      goto LABEL_68;
    }
    MmProbeAndLockPages(v12, 1, IoWriteAccess);
    v51 = 1;
    DWORD2(v67) = NdisGetCurrentThreadCompartmentId();
    Compartment = (int *)IppGetCompartment(a2, (__int64)&v67);
    if ( Compartment )
    {
      Pool2 = ExAllocatePool2(64LL, 232LL, 543503433LL);
      v3 = Pool2;
      if ( !Pool2 )
      {
        if ( byte_1402338A3 < 0 )
          McTemplateK0z_EtwWriteTransfer(
            (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
            (__int64)&TCPIP_MEMORY_FAILURES,
            v25,
            L"IPv4 echo request (IPNG)");
        v15 = -1073741670;
        v17 = -536854138;
        v16 = 35;
LABEL_83:
        v4 = MemoryDescriptorList;
        v19 = v76;
LABEL_84:
        v18 = a2;
LABEL_85:
        v20 = 0LL;
        goto LABEL_68;
      }
      *(_QWORD *)(Pool2 + 8) = 1LL;
      RtlInitializeTimerWheelEntry(0LL, Pool2 + 32, 0LL, 0LL);
      *(_QWORD *)(v3 + 24) = v3 + 16;
      *(_QWORD *)(v3 + 16) = v3 + 16;
      KeInitializeSpinLock((PKSPIN_LOCK)v3);
      *(_QWORD *)(v3 + 56) = Compartment;
      *(_QWORD *)(v3 + 72) = v14;
      v63 = 0LL;
      if ( !*((_BYTE *)v7 + 53) )
      {
        v26 = 0;
        goto LABEL_35;
      }
      if ( !v60 )
      {
        v26 = 8;
        NewIrql = 8;
        v56 = v75 + 24;
        v63 = 4LL;
LABEL_35:
        v27 = *v7;
        v28 = *v7 + 8;
        v29 = -1;
        v30 = -1;
        if ( v28 >= *v7 )
          v30 = *v7 + 8;
        v15 = v28 < v27 ? 0xC0000095 : 0;
        if ( v28 < v27 )
        {
          v17 = -536854136;
        }
        else
        {
          v31 = v30 + ((v55 + 3) & 0xFFFFFFFC);
          v32 = -1;
          if ( v31 >= v30 )
            v32 = v30 + ((v55 + 3) & 0xFFFFFFFC);
          v15 = v31 < v30 ? 0xC0000095 : 0;
          if ( v31 >= v30 )
          {
            v33 = v32 + v26;
            v34 = -1;
            if ( v33 >= v32 )
              v34 = v32 + v26;
            v15 = v33 < v32 ? 0xC0000095 : 0;
            v18 = a2;
            if ( v33 < v32 )
            {
              v17 = -536854134;
            }
            else
            {
              v35 = v34 + *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 8LL);
              if ( v35 >= v34 )
                v29 = v34 + *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 8LL);
              v15 = v35 < v34 ? 0xC0000095 : 0;
              if ( v35 >= v34 )
              {
                NetBufferListForEcho = IppAllocateNetBufferListForEcho(v29);
                v19 = NetBufferListForEcho;
                v76 = NetBufferListForEcho;
                if ( !NetBufferListForEcho )
                {
                  v15 = -1073741670;
                  v17 = -536854132;
                  v16 = 35;
                  v4 = MemoryDescriptorList;
                  goto LABEL_84;
                }
                if ( *v7 )
                {
                  NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(NetBufferListForEcho + 8), *v7, 0);
                  RtlCopyBufferToMdl(
                    *((_QWORD *)v7 + 1),
                    *(_QWORD *)(*(_QWORD *)(v76 + 8) + 8LL),
                    *(unsigned int *)(*(_QWORD *)(v76 + 8) + 16LL),
                    *v7,
                    &v66);
                }
                v37 = _InterlockedIncrement((volatile signed __int32 *)(a2 + 20076));
                if ( v37 < 0x10000 )
                {
                  _InterlockedAdd((volatile signed __int32 *)(a2 + 20076), 0x10000u);
                  v37 += 0x10000;
                }
                v38 = _byteswap_ulong(v37);
                *(_DWORD *)(v3 + 64) = v38;
                HIDWORD(v70[26]) = v38;
                v59 = v7 + 16;
                v69[0] = *(_QWORD *)(v3 + 56);
                v69[8] = v7 + 16;
                LODWORD(v69[7]) = v7[12];
                if ( v7[15] )
                {
                  LODWORD(v69[10]) = v7[11];
                  v69[11] = v7 + 15;
                }
                v69[16] = *(_QWORD *)(a2 + 640);
                v69[17] = 0LL;
                LODWORD(v69[19]) = 1;
                BYTE4(v69[19]) = 8;
                v15 = IppJoinPath(a2, (__int64)v69);
                if ( v15 >= 0 )
                {
                  v57 = v69[15];
                  if ( *((_BYTE *)v7 + 56) )
                    v56 += 24;
                  v6 = ExAllocatePool2(64LL, v56 + 24, 543503433LL);
                  if ( v6 )
                  {
                    v40 = 0;
                    if ( NewIrql )
                    {
                      *(_QWORD *)v6 = ((NewIrql + 7LL) & 0xFFFFFFFFFFFFFFF8uLL) + 16;
                      *(_DWORD *)(v6 + 8) = *(_DWORD *)(a2 + 24);
                      *(_DWORD *)(v6 + 12) = 1;
                      v40 = *(_DWORD *)v6;
                      *(_DWORD *)(v6 + 16) = 134710017;
                      *(_DWORD *)(v63 + v6 + 16) = v7[16];
                      v59 = **(unsigned int ***)(*(_QWORD *)v57 + 16LL);
                    }
                    if ( v55 )
                    {
                      *(_QWORD *)v6 = ((v55 + 7) & 0xFFFFFFF8) + 16LL;
                      *(_DWORD *)(v6 + 8) = *(_DWORD *)(a2 + 24);
                      *(_DWORD *)(v6 + 12) = 1;
                      v40 = ((v55 + 7) & 0xFFFFFFF8) + 16;
                      memmove((void *)(v6 + 16), Src, v55);
                    }
                    if ( *((_BYTE *)v7 + 56) )
                    {
                      v41 = v6 + v40;
                      *(_QWORD *)v41 = 24LL;
                      *(_DWORD *)(v41 + 8) = *(_DWORD *)(a2 + 24);
                      *(_DWORD *)(v41 + 12) = 14;
                      v40 += 24;
                      *(_DWORD *)(v41 + 16) = 1;
                    }
                    v42 = v6 + v40;
                    *(_QWORD *)v42 = 24LL;
                    *(_DWORD *)(v42 + 8) = *(_DWORD *)(a2 + 24);
                    *(_DWORD *)(v42 + 12) = 21;
                    *(_DWORD *)(v42 + 16) = *((unsigned __int8 *)v7 + 52);
                    *(_OWORD *)(v3 + 88) = *(_OWORD *)v64;
                    *(_OWORD *)(v3 + 104) = *(_OWORD *)(v64 + 16);
                    *(_OWORD *)(v3 + 160) = *(_OWORD *)v7;
                    *(_OWORD *)(v3 + 176) = *((_OWORD *)v7 + 1);
                    *(_OWORD *)(v3 + 192) = *((_OWORD *)v7 + 2);
                    *(_OWORD *)(v3 + 208) = *((_OWORD *)v7 + 3);
                    *(_QWORD *)(v3 + 224) = *((_QWORD *)v7 + 8);
                    *(_DWORD *)(v3 + 120) = 259;
                    NewIrqla = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 20048));
                    if ( IppFindEchoRequest(a2 + 19936, v43, v64) )
                    {
                      KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 20048), NewIrqla);
                      v15 = -1073741270;
                      v17 = -536854128;
                      v16 = 36;
                    }
                    else
                    {
                      IppInsertEchoRequest(a2 + 19936, v44, v3);
                      if ( _InterlockedIncrement64((volatile signed __int64 *)(v3 + 8)) <= 1 )
                        __fastfail(0xEu);
                      *(LARGE_INTEGER *)(v3 + 80) = KeQueryPerformanceCounter(0LL);
                      v45 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
                      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v3);
                      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a2 + 20064));
                      v46 = IppMillisecondsToTicks(v7[7]);
                      IppStartEchoRequestTimer(a2, v3, v45 / 0x1F4, v46);
                      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2 + 20064));
                      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v3);
                      KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 20048), NewIrqla);
                      v70[0] = v76;
                      LOBYTE(v70[26]) = 8;
                      LOWORD(v70[7]) = 1;
                      LODWORD(v70[17]) = v7[12];
                      v70[18] = v59;
                      v70[4] = v57;
                      v70[10] = v6;
                      LODWORD(v70[9]) = v56 + 24;
                      IppSendControl(0, a2, (__int64)v70);
                      v15 = 0;
                      v16 = 44;
                      v17 = -536850433;
                    }
                  }
                  else
                  {
                    if ( byte_1402338A3 < 0 )
                      McTemplateK0z_EtwWriteTransfer(
                        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
                        (__int64)&TCPIP_MEMORY_FAILURES,
                        v39,
                        L"IPv4 echo ancillary data (IPNG)");
                    v15 = -1073741670;
                    v17 = -536854129;
                    v16 = 35;
                  }
                  v5 = v58;
                  v4 = MemoryDescriptorList;
                  v18 = a2;
                  v19 = v76;
                  v20 = (_QWORD *)v57;
                  goto LABEL_68;
                }
                v17 = -536854130;
                v16 = 13;
                v5 = v58;
                goto LABEL_83;
              }
              v17 = -536854133;
            }
            v16 = 0;
            v4 = MemoryDescriptorList;
            v19 = 0;
            goto LABEL_85;
          }
          v17 = -536854135;
        }
        v16 = 0;
        v4 = MemoryDescriptorList;
        v19 = 0;
        goto LABEL_84;
      }
      v17 = -536854137;
    }
    else
    {
      v17 = -536854139;
    }
    v16 = 0;
    v4 = MemoryDescriptorList;
    v19 = 0;
LABEL_92:
    v15 = -1073741811;
    goto LABEL_84;
  }
  v21 = IoAllocateMdl(*((PVOID *)v7 + 4), *((unsigned __int16 *)v7 + 20), 0, 1u, 0LL);
  v5 = v21;
  v58 = v21;
  if ( v21 )
  {
    MmProbeAndLockPages(v21, 1, IoReadAccess);
    v53 = 1;
    if ( (v5->MdlFlags & 5) != 0 )
    {
      v23 = v5->MappedSystemVa;
    }
    else
    {
      v23 = MmMapLockedPagesSpecifyCache(v5, 0, MmCached, 0LL, 0, 0x40000010u);
      v68 = v23;
    }
    Src = v23;
    v60 = v23;
    if ( !v23 )
    {
      v15 = -1073741670;
      v16 = 35;
      v17 = -536854142;
      v4 = MemoryDescriptorList;
      v18 = a2;
      v19 = 0;
      v20 = 0LL;
      goto LABEL_68;
    }
    v55 = *((_WORD *)v7 + 20);
    v75 = ((v55 + 7) & 0xFFFFFFF8) + 16;
    v56 = v75;
    goto LABEL_12;
  }
  if ( byte_1402338A3 < 0 )
    McTemplateK0z_EtwWriteTransfer(
      (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&TCPIP_MEMORY_FAILURES,
      v22,
      L"IPv4 echo options MDL (IPNG)");
  v15 = -1073741801;
  v16 = 35;
  v17 = -536854143;
  v4 = MemoryDescriptorList;
  v18 = a2;
  v19 = 0;
  v20 = 0LL;
LABEL_68:
  if ( v15 < 0 )
  {
    if ( (byte_1402338AB & 4) != 0 || byte_14022EB20 )
    {
      v48 = 0LL;
      v49 = 0LL;
      NewIrqlb = 0;
      if ( v20 )
      {
        v48 = **(_QWORD **)(*v20 + 16LL);
        v50 = *(_QWORD *)(*v20 + 8LL);
        v49 = (void *)v20[2];
      }
      else
      {
        if ( v7 )
        {
          v48 = (__int64)(v7 + 15);
          v49 = v7 + 16;
        }
        LODWORD(v50) = 0;
      }
      if ( Compartment )
        NewIrqlb = *Compartment;
      LogIcmpSendDrop(v18, 8, SBYTE1(v70[26]), v16, v15, NewIrqlb, v48, v49, v50, v19, 0, v17);
    }
    if ( v76 )
    {
      *(_DWORD *)(v76 + 140) = v15;
      *(_DWORD *)(v3 + 68) |= 2u;
      NetioDereferenceNetBufferList(v76, 0LL);
    }
    else
    {
      if ( Mdl )
      {
        if ( v51 )
          MmUnlockPages(Mdl);
        IoFreeMdl(Mdl);
      }
      if ( v3 )
        IppDereferenceEchoRequest((PVOID)v3);
    }
  }
  if ( v57 )
    IppDereferencePath(v57);
  if ( v4 )
  {
    if ( v52 )
      MmUnlockPages(v4);
    IoFreeMdl(v4);
  }
  if ( v5 )
  {
    if ( v53 )
      MmUnlockPages(v5);
    IoFreeMdl(v5);
  }
  if ( v6 )
    ExFreePoolWithTag((PVOID)v6, 0);
  return (unsigned int)v15;
}
