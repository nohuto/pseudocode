/*
 * XREFs of IpNlpSetPathInfo @ 0x1400AC430
 * Callers:
 *     InetSetPathConnectionFailedAf @ 0x1400ABC18 (InetSetPathConnectionFailedAf.c)
 *     InetSetPathBHConfirmationAf @ 0x1400AC16C (InetSetPathBHConfirmationAf.c)
 *     TcpTuneTcbEstats @ 0x1400AC240 (TcpTuneTcbEstats.c)
 *     TcpTcbIssueOrCancelPathBwEstimation @ 0x1400AC2F0 (TcpTcbIssueOrCancelPathBwEstimation.c)
 *     InetSetPathInfoRttAf @ 0x1400AC3A0 (InetSetPathInfoRttAf.c)
 *     TcpBwUpdateEre @ 0x1400B1CD0 (TcpBwUpdateEre.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppAddOrRemoveBandwidthListeners @ 0x140020800 (IppAddOrRemoveBandwidthListeners.c)
 *     RtlAcquireScalableWriteLock @ 0x1400CDCD0 (RtlAcquireScalableWriteLock.c)
 *     IpNlpSetPathBandwidthInfo @ 0x1400E5C00 (IpNlpSetPathBandwidthInfo.c)
 *     IppInterfaceBwAggregateSample @ 0x1400F3D20 (IppInterfaceBwAggregateSample.c)
 *     memmove @ 0x1401B75C0 (memmove.c)
 */

