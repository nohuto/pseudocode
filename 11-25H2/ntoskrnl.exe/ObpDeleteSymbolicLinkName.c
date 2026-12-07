/*
 * XREFs of ObpDeleteSymbolicLinkName
 * Callers:
 *     ObCloseHandleTableEntry
 *     ObpDecrementHandleCount
 *     ObpDeleteNameCheck
 *     ObpMarkDirectoryObjectsTemporary
 *     ObShutdownSystem
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     Feature_2756865338__private_IsEnabledDeviceUsageNoInline
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveGuardedRegion
 *     ObDereferenceObjectDeferDelete
 *     ObFastReplaceObject
 *     PsGetCurrentServerSiloGlobals
 */

void __fastcall ObpDeleteSymbolicLinkName(__int64 a1)
{
  int v1; // eax
  __int64 v3; // r15
  __int64 v4; // r12
  char *CurrentServerSiloGlobals; // rax
  struct _KTHREAD *CurrentThread; // rcx
  char *v7; // rdi
  unsigned __int64 *v8; // rbp
  __int64 *v9; // rax
  __int64 *v10; // r14
  void *v11; // r14
  __int64 v12; // r15
  int v13; // esi
  unsigned int v14; // [rsp+50h] [rbp+8h]

  v1 = *(_DWORD *)(a1 + 24);
  if ( v1 )
  {
    v14 = v1 - 1;
    v3 = a1 - 48 - ObpInfoMaskToOffset[*(_BYTE *)(a1 - 48 + 26) & 3];
    v4 = *(_QWORD *)(*(_QWORD *)v3 + 304LL);
    if ( !v4 )
    {
LABEL_18:
      *(_DWORD *)(a1 + 24) = 0;
      return;
    }
    CurrentServerSiloGlobals = (char *)PsGetCurrentServerSiloGlobals();
    CurrentThread = KeGetCurrentThread();
    v7 = CurrentServerSiloGlobals;
    v8 = (unsigned __int64 *)(CurrentServerSiloGlobals + 120);
    --CurrentThread->SpecialApcDisable;
    v9 = KeAbPreAcquire((__int64)(CurrentServerSiloGlobals + 120), 0LL, 0LL);
    v10 = v9;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v8, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v8, (char *)v9, (__int64)v8);
    }
    if ( v10 )
    {
      *((_BYTE *)v10 + 10) = 1;
    }
    if ( (unsigned int)Feature_2756865338__private_IsEnabledDeviceUsageNoInline() )
    {
      v11 = 0LL;
      v12 = *(_QWORD *)(*(_QWORD *)v3 + 304LL);
      if ( !v12 )
      {
LABEL_14:
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)v8);
        }
        KeAbPostRelease((ULONG_PTR)v8);
        KeLeaveGuardedRegion();
        if ( v11 )
        {
          ObDereferenceObjectDeferDelete(v11);
        }
        goto LABEL_18;
      }
      v13 = ~(1 << v14);
      *(_DWORD *)(v12 + 256) &= v13;
      *(_BYTE *)(v14 + v12 + 260) = 0;
      v11 = (void *)ObFastReplaceObject((volatile __int64 *)(v12 + 8 * (v14 + 4LL)), 0LL);
      if ( v12 != (*(_QWORD *)v7 & 0xFFFFFFFFFFFFFFF0uLL) )
      {
        --*(_DWORD *)&v7[4 * v14 + 12];
        goto LABEL_14;
      }
    }
    else
    {
      v13 = ~(1 << v14);
      *(_DWORD *)(v4 + 256) &= v13;
      *(_BYTE *)(v14 + v4 + 260) = 0;
      v11 = (void *)ObFastReplaceObject((volatile __int64 *)(v4 + 8 * (v14 + 4LL)), 0LL);
      if ( v4 != (*(_QWORD *)v7 & 0xFFFFFFFFFFFFFFF0uLL) )
      {
        --*(_DWORD *)&v7[4 * v14 + 12];
        goto LABEL_14;
      }
    }
    *((_DWORD *)v7 + 2) &= v13;
    goto LABEL_14;
  }
}
