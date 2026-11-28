/*
 * XREFs of NtfsSetTPMap @ 0x140172BA0
 * Callers:
 *     NtfsChangeVolumeSize @ 0x1400D4220 (NtfsChangeVolumeSize.c)
 *     NtfsAllocateClustersPriv @ 0x140133350 (NtfsAllocateClustersPriv.c)
 *     NtfsPreAllocateClusters @ 0x140171E00 (NtfsPreAllocateClusters.c)
 *     NtfsScanEntireBitmap @ 0x140176CE0 (NtfsScanEntireBitmap.c)
 *     NtfsReserveClusters @ 0x1401CC560 (NtfsReserveClusters.c)
 *     NtfsIsNoSpaceForReserve @ 0x140220AF0 (NtfsIsNoSpaceForReserve.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     McTemplateU0iiiii_EtwWriteTransfer @ 0x140044D60 (McTemplateU0iiiii_EtwWriteTransfer.c)
 *     NtfsUpdateTPInfo @ 0x1400C400C (NtfsUpdateTPInfo.c)
 *     NtfsAllocateDiskFullContext @ 0x140171D64 (NtfsAllocateDiskFullContext.c)
 *     NtfsDeviceIoControlAsync3 @ 0x14024E460 (NtfsDeviceIoControlAsync3.c)
 */

