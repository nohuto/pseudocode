/*
 * XREFs of Ipv4SetEchoRequestCreate
 * Callers:
 *     Ipv4SetAllEchoRequestParameters
 * Callees:
 *     _IppDereferencePath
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

__int64 __fastcall Ipv4SetEchoRequestCreate(__int64 a1, __int64 a2)
{
  __int64 v3; // r13
  _MDL *v4; // r15
  _MDL *v5; // rdi
  unsigned int *v6; // r12
  unsigned int *v7; // r14
  _MDL *v8; // rax
  __int64 v9; // r8
  _MDL *v10; // rbx
  PVOID MappedSystemVa; // rax
  _MDL *v12; // rax
  __int64 v13; // r8
  _MDL *v14; // rbx
  signed int v15; // ebx
  int v16; // r9d
  int v17; // edx
  __int64 v18; // r10
  __int64 v19; // r11
  _QWORD *v20; // r8
  _MDL *v21; // rax
  __int64 v22; // r8
  PVOID v23; // rax
  _QWORD *Pool2; // rax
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
  char *v41; // rcx
  char *v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // rdx
  int v45; // eax
  __int64 v47; // rax
  void *v48; // rcx
  _DWORD *v49; // r14
  char v50; // [rsp+60h] [rbp-268h]
  char v51; // [rsp+61h] [rbp-267h]
  char v52; // [rsp+62h] [rbp-266h]
  PMDL MemoryDescriptorList; // [rsp+68h] [rbp-260h]
  unsigned __int16 v54; // [rsp+70h] [rbp-258h]
  unsigned int v55; // [rsp+80h] [rbp-248h]
  __int64 v56; // [rsp+88h] [rbp-240h]
  _MDL *v57; // [rsp+90h] [rbp-238h]
  unsigned int *v58; // [rsp+98h] [rbp-230h]
  PVOID v59; // [rsp+A0h] [rbp-228h]
  void *Src; // [rsp+A8h] [rbp-220h]
  _QWORD *Compartment; // [rsp+B0h] [rbp-218h]
  __int64 v62; // [rsp+B8h] [rbp-210h]
  __int64 v63; // [rsp+C0h] [rbp-208h]
  _MDL *Mdl; // [rsp+E0h] [rbp-1E8h]
  __int64 v65; // [rsp+F0h] [rbp-1D8h] BYREF
  __int128 v66; // [rsp+F8h] [rbp-1D0h] BYREF
  PVOID v67; // [rsp+108h] [rbp-1C0h]
  _QWORD v68[20]; // [rsp+110h] [rbp-1B8h] BYREF
  _QWORD v69[35]; // [rsp+1B0h] [rbp-118h] BYREF
  unsigned __int16 NewIrql; // [rsp+2D0h] [rbp+8h]
  KIRQL NewIrqla; // [rsp+2D0h] [rbp+8h]
  int NewIrqlb; // [rsp+2D0h] [rbp+8h]
  unsigned int v74; // [rsp+2E0h] [rbp+18h]
  __int64 v75; // [rsp+2E8h] [rbp+20h]

  v3 = 0LL;
  v51 = 0;
  v52 = 0;
  v50 = 0;
  v4 = 0LL;
  MemoryDescriptorList = 0LL;
  v5 = 0LL;
  v57 = 0LL;
  Mdl = 0LL;
  v59 = 0LL;
  Src = 0LL;
  v6 = 0LL;
  v74 = 0;
  v55 = 0;
  v75 = 0LL;
  v54 = 0;
  v65 = 0LL;
  NewIrql = 0;
  Compartment = 0LL;
  v66 = 0LL;
  memset(v69, 0, 0xD8uLL);
  v56 = 0LL;
  memset(v68, 0, sizeof(v68));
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
  v63 = *(_QWORD *)(a1 + 16);
  if ( *(_DWORD *)(v63 + 8) != (unsigned int)PsGetCurrentProcessId() )
  {
    v16 = 0;
    v17 = -536854147;
LABEL_91:
    v19 = 0LL;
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
      if ( unk_1402338A3 < 0 )
      {
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v9,
          L"IPv4 echo data MDL (IPNG)");
      }
      v15 = -1073741801;
      v16 = 35;
      v17 = -536854145;
      v4 = 0LL;
      v18 = a2;
      v19 = 0LL;
      v20 = 0LL;
      goto LABEL_68;
    }
    MmProbeAndLockPages(v8, 1, IoReadAccess);
    v51 = 1;
    if ( (v10->MdlFlags & 5) != 0 )
    {
      MappedSystemVa = v10->MappedSystemVa;
    }
    else
    {
      MappedSystemVa = MmMapLockedPagesSpecifyCache(v10, 0, MmCached, 0LL, 0, 0x40000010u);
    }
    if ( !MappedSystemVa )
    {
      v15 = -1073741670;
      v16 = 35;
      v17 = -536854144;
      v4 = MemoryDescriptorList;
      v18 = a2;
      v19 = 0LL;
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
      if ( unk_1402338A3 < 0 )
      {
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v13,
          L"IPv4 echo reply MDL (IPNG)");
      }
      v15 = -1073741801;
      v16 = 35;
      v17 = -536854141;
      v4 = MemoryDescriptorList;
      v18 = a2;
      v19 = 0LL;
      v20 = 0LL;
      goto LABEL_68;
    }
    MmProbeAndLockPages(v12, 1, IoWriteAccess);
    v50 = 1;
    DWORD2(v66) = NdisGetCurrentThreadCompartmentId();
    Compartment = IppGetCompartment(a2, (__int64)&v66);
    if ( Compartment )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xE8uLL, ' e4I');
      v3 = (__int64)Pool2;
      if ( !Pool2 )
      {
        if ( unk_1402338A3 < 0 )
        {
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v25,
            L"IPv4 echo request (IPNG)");
        }
        v15 = -1073741670;
        v17 = -536854138;
        v16 = 35;
LABEL_83:
        v4 = MemoryDescriptorList;
        v19 = v75;
LABEL_84:
        v18 = a2;
LABEL_85:
        v20 = 0LL;
        goto LABEL_68;
      }
      Pool2[1] = 1LL;
      RtlInitializeTimerWheelEntry(0LL, (__int64)(Pool2 + 4), 0LL, 0LL);
      *(_QWORD *)(v3 + 24) = v3 + 16;
      *(_QWORD *)(v3 + 16) = v3 + 16;
      KeInitializeSpinLock((PKSPIN_LOCK)v3);
      *(_QWORD *)(v3 + 56) = Compartment;
      *(_QWORD *)(v3 + 72) = v14;
      v62 = 0LL;
      if ( !*((_BYTE *)v7 + 53) )
      {
        v26 = 0;
        goto LABEL_35;
      }
      if ( !v59 )
      {
        v26 = 8;
        NewIrql = 8;
        v55 = v74 + 24;
        v62 = 1LL;
LABEL_35:
        v27 = *v7;
        v28 = *v7 + 8;
        v29 = -1;
        v30 = -1;
        if ( v28 >= *v7 )
        {
          v30 = *v7 + 8;
        }
        v15 = v28 < v27 ? 0xC0000095 : 0;
        if ( v28 < v27 )
        {
          v17 = -536854136;
        }
        else
        {
          v31 = v30 + ((v54 + 3) & 0xFFFFFFFC);
          v32 = -1;
          if ( v31 >= v30 )
          {
            v32 = v30 + ((v54 + 3) & 0xFFFFFFFC);
          }
          v15 = v31 < v30 ? 0xC0000095 : 0;
          if ( v31 >= v30 )
          {
            v33 = v32 + v26;
            v34 = -1;
            if ( v33 >= v32 )
            {
              v34 = v32 + v26;
            }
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
              {
                v29 = v34 + *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 8LL);
              }
              v15 = v35 < v34 ? 0xC0000095 : 0;
              if ( v35 >= v34 )
              {
                NetBufferListForEcho = IppAllocateNetBufferListForEcho(v29, (__int64)Ipv4SendEchoRequestComplete, v3);
                v19 = NetBufferListForEcho;
                v75 = NetBufferListForEcho;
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
                  NetioRetreatNetBuffer(*(_NET_BUFFER **)(NetBufferListForEcho + 8), *v7, 0);
                  RtlCopyBufferToMdl(
                    *((_QWORD *)v7 + 1),
                    *(_QWORD *)(*(_QWORD *)(v75 + 8) + 8LL),
                    *(unsigned int *)(*(_QWORD *)(v75 + 8) + 16LL),
                    *v7,
                    (__int64)&v65);
                }
                v37 = _InterlockedIncrement((volatile signed __int32 *)(a2 + 20076));
                if ( v37 < 0x10000 )
                {
                  _InterlockedAdd((volatile signed __int32 *)(a2 + 20076), 0x10000u);
                  v37 += 0x10000;
                }
                v38 = _byteswap_ulong(v37);
                *(_DWORD *)(v3 + 64) = v38;
                HIDWORD(v69[26]) = v38;
                v58 = v7 + 16;
                v68[0] = *(_QWORD *)(v3 + 56);
                v68[8] = v7 + 16;
                LODWORD(v68[7]) = v7[12];
                if ( v7[15] )
                {
                  LODWORD(v68[10]) = v7[11];
                  v68[11] = v7 + 15;
                }
                v68[16] = *(_QWORD *)(a2 + 640);
                v68[17] = 0LL;
                LODWORD(v68[19]) = 1;
                BYTE4(v68[19]) = 8;
                v15 = IppJoinPath(a2, (__int64)v68);
                if ( v15 >= 0 )
                {
                  v56 = v68[15];
                  if ( *((_BYTE *)v7 + 56) )
                  {
                    v55 += 24;
                  }
                  v6 = (unsigned int *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v55 + 24, ' e4I');
                  if ( v6 )
                  {
                    v40 = 0;
                    if ( NewIrql )
                    {
                      *(_QWORD *)v6 = ((NewIrql + 7LL) & 0xFFFFFFFFFFFFFFF8uLL) + 16;
                      v6[2] = *(_DWORD *)(a2 + 24);
                      v6[3] = 1;
                      v40 = *v6;
                      v6[4] = 134710017;
                      v6[v62 + 4] = v7[16];
                      v58 = **(unsigned int ***)(*(_QWORD *)v56 + 16LL);
                    }
                    if ( v54 )
                    {
                      *(_QWORD *)v6 = ((v54 + 7) & 0xFFFFFFF8) + 16LL;
                      v6[2] = *(_DWORD *)(a2 + 24);
                      v6[3] = 1;
                      v40 = ((v54 + 7) & 0xFFFFFFF8) + 16;
                      memmove(v6 + 4, Src, v54);
                    }
                    if ( *((_BYTE *)v7 + 56) )
                    {
                      v41 = (char *)v6 + v40;
                      *(_QWORD *)v41 = 24LL;
                      *((_DWORD *)v41 + 2) = *(_DWORD *)(a2 + 24);
                      *((_DWORD *)v41 + 3) = 14;
                      v40 += 24;
                      *((_DWORD *)v41 + 4) = 1;
                    }
                    v42 = (char *)v6 + v40;
                    *(_QWORD *)v42 = 24LL;
                    *((_DWORD *)v42 + 2) = *(_DWORD *)(a2 + 24);
                    *((_DWORD *)v42 + 3) = 21;
                    *((_DWORD *)v42 + 4) = *((unsigned __int8 *)v7 + 52);
                    *(_OWORD *)(v3 + 88) = *(_OWORD *)v63;
                    *(_OWORD *)(v3 + 104) = *(_OWORD *)(v63 + 16);
                    *(_OWORD *)(v3 + 160) = *(_OWORD *)v7;
                    *(_OWORD *)(v3 + 176) = *((_OWORD *)v7 + 1);
                    *(_OWORD *)(v3 + 192) = *((_OWORD *)v7 + 2);
                    *(_OWORD *)(v3 + 208) = *((_OWORD *)v7 + 3);
                    *(_QWORD *)(v3 + 224) = *((_QWORD *)v7 + 8);
                    *(_DWORD *)(v3 + 120) = 259;
                    NewIrqla = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 20048));
                    if ( IppFindEchoRequest(a2 + 19936, v43, (_DWORD *)v63) )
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
                      {
                        __fastfail(0xEu);
                      }
                      *(LARGE_INTEGER *)(v3 + 80) = KeQueryPerformanceCounter(0LL);
                      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v3);
                      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a2 + 20064));
                      v45 = IppMillisecondsToTicks(v7[7]);
                      IppStartEchoRequestTimer(
                        a2,
                        v3,
                        *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4,
                        v45);
                      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2 + 20064));
                      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v3);
                      KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 20048), NewIrqla);
                      v69[0] = v75;
                      LOBYTE(v69[26]) = 8;
                      LOWORD(v69[7]) = 1;
                      LODWORD(v69[17]) = v7[12];
                      v69[18] = v58;
                      v69[4] = v56;
                      v69[10] = v6;
                      LODWORD(v69[9]) = v55 + 24;
                      IppSendControl(0, a2, (__int64)v69);
                      v15 = 0;
                      v16 = 44;
                      v17 = -536850433;
                    }
                  }
                  else
                  {
                    if ( unk_1402338A3 < 0 )
                    {
                      McTemplateK0z_EtwWriteTransfer(
                        MICROSOFT_TCPIP_PROVIDER_Context,
                        &TCPIP_MEMORY_FAILURES,
                        v39,
                        L"IPv4 echo ancillary data (IPNG)");
                    }
                    v15 = -1073741670;
                    v17 = -536854129;
                    v16 = 35;
                  }
                  v5 = v57;
                  v4 = MemoryDescriptorList;
                  v18 = a2;
                  v19 = v75;
                  v20 = (_QWORD *)v56;
                  goto LABEL_68;
                }
                v17 = -536854130;
                v16 = 13;
                v5 = v57;
                goto LABEL_83;
              }
              v17 = -536854133;
            }
            v16 = 0;
            v4 = MemoryDescriptorList;
            v19 = 0LL;
            goto LABEL_85;
          }
          v17 = -536854135;
        }
        v16 = 0;
        v4 = MemoryDescriptorList;
        v19 = 0LL;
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
    v19 = 0LL;
LABEL_92:
    v15 = -1073741811;
    goto LABEL_84;
  }
  v21 = IoAllocateMdl(*((PVOID *)v7 + 4), *((unsigned __int16 *)v7 + 20), 0, 1u, 0LL);
  v5 = v21;
  v57 = v21;
  if ( v21 )
  {
    MmProbeAndLockPages(v21, 1, IoReadAccess);
    v52 = 1;
    if ( (v5->MdlFlags & 5) != 0 )
    {
      v23 = v5->MappedSystemVa;
    }
    else
    {
      v23 = MmMapLockedPagesSpecifyCache(v5, 0, MmCached, 0LL, 0, 0x40000010u);
      v67 = v23;
    }
    Src = v23;
    v59 = v23;
    if ( !v23 )
    {
      v15 = -1073741670;
      v16 = 35;
      v17 = -536854142;
      v4 = MemoryDescriptorList;
      v18 = a2;
      v19 = 0LL;
      v20 = 0LL;
      goto LABEL_68;
    }
    v54 = *((_WORD *)v7 + 20);
    v74 = ((v54 + 7) & 0xFFFFFFF8) + 16;
    v55 = v74;
    goto LABEL_12;
  }
  if ( unk_1402338A3 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v22,
      L"IPv4 echo options MDL (IPNG)");
  }
  v15 = -1073741801;
  v16 = 35;
  v17 = -536854143;
  v4 = MemoryDescriptorList;
  v18 = a2;
  v19 = 0LL;
  v20 = 0LL;
LABEL_68:
  if ( v15 < 0 )
  {
    if ( (unk_1402338AB & 4) != 0 || byte_14022EB20 )
    {
      v47 = 0LL;
      v48 = 0LL;
      LOBYTE(NewIrqlb) = 0;
      if ( v20 )
      {
        v47 = **(_QWORD **)(*v20 + 16LL);
        v49 = *(_DWORD **)(*v20 + 8LL);
        v48 = (void *)v20[2];
      }
      else
      {
        if ( v7 )
        {
          v47 = (__int64)(v7 + 15);
          v48 = v7 + 16;
        }
        v49 = 0LL;
      }
      if ( Compartment )
      {
        NewIrqlb = *(_DWORD *)Compartment;
      }
      LogIcmpSendDrop(v18, 8, SBYTE1(v69[26]), v16, v15, NewIrqlb, v47, v48, v49, v19, 0, v17);
    }
    if ( v75 )
    {
      *(_DWORD *)(v75 + 140) = v15;
      *(_DWORD *)(v3 + 68) |= 2u;
      NetioDereferenceNetBufferList(v75, 0LL);
    }
    else
    {
      if ( Mdl )
      {
        if ( v50 )
        {
          MmUnlockPages(Mdl);
        }
        IoFreeMdl(Mdl);
      }
      if ( v3 )
      {
        IppDereferenceEchoRequest((PVOID)v3);
      }
    }
  }
  if ( v56 )
  {
    IppDereferencePath(v56);
  }
  if ( v4 )
  {
    if ( v51 )
    {
      MmUnlockPages(v4);
    }
    IoFreeMdl(v4);
  }
  if ( v5 )
  {
    if ( v52 )
    {
      MmUnlockPages(v5);
    }
    IoFreeMdl(v5);
  }
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 0);
  }
  return (unsigned int)v15;
}
