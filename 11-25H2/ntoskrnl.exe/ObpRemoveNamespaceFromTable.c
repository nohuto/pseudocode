/*
 * XREFs of ObpRemoveNamespaceFromTable
 * Callers:
 *     NtDeletePrivateNamespace
 *     ObpCloseDirectoryObject
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObject
 *     PsGetCurrentServerSiloGlobals
 */

__int64 __fastcall ObpRemoveNamespaceFromTable(volatile signed __int32 *Object)
{
  unsigned int v2; // ebp
  char *CurrentServerSiloGlobals; // r14
  struct _KTHREAD *CurrentThread; // rax
  signed __int64 *v5; // rbx
  __int64 *v6; // rax
  __int64 *v7; // rsi
  _QWORD *v8; // rax
  __int64 v9; // rdx
  _QWORD *v10; // rcx
  signed __int64 v11; // rax
  signed __int64 v12; // rdx
  signed __int64 v13; // rtt

  v2 = -1072103391;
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
  _InterlockedOr(Object + 84, 2u);
  v8 = (_QWORD *)*((_QWORD *)Object + 40);
  if ( v8 )
  {
    *((_QWORD *)Object + 40) = 0LL;
    v8[2] = 0LL;
    v9 = *v8;
    if ( *(_QWORD **)(*v8 + 8LL) != v8 || (v10 = (_QWORD *)v8[1], (_QWORD *)*v10 != v8) )
    {
      __fastfail(3u);
    }
    *v10 = v9;
    *(_QWORD *)(v9 + 8) = v10;
    --*((_DWORD *)CurrentServerSiloGlobals + 182);
    ObfDereferenceObject((PVOID)Object);
    v2 = 0;
  }
  _m_prefetchw(v5);
  v11 = *v5;
  v12 = *v5 - 16;
  if ( (*v5 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
  {
    v12 = 0LL;
  }
  if ( (v11 & 2) != 0 || (v13 = *v5, v13 != _InterlockedCompareExchange64(v5, v12, v11)) )
  {
    ExfReleasePushLock((_QWORD *)CurrentServerSiloGlobals + 90);
  }
  KeAbPostRelease((ULONG_PTR)(CurrentServerSiloGlobals + 720));
  KeLeaveCriticalRegion();
  return v2;
}
