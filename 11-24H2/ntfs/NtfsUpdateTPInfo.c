/*
 * XREFs of NtfsUpdateTPInfo @ 0x1400C400C
 * Callers:
 *     NtfsSetTPMap @ 0x140172BA0 (NtfsSetTPMap.c)
 *     NtfsInitializeClusterAllocation @ 0x14017D894 (NtfsInitializeClusterAllocation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsSyncTPMap @ 0x1400C3DC8 (NtfsSyncTPMap.c)
 *     NtfsDeviceIoControlAsync3 @ 0x14024E460 (NtfsDeviceIoControlAsync3.c)
 */

void __fastcall NtfsUpdateTPInfo(__int64 a1, char a2)
{
  __int64 v3; // rsi
  unsigned __int64 v4; // r13
  unsigned __int64 v5; // r12
  unsigned int v6; // ebx
  char v7; // r15
  size_t v8; // rax
  _DWORD *Src; // rdi
  int v10; // r9d
  int v11; // ebx
  __int64 v12; // rcx
  unsigned int v13; // eax
  __int64 v14; // r13
  __int64 v15; // rax
  unsigned __int64 v16; // r15
  unsigned __int64 v17; // r8
  unsigned __int128 v18; // rtt
  unsigned int v19; // eax
  ULONG v20; // ebx
  unsigned __int64 v21; // rax
  SIZE_T NumberOfBytes; // [rsp+38h] [rbp-E0h]
  unsigned __int64 v23; // [rsp+68h] [rbp-B0h]
  PIRP Irp; // [rsp+78h] [rbp-A0h] BYREF
  _DWORD *v25; // [rsp+80h] [rbp-98h]
  PULONG PoolWithTag; // [rsp+88h] [rbp-90h]
  __int64 v27; // [rsp+90h] [rbp-88h]
  unsigned __int64 v28; // [rsp+98h] [rbp-80h]
  unsigned __int64 v29; // [rsp+A0h] [rbp-78h]
  size_t Size; // [rsp+A8h] [rbp-70h]
  unsigned __int64 v31; // [rsp+B0h] [rbp-68h]
  struct _KEVENT Event; // [rsp+B8h] [rbp-60h] BYREF
  __int64 v33; // [rsp+D0h] [rbp-48h]
  char v34; // [rsp+120h] [rbp+8h]
  unsigned int v36; // [rsp+130h] [rbp+18h]
  unsigned int v37; // [rsp+138h] [rbp+20h]

  v3 = *(_QWORD *)(a1 + 96);
  v25 = 0LL;
  PoolWithTag = 0LL;
  v27 = *(_QWORD *)(v3 + 8152);
  v4 = 0LL;
  v23 = 0LL;
  v28 = (*(_QWORD *)(v3 + 296) << *(_BYTE *)(v3 + 488)) + 1LL;
  v5 = v28;
  v6 = ((((unsigned int)((-v27 & (v27 + v28 - 1)) / v27) + 7) >> 3) + 3) & 0xFFFFFFFC;
  v7 = 0;
  v34 = 0;
  memset(&Event, 0, sizeof(Event));
  Irp = 0LL;
  while ( 1 )
  {
LABEL_2:
    v37 = v6 + 80;
    v8 = v6 + 80;
    if ( v6 + 80 < 0x40 )
      v8 = 64LL;
    Size = v8;
    Src = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)v8, 0x4D44744Eu);
    v25 = Src;
    if ( Src )
      break;
    v6 >>= 1;
    if ( !v6 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x45B8Au);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 285578LL);
    }
  }
  while ( 1 )
  {
    memset(Src, 0, Size);
    *Src = 28;
    Src[1] = -2147483643;
    Src[3] = 32;
    Src[4] = 16;
    Src[8] = 1;
    Src[9] = 16;
    Src[11] = 40;
    if ( v7 )
    {
      Src[5] = 48;
      Src[6] = 16;
      *((_QWORD *)Src + 6) = v4;
      *((_QWORD *)Src + 7) = v5;
    }
    else
    {
      Src[2] |= 1u;
    }
    KeInitializeEvent(&Event, NotificationEvent, 0);
    LODWORD(NumberOfBytes) = 64;
    v11 = NtfsDeviceIoControlAsync3(
            a1,
            *(_QWORD *)(v3 + 224),
            v3,
            v10,
            (__int64)NtfsDsmMapOrAllocationCompletionRoutine,
            (__int64)&Event,
            Src,
            NumberOfBytes,
            v37,
            1,
            0LL,
            (__int64)&Irp);
    v36 = v11;
    if ( v11 >= 0 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      v11 = *((_DWORD *)Irp + 12);
      v36 = v11;
      IoFreeIrp(Irp);
      Irp = 0LL;
    }
    if ( v11 == -1073741789 )
    {
      v5 >>= 1;
      v29 = v5;
      if ( !v5 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x45BD7u);
        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 285655LL);
      }
      goto LABEL_20;
    }
    if ( v11 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && v36 < 0xFFFFFFED
        && v36 != -1073741802
        && v36 != -1073741807
        && v36 + 2147483643 > 1
        && v36 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v36, 0x45BE0u);
      }
      NtfsRaiseStatusInternal(a1, v36, 0, 0, 285664LL);
    }
    v12 = (unsigned int)Src[7];
    if ( (unsigned int)v12 < 0x24 || (v13 = Src[8], v13 < 0x20) || (unsigned int)v12 + v13 > v37 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000183, 0x45BECu);
      NtfsRaiseStatusInternal(a1, -1073741437, 0, 0, 285676LL);
    }
    v14 = (__int64)Src + v12;
    if ( v7 )
    {
      v15 = *(_QWORD *)(v14 + 8);
      if ( v15 != v27 )
      {
        v27 = *(_QWORD *)(v14 + 8);
        v33 = v15;
        v4 = 0LL;
        v23 = 0LL;
        v31 = 0LL;
        v5 = v28;
        v29 = v28;
        v7 = 0;
        v6 = ((((unsigned int)((-v15 & (v15 + v28 - 1)) / v15) + 7) >> 3) + 3) & 0xFFFFFFFC;
        ExFreePoolWithTag(Src, 0);
        v25 = 0LL;
        goto LABEL_2;
      }
    }
    if ( !a2 || v34 )
      break;
    *(_DWORD *)(v3 + 8164) |= 1u;
    RtlClearAllBits((PRTL_BITMAP)(v3 + 8136));
    RtlSetBit((PRTL_BITMAP)(v3 + 8136), 0);
    *(_QWORD *)(v3 + 288) = *(_QWORD *)(v3 + 8184) / (unsigned __int64)*(unsigned int *)(v3 + 356);
    v34 = 1;
