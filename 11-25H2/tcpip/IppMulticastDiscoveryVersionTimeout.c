/*
 * XREFs of IppMulticastDiscoveryVersionTimeout @ 0x140045F60
 * Callers:
 *     Ipv6pInterfaceSetTimeout @ 0x140045BA0 (Ipv6pInterfaceSetTimeout.c)
 *     Ipv4pInterfaceSetTimeout @ 0x140045D90 (Ipv4pInterfaceSetTimeout.c)
 * Callees:
 *     IppSetMulticastDiscoveryVersion @ 0x1401090EC (IppSetMulticastDiscoveryVersion.c)
 */

void __fastcall IppMulticastDiscoveryVersionTimeout(KSPIN_LOCK *a1, int a2, int a3)
{
  __int64 v3; // rsi
  KSPIN_LOCK v4; // rax
  __int64 v7; // r14
  int v8; // eax
  __int64 v9; // r8
  int v10; // ecx
  __int64 v11; // rax
  _DWORD *v12; // rdx
  int v13; // edx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v3 = a2;
  v4 = *a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v7 = *(_QWORD *)(v4 + 40);
  KeAcquireInStackQueuedSpinLock(a1 + 47, &LockHandle);
  while ( *((_DWORD *)a1 + 96) )
    ;
  v8 = *((_DWORD *)a1 + v3 + 189);
  if ( v8 && a3 - v8 >= 0 )
  {
    ++*(_DWORD *)(v7 + 4 * v3 + 22856);
    ++IppTimerProtocolTimersProcessed;
    *((_DWORD *)a1 + v3 + 189) = 0;
    v9 = *((int *)a1 + 188);
    v10 = v9;
    v11 = v9;
    if ( (int)v9 >= 0 )
    {
      v12 = (_DWORD *)a1 + v9 + 189;
      do
      {
        if ( (unsigned __int64)v11 >= 3 )
          break;
        if ( *v12 )
          break;
        ++v10;
        ++v12;
        ++v11;
      }
      while ( v11 >= 0 );
    }
    v13 = *(_DWORD *)(v7 + 19700);
    if ( v10 <= v13 )
      v13 = v10;
    if ( v13 > (int)v9 )
      IppSetMulticastDiscoveryVersion(a1);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
