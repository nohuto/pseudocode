/*
 * XREFs of PspDxgExtensionHostCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 */

__int64 __fastcall PspDxgExtensionHostCallback(int a1)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v3; // rax
  signed __int8 v4; // cf
  __int64 *v5; // rdi

  if ( ((a1 - 1) & 0xFFFFFFFD) == 0 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v3 = KeAbPreAcquire((__int64)&qword_140F06988, 0LL, 0LL);
    v4 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140F06988, 0LL);
    v5 = v3;
    if ( v4 )
    {
      ExfAcquirePushLockExclusiveEx(&qword_140F06988, (char *)v3, (__int64)&qword_140F06988);
    }
    if ( v5 )
    {
      *((_BYTE *)v5 + 10) = 1;
    }
    if ( a1 == 1 )
    {
      PspQosChangeNotifyWorkGlobals |= 2uLL;
    }
    else
    {
      PspQosChangeNotifyWorkGlobals &= ~2uLL;
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140F06988, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&qword_140F06988);
    }
    KeAbPostRelease((ULONG_PTR)&qword_140F06988);
    KeLeaveCriticalRegion();
  }
  return 0LL;
}
