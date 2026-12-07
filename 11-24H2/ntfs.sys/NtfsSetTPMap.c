/*
 * XREFs of NtfsSetTPMap
 * Callers:
 *     NtfsAllocateClustersPriv
 *     NtfsChangeVolumeSize
 *     NtfsIsNoSpaceForReserve
 *     NtfsPreAllocateClusters
 *     NtfsReserveClusters
 *     NtfsScanEntireBitmap
 * Callees:
 *     McTemplateU0iiiii_EtwWriteTransfer
 *     NtfsAllocateDiskFullContext
 *     NtfsDeviceIoControlAsync3
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateTPInfo
 */

__int64 __fastcall NtfsSetTPMap(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  char v4; // r12
  __int64 v5; // rbx
  __int64 v7; // rdi
  _OWORD *v8; // r15
  int v9; // esi
  char v10; // cl
  __int64 v11; // rsi
  __int64 v12; // r14
  unsigned __int64 v13; // r8
  ULONG v14; // r9d
  unsigned __int64 v15; // rax
  __int64 v16; // rax
  int v17; // r12d
  int v18; // eax
  __int64 v19; // r9
  unsigned __int32 Status; // edx
  int v21; // eax
  unsigned int v22; // ecx
  __int64 v23; // r12
  __int64 v24; // r14
  __int64 v25; // rax
  unsigned int v27; // [rsp+60h] [rbp-A8h]
  unsigned int v28; // [rsp+64h] [rbp-A4h]
  ULONG v29; // [rsp+68h] [rbp-A0h]
  ULONG StartingIndex; // [rsp+6Ch] [rbp-9Ch]
  __int64 v31; // [rsp+70h] [rbp-98h]
  _OWORD *v32; // [rsp+78h] [rbp-90h]
  PIRP Irp; // [rsp+80h] [rbp-88h] BYREF
  ULONG NumberToSet; // [rsp+88h] [rbp-80h]
  __int64 v35; // [rsp+90h] [rbp-78h]
  unsigned int LockArray_high; // [rsp+98h] [rbp-70h]
  unsigned int v37; // [rsp+9Ch] [rbp-6Ch]
  _KEVENT Event; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v39; // [rsp+B8h] [rbp-50h]
  __int64 v40; // [rsp+C0h] [rbp-48h]
  char *v41; // [rsp+C8h] [rbp-40h]
  __int64 v43; // [rsp+120h] [rbp+18h]

  v43 = a3;
  v4 = a4;
  v5 = a3;
  v7 = *(_QWORD *)(a1 + 96);
  v8 = 0LL;
  v32 = 0LL;
  v9 = -1073741697;
  v27 = -1073741697;
  v35 = a3;
  v31 = a3;
  if ( !a3 )
  {
    return 0LL;
  }
  while ( v31 > 0 )
  {
    v10 = *(_BYTE *)(v7 + 488);
    v11 = a2 << v10;
    v39 = a2 << v10;
    v12 = v5 << v10;
    v40 = v5 << v10;
    v13 = *(_QWORD *)(v7 + 8184);
    if ( a2 << v10 < v13 )
    {
      v14 = 0;
    }
    else
    {
      v14 = (v13 != 0) + (unsigned int)((v11 - v13) / *(_QWORD *)(v7 + 8152));
    }
    StartingIndex = v14;
    v15 = v12 + v11 - 1;
    if ( v15 < v13 )
    {
      v28 = 0;
    }
    else
    {
      v28 = (v13 != 0) + (unsigned int)((v15 - v13) / *(_QWORD *)(v7 + 8152));
    }
    NumberToSet = v28 - v14 + 1;
    v29 = RtlNumberOfClearBitsInRange((PRTL_BITMAP)(v7 + 8136), v14, NumberToSet);
    if ( !v29 )
    {
      v9 = 0;
      v27 = 0;
LABEL_11:
      v16 = v31 - v5;
      v31 = v16;
      a2 += v5;
      if ( v16 < v5 )
      {
        v5 = v16;
      }
      v43 = v5;
      goto LABEL_14;
    }
    memset(&Event, 0, sizeof(Event));
    Irp = 0LL;
    v17 = v4 & 1;
    if ( !v17 )
    {
      v18 = *(_DWORD *)(a1 + 16);
      if ( (v18 & 0x80u) != 0
        && v35 == v5
        && (v18 & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x200) != 0 )
      {
        McTemplateU0iiiii_EtwWriteTransfer(
          *(_QWORD *)(v7 + 296),
          *(_QWORD *)(v7 + 288),
          a2,
          v5,
          *(_QWORD *)(v7 + 288),
          *(_QWORD *)(v7 + 296),
          *(_QWORD *)(v7 + 304));
      }
    }
    if ( !v8 )
    {
      v8 = ExAllocateFromLookasideListEx(&NtfsTPMapLookasideList);
      v32 = v8;
    }
    *v8 = 0LL;
    v8[1] = 0LL;
    v8[2] = 0LL;
    *(_DWORD *)v8 = 28;
    *((_DWORD *)v8 + 1) = -2147483636;
    *((_DWORD *)v8 + 5) = 32;
    *((_DWORD *)v8 + 6) = 16;
    v41 = (char *)(v8 + 2);
    *((_QWORD *)v8 + 4) = v11;
    *((_QWORD *)v8 + 5) = v12;
    KeInitializeEvent(&Event, NotificationEvent, 0);
    v9 = NtfsDeviceIoControlAsync3(
           a1,
           *(_DEVICE_OBJECT **)(v7 + 224),
           v7,
           v19,
           (IO_COMPLETION_ROUTINE *)&NtfsDsmMapOrAllocationCompletionRoutine,
           &Event,
           (_IRP *)v8,
           0x30u,
           0,
           1,
           0LL,
           &Irp);
    v27 = v9;
    if ( v9 >= 0 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      Status = Irp->IoStatus.Status;
      if ( NtfsStatusDebugFlags
        && Status != 294
        && Status
        && Status - 298 > 1
        && Status < 0xFFFFFFED
        && Status != -1073741608
        && Status != -1073741802
        && Status != -1073741807
        && Status + 2147483643 > 1
        && Status != 259 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, Status, 0x45A7Au);
      }
      v9 = Irp->IoStatus.Status;
      v27 = v9;
      IoFreeIrp(Irp);
      Irp = 0LL;
      if ( v9 != -1073741637 )
      {
        v21 = *(_DWORD *)(v7 + 8164);
        if ( (v21 & 2) == 0 )
        {
          *(_DWORD *)(v7 + 8164) = v21 | 2;
        }
        if ( v9 == -1073740703 )
        {
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          ++*(_DWORD *)(704LL * (LockArray_high % NtfsNumberProcessors) + *(_QWORD *)(v7 + 808) + 504);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000007F, 0x45A89u);
          }
          v9 = -1073741697;
          v27 = -1073741697;
        }
      }
      v8 = v32;
      v5 = v43;
    }
    if ( (int)(v9 + 0x80000000) < 0 || v9 == -1073741637 )
    {
      if ( (a4 & 2) == 0 )
      {
        v22 = *(_DWORD *)(v7 + 8136);
        if ( v28 == v22 - 1 && v22 > 1 && !_bittest64(*(const signed __int64 **)(v7 + 8144), v28) )
        {
          --v29;
          *(_QWORD *)(v7 + 288) += *(_QWORD *)(v7 + 0x2000) / (unsigned __int64)*(unsigned int *)(v7 + 356);
        }
        *(_QWORD *)(v7 + 288) += *(_DWORD *)(v7 + 8160) * v29;
        v37 = HIDWORD(KeGetPcr()[1].LockArray);
        *(_QWORD *)(704LL * (v37 % NtfsNumberProcessors) + *(_QWORD *)(v7 + 808) + 600) += v29;
        RtlSetBits((PRTL_BITMAP)(v7 + 8136), StartingIndex, NumberToSet);
        v5 = v43;
        v8 = v32;
      }
      v9 = 0;
      v27 = 0;
    }
    if ( v9 >= 0 )
    {
      goto LABEL_11;
    }
    if ( v5 <= 1 )
    {
      goto LABEL_56;
    }
    v5 /= 2LL;
    v43 = v5;
