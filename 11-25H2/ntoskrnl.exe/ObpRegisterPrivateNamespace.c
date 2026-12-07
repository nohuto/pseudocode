/*
 * XREFs of ObpRegisterPrivateNamespace
 * Callers:
 *     NtCreatePrivateNamespace
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     ObpLookupNamespaceEntry
 *     PsGetCurrentServerSiloGlobals
 */

__int64 __fastcall ObpRegisterPrivateNamespace(__int64 a1)
{
  unsigned int v2; // ebp
  char *CurrentServerSiloGlobals; // r14
  struct _KTHREAD *CurrentThread; // rax
  signed __int64 *v5; // rbx
  __int64 *v6; // rax
  __int64 *v7; // rsi
  __int64 v8; // rax
  __int64 *v9; // rcx
  signed __int64 v10; // rax
  signed __int64 v11; // rdx
  signed __int64 v12; // rtt

  v2 = -1073741771;
  CurrentServerSiloGlobals = (char *)PsGetCurrentServerSiloGlobals();
  CurrentThread = KeGetCurrentThread();
  v5 = (signed __int64 *)(CurrentServerSiloGlobals + 720);
  --CurrentThread->KernelApcDisable;
  v6 = KeAbPreAcquire((__int64)(CurrentServerSiloGlobals + 720), 0LL, 0LL);
  v7 = v6;
  if ( _interlockedbittestandset64((volatile signed __int32 *)CurrentServerSiloGlobals + 180, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(
      (unsigned __int64 *)CurrentServerSiloGlobals + 90,
      (char *)v6,
      (__int64)(CurrentServerSiloGlobals + 720));
  }
  if ( v7 )
  {
    *((_BYTE *)v7 + 10) = 1;
  }
  if ( !ObpLookupNamespaceEntry((__int64)(CurrentServerSiloGlobals + 128), a1) )
  {
    v8 = (__int64)&CurrentServerSiloGlobals[16 * *(unsigned __int8 *)(a1 + 40) + 128];
    v9 = *(__int64 **)(v8 + 8);
    if ( *v9 != v8 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)a1 = v8;
    v2 = 0;
    *(_QWORD *)(a1 + 8) = v9;
    *v9 = a1;
    *(_QWORD *)(v8 + 8) = a1;
    ++*((_DWORD *)CurrentServerSiloGlobals + 182);
  }
  _m_prefetchw(v5);
  v10 = *v5;
  v11 = *v5 - 16;
  if ( (*v5 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
  {
    v11 = 0LL;
  }
  if ( (v10 & 2) != 0 || (v12 = *v5, v12 != _InterlockedCompareExchange64(v5, v11, v10)) )
  {
    ExfReleasePushLock((_QWORD *)CurrentServerSiloGlobals + 90);
  }
  KeAbPostRelease((ULONG_PTR)(CurrentServerSiloGlobals + 720));
  KeLeaveCriticalRegion();
  return v2;
}