__int64 __fastcall NtfsSetTPMap(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  char v4; // r12
  __int64 v5; // rbx
  __int64 v7; // rdi
  char *Src; // r15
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
  int v19; // r9d
  unsigned int v20; // edx
  int v21; // eax
  unsigned int v22; // ecx
  __int64 v23; // r12
  __int64 v24; // r14
  __int64 v25; // rax
  SIZE_T NumberOfBytes; // [rsp+38h] [rbp-D0h]
  unsigned int v28; // [rsp+60h] [rbp-A8h]
  unsigned int v29; // [rsp+64h] [rbp-A4h]
  ULONG v30; // [rsp+68h] [rbp-A0h]
  ULONG StartingIndex; // [rsp+6Ch] [rbp-9Ch]
  __int64 v32; // [rsp+70h] [rbp-98h]
  char *v33; // [rsp+78h] [rbp-90h]
  PIRP Irp; // [rsp+80h] [rbp-88h] BYREF
  ULONG NumberToSet; // [rsp+88h] [rbp-80h]
  __int64 v36; // [rsp+90h] [rbp-78h]
  unsigned int LockArray_high; // [rsp+98h] [rbp-70h]
  unsigned int v38; // [rsp+9Ch] [rbp-6Ch]
  struct _KEVENT Event; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v40; // [rsp+B8h] [rbp-50h]
  __int64 v41; // [rsp+C0h] [rbp-48h]
  char *v42; // [rsp+C8h] [rbp-40h]
  __int64 v44; // [rsp+120h] [rbp+18h]

  v44 = a3;
  v4 = a4;
  v5 = a3;
  v7 = *(_QWORD *)(a1 + 96);
  Src = 0LL;
  v33 = 0LL;
  v9 = -1073741697;
  v28 = -1073741697;
  v36 = a3;
  v32 = a3;
  if ( !a3 )
    return 0LL;
  while ( v32 > 0 )
  {
    v10 = *(_BYTE *)(v7 + 488);
    v11 = a2 << v10;
    v40 = a2 << v10;
    v12 = v5 << v10;
    v41 = v5 << v10;
    v13 = *(_QWORD *)(v7 + 8184);
    if ( a2 << v10 < v13 )
      v14 = 0;
    else
      v14 = (v13 != 0) + (unsigned int)((v11 - v13) / *(_QWORD *)(v7 + 8152));
    StartingIndex = v14;
    v15 = v12 + v11 - 1;
    if ( v15 < v13 )
      v29 = 0;
    else
      v29 = (v13 != 0) + (unsigned int)((v15 - v13) / *(_QWORD *)(v7 + 8152));
    NumberToSet = v29 - v14 + 1;
    v30 = RtlNumberOfClearBitsInRange((PRTL_BITMAP)(v7 + 8136), v14, NumberToSet);
    if ( !v30 )
    {
      v9 = 0;
      v28 = 0;
LABEL_11:
      v16 = v32 - v5;
      v32 = v16;
      a2 += v5;
      if ( v16 < v5 )
        v5 = v16;
      v44 = v5;
      goto LABEL_14;
    }
    memset(&Event, 0, sizeof(Event));
    Irp = 0LL;
    v17 = v4 & 1;
    if ( !v17 )
    {
      v18 = *(_DWORD *)(a1 + 16);
      if ( (v18 & 0x80u) != 0
        && v36 == v5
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
    if ( !Src )
    {
      Src = (char *)ExAllocateFromLookasideListEx(&NtfsTPMapLookasideList);
      v33 = Src;
    }
    *(_OWORD *)Src = 0LL;
    *((_OWORD *)Src + 1) = 0LL;
    *((_OWORD *)Src + 2) = 0LL;
    *(_DWORD *)Src = 28;
    *((_DWORD *)Src + 1) = -2147483636;
    *((_DWORD *)Src + 5) = 32;
    *((_DWORD *)Src + 6) = 16;
    v42 = Src + 32;
    *((_QWORD *)Src + 4) = v11;
    *((_QWORD *)Src + 5) = v12;
    KeInitializeEvent(&Event, NotificationEvent, 0);
    LODWORD(NumberOfBytes) = 48;
    v9 = NtfsDeviceIoControlAsync3(
           a1,
           *(_QWORD *)(v7 + 224),
           v7,
           v19,
           (__int64)NtfsDsmMapOrAllocationCompletionRoutine,
           (__int64)&Event,
           Src,
           NumberOfBytes,
           0,
           1,
           0LL,
           (__int64)&Irp);
    v28 = v9;
    if ( v9 >= 0 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      v20 = *((_DWORD *)Irp + 12);
      if ( NtfsStatusDebugFlags
        && v20 != 294
        && v20
        && v20 - 298 > 1
        && v20 < 0xFFFFFFED
        && v20 != -1073741608
        && v20 != -1073741802
        && v20 != -1073741807
        && v20 + 2147483643 > 1
        && v20 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v20, 0x45A7Au);
      }
      v9 = *((_DWORD *)Irp + 12);
      v28 = v9;
      IoFreeIrp(Irp);
      Irp = 0LL;
      if ( v9 != -1073741637 )
      {
        v21 = *(_DWORD *)(v7 + 8164);
        if ( (v21 & 2) == 0 )
          *(_DWORD *)(v7 + 8164) = v21 | 2;
        if ( v9 == -1073740703 )
        {
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          ++*(_DWORD *)(704LL * (LockArray_high % NtfsNumberProcessors) + *(_QWORD *)(v7 + 808) + 504);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000007F, 0x45A89u);
          v9 = -1073741697;
          v28 = -1073741697;
        }
      }
      Src = v33;
      v5 = v44;
    }
    if ( (int)(v9 + 0x80000000) < 0 || v9 == -1073741637 )
    {
      if ( (a4 & 2) == 0 )
      {
        v22 = *(_DWORD *)(v7 + 8136);
        if ( v29 == v22 - 1 && v22 > 1 && !_bittest64(*(const signed __int64 **)(v7 + 8144), v29) )
        {
          --v30;
          *(_QWORD *)(v7 + 288) += *(_QWORD *)(v7 + 0x2000) / (unsigned __int64)*(unsigned int *)(v7 + 356);
        }
        *(_QWORD *)(v7 + 288) += *(_DWORD *)(v7 + 8160) * v30;
        v38 = HIDWORD(KeGetPcr()[1].LockArray);
        *(_QWORD *)(704LL * (v38 % NtfsNumberProcessors) + *(_QWORD *)(v7 + 808) + 600) += v30;
        RtlSetBits((PRTL_BITMAP)(v7 + 8136), StartingIndex, NumberToSet);
        v5 = v44;
        Src = v33;
      }
      v9 = 0;
      v28 = 0;
    }
    if ( v9 >= 0 )
      goto LABEL_11;
    if ( v5 <= 1 )
      goto LABEL_56;
    v5 /= 2LL;
    v44 = v5;
LABEL_14:
    v4 = a4;
  }
  v17 = v4 & 1;
LABEL_56:
  if ( v32 )
  {
    v5 = v36;
    if ( !v17 )
    {
      v23 = *(_QWORD *)(v7 + 288);
      v24 = v23 + *(_QWORD *)(v7 + 304) - *(_QWORD *)(v7 + 328) - *(_QWORD *)(v7 + 296);
      if ( v24 >= v36 )
      {
        *(_DWORD *)(a1 + 16) |= 0x80u;
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 285427LL);
      }
      if ( (*(_DWORD *)(v7 + 8164) & 1) != 0 )
      {
        NtfsUpdateTPInfo(a1, 1);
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
    v28 = 0;
  }
  if ( Src )
    ExFreeToLookasideListEx(&NtfsTPMapLookasideList, Src);
  if ( !v32 )
    return 0LL;
  if ( v9 == -1073741697 )
    NtfsAllocateDiskFullContext(a1, v5 << *(_BYTE *)(v7 + 488), 0x26F00045B20LL);
  _InterlockedIncrement((volatile signed __int32 *)(v7 + 8168));
  if ( NtfsStatusDebugFlags
    && v28 != 294
    && v28
    && v28 - 298 > 1
    && v28 < 0xFFFFFFED
    && v28 != -1073741608
    && v28 != -1073741802
    && v28 != -1073741807
    && v28 + 2147483643 > 1
    && v28 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v28, 0x45B25u);
  }
  return v28;
}