LABEL_14:
    v4 = a4;
  }
  v17 = v4 & 1;
LABEL_56:
  if ( v31 )
  {
    v5 = v35;
    if ( !v17 )
    {
      v23 = *(_QWORD *)(v7 + 288);
      v24 = v23 + *(_QWORD *)(v7 + 304) - *(_QWORD *)(v7 + 328) - *(_QWORD *)(v7 + 296);
      if ( v24 >= v35 )
      {
        *(_DWORD *)(a1 + 16) |= 0x80u;
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 285427LL);
      }
      if ( (*(_DWORD *)(v7 + 8164) & 1) != 0 )
      {
        NtfsUpdateTPInfo((_LIST_ENTRY *)a1, 1);
        v25 = *(_QWORD *)(v7 + 288);
        if ( v25 > v23 && v25 - v23 + v24 >= v5 )
        {
          *(_DWORD *)(a1 + 16) |= 0x80u;
          NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 285448LL);
        }
      }
    }
  }
  else
  {
    v9 = 0;
    v27 = 0;
  }
  if ( v8 )
  {
    ExFreeToLookasideListEx(&NtfsTPMapLookasideList, v8);
  }
  if ( !v31 )
  {
    return 0LL;
  }
  if ( v9 == -1073741697 )
  {
    NtfsAllocateDiskFullContext(a1, v5 << *(_BYTE *)(v7 + 488), 0x26F00045B20LL);
  }
  _InterlockedIncrement((volatile signed __int32 *)(v7 + 8168));
  if ( NtfsStatusDebugFlags
    && v27 != 294
    && v27
    && v27 - 298 > 1
    && v27 < 0xFFFFFFED
    && v27 != -1073741608
    && v27 != -1073741802
    && v27 != -1073741807
    && v27 + 2147483643 > 1
    && v27 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v27, 0x45B25u);
  }
  return v27;
}