__int64 __fastcall IpNlpSetPathInfo(__int64 a1)
{
  __int64 v1; // rsi
  unsigned int v2; // r15d
  __int64 v4; // r13
  __int64 v5; // rdx
  unsigned __int64 v6; // rbx
  KIRQL v7; // bl
  unsigned int v8; // eax
  KIRQL v10; // bl
  unsigned int v11; // edi
  KIRQL v12; // al
  int v13; // ecx
  KIRQL v14; // r9
  int v16; // ecx
  int v17; // edi
  unsigned int v18; // r8d
  int v19; // edx
  int v20; // ecx
  void *v21; // rbx
  void *v22; // rax
  void *Pool2; // rax
  __int64 v24; // r8
  struct _KLOCK_QUEUE_HANDLE v25; // [rsp+30h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-18h] BYREF
  int v27; // [rsp+90h] [rbp+30h] BYREF

  v1 = *(_QWORD *)a1;
  v2 = 0;
  LOBYTE(v27) = 0;
  v4 = **(_QWORD **)(*(_QWORD *)v1 + 8LL);
  v5 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v6 = (v5 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v5) >> 1)) >> 8;
  if ( (*(_DWORD *)(a1 + 16) & 1) != 0 )
  {
    v11 = *(_DWORD *)(a1 + 20);
    v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 136));
    v13 = *(_DWORD *)(v1 + 152);
    v14 = v12;
    if ( (unsigned int)(v6 - v13) > 0x3C || !v13 )
    {
      *(_DWORD *)(v1 + 144) = v11;
      *(_DWORD *)(v1 + 148) = v11 >> 1;
    }
    else
    {
      v16 = *(_DWORD *)(v1 + 144);
      v17 = v11 - v16;
      v18 = *(_DWORD *)(v1 + 148);
      v19 = -v17;
      *(_DWORD *)(v1 + 144) = v16 + (v17 >> 3);
      if ( v17 >= 0 )
        v19 = v17;
      *(_DWORD *)(v1 + 148) = v18 + (v19 >> 2) - (v18 >> 2);
    }
    *(_DWORD *)(v1 + 152) = v6;
    if ( !(_DWORD)v6 )
      *(_DWORD *)(v1 + 152) = 1;
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 136), v14);
  }
  if ( (*(_DWORD *)(a1 + 16) & 0x20) != 0 )
    *(_DWORD *)(a1 + 80) = IppAddOrRemoveBandwidthListeners(v1, v1 + 160, *(_DWORD *)(a1 + 72), *(_DWORD *)(a1 + 76));
  if ( (*(_DWORD *)(a1 + 16) & 2) != 0 )
  {
    v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 160));
    v2 = IpNlpSetPathBandwidthInfo(a1 + 24, *(_QWORD *)(v1 + 168), &v27);
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 160), v10);
    if ( (_BYTE)v27 )
    {
      if ( !TcpipIsServerSKU )
        IppInterfaceBwAggregateSample(
          *(_QWORD *)(*(_QWORD *)v1 + 8LL),
          1,
          *(_QWORD *)(a1 + 24),
          *(_QWORD *)(a1 + 32),
          *(_BYTE *)(a1 + 40));
    }
  }
  if ( (*(_DWORD *)(a1 + 16) & 4) != 0 )
  {
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 160));
    v8 = IpNlpSetPathBandwidthInfo(a1 + 48, *(_QWORD *)(v1 + 176), &v27);
    if ( (v2 & 0x80000000) == 0 )
      v2 = v8;
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 160), v7);
    if ( (_BYTE)v27 && !TcpipIsServerSKU )
      IppInterfaceBwAggregateSample(
        *(_QWORD *)(*(_QWORD *)v1 + 8LL),
        0,
        *(_QWORD *)(a1 + 48),
        *(_QWORD *)(a1 + 56),
        *(_BYTE *)(a1 + 64));
  }
  if ( (*(_DWORD *)(a1 + 16) & 8) != 0 )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    RtlAcquireScalableWriteLock(v4 + 832, &LockHandle);
    if ( *(_QWORD *)(a1 + 8) == *(_QWORD *)(v1 + 192) )
    {
      v27 = *(_DWORD *)(v1 + 40);
      LOBYTE(v27) = v27 | 0x20;
      *(_DWORD *)(v1 + 40) = v27;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( (*(_DWORD *)(a1 + 16) & 0x10) != 0 )
  {
    memset(&v25, 0, sizeof(v25));
    RtlAcquireScalableWriteLock(v4 + 832, &v25);
    if ( *(_QWORD *)(a1 + 8) == *(_QWORD *)(v1 + 192) )
      *(_BYTE *)(v1 + 40) |= 0x40u;
    KeReleaseInStackQueuedSpinLock(&v25);
  }
  if ( (*(_DWORD *)(a1 + 16) & 0x40) != 0 )
  {
    v20 = *(_DWORD *)(a1 + 100);
    memset(&v25, 0, sizeof(v25));
    if ( v20 )
    {
      if ( v20 == 1 )
      {
        v21 = 0LL;
        if ( *(_QWORD *)(v1 + 200) )
        {
          RtlAcquireScalableWriteLock(v4 + 832, &v25);
          v22 = *(void **)(v1 + 200);
          if ( v22 )
          {
            *(_QWORD *)(v1 + 200) = 0LL;
            v21 = v22;
          }
          KeReleaseInStackQueuedSpinLock(&v25);
          if ( v21 )
            ExFreePoolWithTag(v21, 0x676E7049u);
        }
      }
      else
      {
        return (unsigned int)-1073741811;
      }
      return v2;
    }
    RtlAcquireScalableWriteLock(v4 + 832, &v25);
    Pool2 = *(void **)(v1 + 200);
    if ( !Pool2 )
    {
      Pool2 = (void *)ExAllocatePool2(66LL, *(unsigned __int8 *)(a1 + 96), 1735290953LL);
      if ( !Pool2 )
      {
        KeReleaseInStackQueuedSpinLock(&v25);
        v2 = -1073741801;
        if ( byte_1402339C3 < 0 )
          McTemplateK0z_EtwWriteTransfer(
            (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
            (__int64)&TCPIP_MEMORY_FAILURES,
            v24,
            L"fast open cookie (IPNG)");
        return v2;
      }
      *(_QWORD *)(v1 + 200) = Pool2;
    }
    memmove(Pool2, *(const void **)(a1 + 88), *(unsigned __int8 *)(a1 + 96));
    KeReleaseInStackQueuedSpinLock(&v25);
  }
  return v2;
}
