/*
 * XREFs of UdpHandleSockOptSioWake @ 0x140157A64
 * Callers:
 *     UdpSetSockOptEndpoint @ 0x14007F3B0 (UdpSetSockOptEndpoint.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1400BEE40 (RtlAcquireWriteLock.c)
 *     InetWakeReleasePort @ 0x140136C24 (InetWakeReleasePort.c)
 *     InetWakeAcquirePort @ 0x1401B4A10 (InetWakeAcquirePort.c)
 */

__int64 __fastcall UdpHandleSockOptSioWake(__int64 a1, int *a2, unsigned __int64 a3, struct _KLOCK_QUEUE_HANDLE *a4)
{
  char v4; // si
  int v8; // ebx
  int v9; // r8d
  unsigned int v10; // edx
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r9
  int v15; // eax
  int v16; // edx
  unsigned int v17; // edx

  v4 = 0;
  if ( a3 < 4 )
    return (unsigned int)-1073741306;
  v9 = *a2;
  v10 = *(_DWORD *)(a1 + 24);
  if ( ((v10 >> 15) & 1) == (v9 == 1) )
    goto LABEL_4;
  if ( v9 == 1 )
  {
    if ( (v10 & 1) == 0 )
    {
LABEL_4:
      v8 = 0;
LABEL_19:
      v16 = 0;
      if ( *a2 == 1 )
        v16 = 0x8000;
      v17 = *(_DWORD *)(a1 + 24) & 0xFFFF7FFF | v16;
      *(_DWORD *)(a1 + 24) = v17;
      if ( v4 )
        *(_DWORD *)(a1 + 24) = v17 ^ (v17 ^ (2 * v17)) & 0x10000;
      return (unsigned int)v8;
    }
    if ( !*(_QWORD *)(a1 + 104) )
      return (unsigned int)-1073741255;
    if ( (v10 & 2) == 0 )
      return (unsigned int)-1073741637;
    v4 = 1;
  }
  else
  {
    v8 = 0;
    v4 = BYTE2(v10) & 1;
    if ( (v10 & 0x10000) == 0 )
      goto LABEL_19;
  }
  KeReleaseInStackQueuedSpinLock(a4);
  v11 = *(_QWORD *)(a1 + 112);
  v12 = *(_QWORD *)(a1 + 40);
  v13 = *(unsigned __int16 *)(a1 + 168);
  v14 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 8LL);
  if ( *a2 == 1 )
    v15 = InetWakeAcquirePort(v13, v12, v11, v14, (__int64)UdpWakePortPool);
  else
    v15 = InetWakeReleasePort(v13, v12, v11, v14, (__int64)UdpWakePortPool);
  if ( v15 < 0 )
    v15 = -1073741637;
  v8 = v15;
  RtlAcquireWriteLock(a1, a4);
  if ( v8 >= 0 )
    goto LABEL_19;
  return (unsigned int)v8;
}
