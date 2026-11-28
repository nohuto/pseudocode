/*
 * XREFs of RawSetDestinationEndpoint @ 0x14015968C
 * Callers:
 *     RawIoControlEndpoint @ 0x1400F0CD4 (RawIoControlEndpoint.c)
 * Callees:
 *     InetResolveLocalAddressAndSockAddrToPathAndAf @ 0x14001E870 (InetResolveLocalAddressAndSockAddrToPathAndAf.c)
 *     RawDereferenceEndpoint @ 0x140064FA8 (RawDereferenceEndpoint.c)
 *     InetDereferenceLocalAddressAf @ 0x14008F2B0 (InetDereferenceLocalAddressAf.c)
 *     RtlAcquireWriteLock @ 0x1400BEE40 (RtlAcquireWriteLock.c)
 *     InetValidateLocalAddressAf @ 0x1400E9BB0 (InetValidateLocalAddressAf.c)
 *     RawContinueSetDestinationEndpoint @ 0x140159300 (RawContinueSetDestinationEndpoint.c)
 */

__int64 __fastcall RawSetDestinationEndpoint(__int64 a1, __int64 a2, __int64 a3, __int16 *a4, char a5)
{
  char v5; // r12
  __int64 v6; // r14
  int v7; // esi
  unsigned int v10; // ebx
  __int64 v11; // r15
  __int64 v12; // rdi
  __int64 v13; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-1h] BYREF
  __int64 v16; // [rsp+E8h] [rbp+5Fh] BYREF
  __int64 v17; // [rsp+F0h] [rbp+67h] BYREF

  v5 = 0;
  v17 = 0LL;
  v16 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v6 = 0LL;
  v7 = 0;
  RtlAcquireWriteLock(a3, &LockHandle);
  if ( (*(_DWORD *)(a3 + 24) & 1) == 0 )
  {
    v10 = -1073741255;
LABEL_14:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return v10;
  }
  if ( a4 )
  {
    v13 = *(_QWORD *)(a3 + 112);
    if ( v13 && *(_DWORD *)(v13 + 24) == 1 )
    {
      v12 = InetValidateLocalAddressAf(*(_QWORD *)(a3 + 120), v13);
      if ( !v12 )
      {
        v10 = -1073741503;
        goto LABEL_14;
      }
    }
    else
    {
      v12 = 0LL;
    }
    _InterlockedIncrement((volatile signed __int32 *)(a3 + 16));
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v7 = InetResolveLocalAddressAndSockAddrToPathAndAf(
           0LL,
           (__int64)RawInetTransport,
           *(_WORD *)(a3 + 104),
           *(int **)(a3 + 96),
           *(_QWORD *)(a3 + 120),
           v12,
           0,
           (*(_DWORD *)(a3 + 24) & 0x10) != 0,
           a4,
           0,
           0LL,
           (__int64 *)(a3 + 168),
           *(_QWORD *)(a3 + 56),
           &v16,
           &v17);
    if ( v7 < 0 )
    {
      if ( v12 )
        InetDereferenceLocalAddressAf(*(_QWORD *)(a3 + 120), v12);
      goto LABEL_17;
    }
    v5 = a5;
    v6 = v17;
    v11 = v16;
  }
  else
  {
    v11 = *(_QWORD *)(a3 + 120);
    v12 = 0LL;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  RawContinueSetDestinationEndpoint(a3, v6, v11, v12, v5);
  if ( a4 )
LABEL_17:
    RawDereferenceEndpoint((volatile signed __int32 *)a3);
  return (unsigned int)v7;
}
