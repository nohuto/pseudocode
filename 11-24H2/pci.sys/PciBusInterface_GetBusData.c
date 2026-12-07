/*
 * XREFs of PciBusInterface_GetBusData
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     memmove
 *     memset
 *     PciReadRomImage
 *     PciVerifierRetrieveFailureData
 *     WPP_RECORDER_SF_DDDDDD
 *     WPP_RECORDER_SF_qDD
 */

__int64 __fastcall PciBusInterface_GetBusData(ULONG_PTR a1, __int64 a2, _BYTE *a3, unsigned int a4, size_t Size)
{
  size_t v5; // r13
  int v6; // ebx
  ULONG_PTR v8; // r12
  int v10; // r9d
  unsigned int v11; // ebp
  __int64 v12; // r15
  unsigned int v13; // r11d
  __int64 v14; // rdi
  unsigned int v15; // edx
  ULONG64 v16; // rax
  unsigned int v17; // r15d
  unsigned __int64 v18; // rdx
  unsigned int v19; // ebp
  unsigned int v20; // eax
  ULONG_PTR v21; // r8
  __int64 v22; // rcx
  char *v23; // rdx
  ULONG_PTR v24; // rdi
  bool v25; // cc
  int v26; // edi
  __int64 v27; // rbx
  KIRQL v28; // r14
  _DWORD *v29; // rdx
  __int64 v31; // rdx
  int v32; // eax
  char v33; // cl
  ULONG64 v34; // rax
  __int64 v35; // rax
  _DWORD *FailureData; // rax
  int v37; // r9d
  int v38; // eax
  char v39[8]; // [rsp+30h] [rbp-98h]
  char v40[8]; // [rsp+38h] [rbp-90h]
  __int64 v41; // [rsp+40h] [rbp-88h]
  unsigned int v42; // [rsp+60h] [rbp-68h]
  unsigned int v43; // [rsp+64h] [rbp-64h]
  unsigned __int16 CurrentThreadId; // [rsp+70h] [rbp-58h]
  unsigned __int16 CurrentProcessId; // [rsp+78h] [rbp-50h]
  char *v46; // [rsp+78h] [rbp-50h]
  unsigned __int64 QpcTimeStamp; // [rsp+80h] [rbp-48h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+88h] [rbp-40h]
  void *retaddr; // [rsp+C8h] [rbp+0h]
  int v50; // [rsp+D8h] [rbp+10h]
  unsigned __int16 CurrentProcessorNumber; // [rsp+E8h] [rbp+20h]

  v50 = a2;
  v5 = (unsigned int)Size;
  v6 = 0;
  v8 = a4;
  v10 = a2;
  v42 = -1;
  v11 = 0;
  v43 = 0;
  if ( (PciSystemWideHackFlags & 0x1000000) == 0 )
  {
    v12 = *(_QWORD *)(a1 + 80);
    QpcTimeStamp = 0LL;
    if ( v12 )
    {
      CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
      CurrentProcessId = (unsigned __int16)PsGetCurrentProcessId();
      CurrentThreadId = (unsigned __int16)PsGetCurrentThreadId();
      LOBYTE(Size) = KfRaiseIrql(0xFu);
      SpinLock = (PKSPIN_LOCK)(v12 + 8);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v12 + 8));
      v13 = *(_DWORD *)(v12 + 36);
      v43 = v13;
      if ( v13
        && (v42 = (v13 - 1) % PciCfgAccessLogSize, v14 = *(_QWORD *)(v12 + 40) + 48LL * v42, (*(_DWORD *)v14 & 2) == 0)
        && (*(_DWORD *)v14 & 1) != 0
        && *(_DWORD *)(v14 + 4) == __PAIR32__(CurrentProcessId, CurrentProcessorNumber)
        && *(_WORD *)(v14 + 8) == CurrentThreadId
        && *(void **)(v14 + 40) == retaddr )
      {
        v34 = KeQueryInterruptTimePrecise(&QpcTimeStamp);
        ++*(_DWORD *)(v14 + 20);
        *(_QWORD *)(v14 + 32) = v34;
        LODWORD(v34) = *(_DWORD *)(v12 + 36) - 1;
        *(_WORD *)(v14 + 10) = v8;
        v43 = v34;
        *(_WORD *)(v14 + 12) = v5;
      }
      else
      {
        v15 = v13 % PciCfgAccessLogSize;
        *(_DWORD *)(v12 + 36) = v13 + 1;
        v42 = v15;
        v14 = *(_QWORD *)(v12 + 40) + 48LL * v15;
        *(_WORD *)(v14 + 4) = CurrentProcessorNumber;
        *(_DWORD *)v14 = 1;
        *(_WORD *)(v14 + 10) = v8;
        *(_WORD *)(v14 + 12) = v5;
        *(_QWORD *)(v14 + 40) = retaddr;
        *(_WORD *)(v14 + 6) = CurrentProcessId;
        *(_WORD *)(v14 + 8) = CurrentThreadId;
        v16 = KeQueryInterruptTimePrecise(&QpcTimeStamp);
        *(_QWORD *)(v14 + 24) = v16;
        *(_QWORD *)(v14 + 32) = v16;
        *(_DWORD *)(v14 + 20) = 1;
      }
      *(_DWORD *)v14 &= ~4u;
      KeReleaseSpinLockFromDpcLevel(SpinLock);
      KeLowerIrql(Size);
      v10 = v50;
    }
  }
  v17 = 4;
  if ( (int)v8 + (int)v5 >= (unsigned int)v8 )
  {
    if ( !v10 )
    {
      goto LABEL_10;
    }
    if ( v10 == 1382638416 )
    {
      LODWORD(Size) = v5;
      PciReadRomImage(a1, a2, a3, 1382638416, (unsigned int *)&Size);
      v11 = Size;
      goto LABEL_31;
    }
    FailureData = PciVerifierRetrieveFailureData(4);
    if ( FailureData )
    {
      LODWORD(v41) = v37;
      VfFailDeviceNode(
        *(_QWORD *)(a1 + 128),
        246LL,
        4LL,
        (unsigned int)FailureData[1],
        (__int64)(FailureData + 2),
        *((_QWORD *)FailureData + 2),
        (__int64)"%DevObj%Ulong",
        *(_QWORD *)(a1 + 128),
        v41);
LABEL_10:
      v18 = *(_QWORD *)(a1 + 1688);
      v19 = 4096;
      v20 = 4096;
      if ( (v18 & 0x10000) == 0 )
      {
        v20 = 256;
      }
      if ( (int)v8 + (int)v5 > v20 )
      {
        goto LABEL_51;
      }
      if ( *(_DWORD *)(a1 + 1420) == 3 && *(_DWORD *)(a1 + 1368) == 4 )
      {
        v21 = a1 + 144;
        v35 = *(_QWORD *)(a1 + 144);
        if ( *(_QWORD *)(v35 + 144) )
        {
          if ( (*(_DWORD *)(v35 + 736) & 0x100LL) == 0 )
          {
            goto LABEL_49;
          }
        }
        else if ( ((v18 >> 29) & 1) != 0 )
        {
LABEL_49:
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
          {
            *(_DWORD *)v40 = v5;
            *(_DWORD *)v39 = v8;
            WPP_RECORDER_SF_qDD(
              *(PVOID *)(*(_QWORD *)v21 + 880LL),
              2u,
              6u,
              0x14u,
              (LPGUID)&WPP_cd5fa9d375eb33698645c11310c46e53_Traceguids,
              a1,
              *(_QWORD *)v39,
              *(_QWORD *)v40);
          }
          memset(a3, 255, v5);
LABEL_51:
          v11 = 0;
          goto LABEL_31;
        }
      }
      v21 = a1 + 144;
      v22 = *(_QWORD *)(a1 + 144);
      if ( (*(_DWORD *)(v22 + 736) & 0x40000000) != 0 || (v18 & 0x2000000000000LL) != 0 )
      {
        goto LABEL_49;
      }
      while ( v22 )
      {
        if ( _bittest64((const signed __int64 *)(v22 + 736), 0x26u) )
        {
          v21 = a1 + 144;
          goto LABEL_49;
        }
        v22 = *(_QWORD *)(v22 + 104);
      }
      LOBYTE(Size) = KeGetCurrentIrql();
      if ( (unsigned __int8)Size < 2u )
      {
        KeEnterCriticalRegion();
        KeWaitForSingleObject(&PciConfigDoubleBufferLock, Executive, 0, 0, 0LL);
        v23 = (char *)&PciConfigDoubleBuffer + v8;
      }
      else
      {
        v23 = a3;
      }
      v24 = v8;
      v46 = v23;
      if ( (*(_DWORD *)(a1 + 1688) & 0x10000) == 0 )
      {
        v19 = 256;
      }
      if ( (int)v8 + (int)v5 > v19 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
        {
          v38 = *(_DWORD *)(a1 + 36);
          LODWORD(v41) = v8;
          *(_DWORD *)v40 = (unsigned __int8)v38 >> 5;
          WPP_RECORDER_SF_DDDDDD(
            *(PVOID *)(*(_QWORD *)(a1 + 144) + 880LL),
            v38 & 0x1F,
            7u,
            0xAu,
            (LPGUID)&WPP_cd5fa9d375eb33698645c11310c46e53_Traceguids,
            *(_DWORD *)(a1 + 32),
            v38 & 0x1F,
            *(_QWORD *)v40,
            v41,
            v5,
            v19);
          v24 = v8;
        }
        memset(v46, 255, v5);
      }
      else if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, char *, _DWORD, _DWORD))(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL)
                                                                                               + 32LL))(
                  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 8LL),
                  *(unsigned __int16 *)(a1 + 32),
                  (unsigned __int8)*(_DWORD *)(a1 + 36),
                  v23,
                  v8,
                  v5) != (_DWORD)v5 )
      {
        KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 32), *(unsigned int *)(a1 + 36), v8, 1uLL);
      }
      if ( !*(_BYTE *)(a1 + 53) )
      {
        goto LABEL_28;
      }
      v25 = (unsigned int)v8 <= 0x3C;
      if ( (unsigned int)v8 < 0x3C )
      {
        if ( (unsigned int)(v8 + v5 - 1) < 0x3C )
        {
LABEL_28:
          if ( (unsigned __int8)Size < 2u )
          {
            memmove(a3, (char *)&PciConfigDoubleBuffer + v24, v5);
            KeSetEvent(&PciConfigDoubleBufferLock, 0, 0);
            KeLeaveCriticalRegion();
          }
          v11 = v5;
          goto LABEL_31;
        }
        v25 = (unsigned int)v8 <= 0x3C;
      }
      if ( v25 )
      {
        v46[(unsigned int)(60 - v8)] = *(_BYTE *)(a1 + 1180);
      }
      goto LABEL_28;
    }
  }
LABEL_31:
  if ( v42 != -1 )
  {
    if ( a3 && v11 )
    {
      v26 = 0;
      if ( v11 < 4 )
      {
        v17 = v11;
      }
      v31 = v17;
      do
      {
        v32 = (unsigned __int8)*a3++;
        v33 = v6;
        v6 += 8;
        v26 |= v32 << v33;
        --v31;
      }
      while ( v31 );
    }
    else
    {
      v26 = 0;
    }
    v27 = *(_QWORD *)(a1 + 80);
    v28 = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v27 + 8));
    if ( *(_DWORD *)(v27 + 36) - v43 <= PciCfgAccessLogSize )
    {
      v29 = (_DWORD *)(*(_QWORD *)(v27 + 40) + 48LL * v42);
      *v29 |= 4u;
      v29[4] = v26;
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v27 + 8));
    KeLowerIrql(v28);
  }
  return v11;
}
