/*
 * XREFs of RawSetDestinationEndpoint
 * Callers:
 *     RawIoControlEndpoint
 * Callees:
 *     InetDereferenceLocalAddressAf
 *     InetResolveLocalAddressAndSockAddrToPathAndAf
 *     InetValidateLocalAddressAf
 *     RawContinueSetDestinationEndpoint
 *     RawDereferenceEndpoint
 *     RtlAcquireWriteLock
 */

__int64 __fastcall RawSetDestinationEndpoint(__int64 a1, __int64 a2, __int64 a3, SOCKADDR *a4, char a5)
{
  char v5; // r12
  __int64 v6; // r14
  int v7; // esi
  unsigned int v10; // ebx
  __int64 v11; // r15
  PVOID *v12; // rdi
  __int64 v13; // rdx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-1h] BYREF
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
           (__int64)&RawInetTransport,
           *(_WORD *)(a3 + 104),
           *(int **)(a3 + 96),
           *(_QWORD *)(a3 + 120),
           (__int64)v12,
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
      {
        InetDereferenceLocalAddressAf(*(_QWORD *)(a3 + 120), (__int64)v12);
      }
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
  RawContinueSetDestinationEndpoint(a3, v6, v11, (__int64)v12, v5);
  if ( a4 )
  {
LABEL_17:
    RawDereferenceEndpoint(a3);
  }
  return (unsigned int)v7;
}