LABEL_52:
    NtfsSyncTPMap(a1, v23, v14);
    *(_DWORD *)(v3 + 8164) &= ~1u;
    v4 = *(_QWORD *)(v14 + 16) + *(_QWORD *)(v14 + 8) * *(unsigned int *)(v14 + 24) + v23;
    v23 = v4;
    v31 = v4;
    if ( v4 >= v28 )
      goto LABEL_55;
    if ( v5 + v4 > v28 )
    {
      v5 = v28 - v4;
      v29 = v28 - v4;
    }
LABEL_20:
    v7 = 1;
  }
  if ( v23 )
    goto LABEL_52;
  v16 = *(_QWORD *)(v3 + 296) << *(_BYTE *)(v3 + 488);
  v17 = *(_QWORD *)(v3 + 8184);
  if ( v17 == -1LL )
  {
    v17 = *(_QWORD *)(v14 + 16);
    *(_QWORD *)(v3 + 8184) = v17;
    *(_QWORD *)(v3 + 8176) = v17;
  }
  if ( !(v17 % *(unsigned int *)(v3 + 356)) )
  {
    if ( v16 < v17 )
    {
      v19 = 0;
    }
    else
    {
      *(_QWORD *)&v18 = v16 - v17;
      *((_QWORD *)&v18 + 1) = v17 % *(unsigned int *)(v3 + 356);
      v19 = (v17 != 0) + (unsigned int)(v18 / *(unsigned __int64 *)(v3 + 8152));
    }
    v20 = v19 + 1;
    PoolWithTag = (PULONG)ExAllocatePoolWithTag(
                            (POOL_TYPE)(PoolType | 0x410),
                            (((v19 + 8) >> 3) + 3) & 0xFFFFFFFC,
                            0x4D42744Eu);
    RtlInitializeBitMap((PRTL_BITMAP)(v3 + 8136), PoolWithTag, v20);
    PoolWithTag = 0LL;
    v21 = *(_QWORD *)(v3 + 8184);
    if ( v20 <= 1 )
    {
      if ( v16 < v21 )
        v21 = v16;
      *(_QWORD *)(v3 + 8184) = v21;
    }
    else
    {
      *(_QWORD *)(v3 + 0x2000) = (v16 - v21) % *(_QWORD *)(v3 + 8152);
    }
    RtlSetBit((PRTL_BITMAP)(v3 + 8136), 0);
    *(_QWORD *)(v3 + 288) = *(_QWORD *)(v3 + 8184) / (unsigned __int64)*(unsigned int *)(v3 + 356);
    goto LABEL_52;
  }
LABEL_55:
  ExFreePoolWithTag(Src, 0);
}
