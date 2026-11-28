/*
 * XREFs of TcpHandleSockOptSioWakeListener @ 0x140150490
 * Callers:
 *     TcpSetSockOptListener @ 0x14003744C (TcpSetSockOptListener.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1400BEE40 (RtlAcquireWriteLock.c)
 *     InetWakeReleasePort @ 0x140136C24 (InetWakeReleasePort.c)
 *     InetWakeAcquirePort @ 0x1401B4A10 (InetWakeAcquirePort.c)
 */

__int64 __fastcall TcpHandleSockOptSioWakeListener(
        __int64 a1,
        int *a2,
        unsigned __int64 a3,
        struct _KLOCK_QUEUE_HANDLE *a4)
{
  bool v4; // si
  int v8; // ebx
  unsigned __int8 v9; // r8
  int v10; // edx
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r9
  int v15; // eax
  char v16; // dl

  v4 = 0;
  if ( a3 < 4 )
    return (unsigned int)-1073741306;
  v9 = *(_BYTE *)(a1 + 277);
  v10 = *a2;
  if ( ((v9 >> 1) & 1) == (v10 == 1) )
  {
    v8 = 0;
    goto LABEL_18;
  }
  if ( v10 == 1 )
  {
    if ( !*(_QWORD *)(a1 + 104) )
      return (unsigned int)-1073741255;
    if ( (*(_DWORD *)(a1 + 32) & 0x20) == 0 )
      return (unsigned int)-1073741637;
    v4 = 1;
  }
  else
  {
    v8 = 0;
    v4 = (v9 & 4) != 0;
    if ( (v9 & 4) == 0 )
    {
LABEL_18:
      v16 = *(_BYTE *)(a1 + 277) & 0xFD | (*a2 != 1 ? 0 : 2);
      *(_BYTE *)(a1 + 277) = v16;
      if ( v4 )
        *(_BYTE *)(a1 + 277) = v16 ^ (v16 ^ (2 * v16)) & 4;
      return (unsigned int)v8;
    }
  }
  KeReleaseInStackQueuedSpinLock(a4);
  v11 = *(_QWORD *)(a1 + 112);
  v12 = *(_QWORD *)(a1 + 48);
  v13 = *(unsigned __int16 *)(a1 + 122);
  v14 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 8LL);
  if ( *a2 == 1 )
    v15 = InetWakeAcquirePort(v13, v12, v11, v14, (__int64)TcpWakePortPool);
  else
    v15 = InetWakeReleasePort(v13, v12, v11, v14, (__int64)TcpWakePortPool);
  if ( v15 < 0 )
    v15 = -1073741637;
  v8 = v15;
  RtlAcquireWriteLock(a1 + 8, a4);
  if ( v8 >= 0 )
    goto LABEL_18;
  return (unsigned int)v8;
}
