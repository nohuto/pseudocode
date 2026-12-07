/*
 * XREFs of CmpCloseKeyObject
 * Callers:
 *     ObCloseHandleTableEntry
 *     ObpDecrementHandleCount
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     CmCleanupThreadInfo
 *     CmLockHive
 *     CmpInitializeThreadInfo
 *     CmpIsKeyDeletedForKeyBody
 *     CmpLockKcbShared
 *     CmpLockRegistry
 *     CmpPostNotify
 *     CmpSignalDeferredPosts
 *     CmpUnlockKcb
 *     CmpUnlockRegistry
 *     CmUnlockHive
 *     EtwGetKernelTraceTimestamp
 *     EtwpTraceRegistry
 *     ExFreePoolWithTag
 *     KeLeaveCriticalRegionThread
 *     ObDereferenceObjectDeferDelete
 */

_KAFFINITY_EX *__fastcall CmpCloseKeyObject(__int64 a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  __int64 v4; // rsi
  void (__fastcall *v8)(unsigned __int8, __int64, int, int, __int64, __int64); // rcx
  struct _KTHREAD *CurrentThread; // rax
  bool IsKeyDeletedForKeyBody; // al
  ULONG_PTR v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rcx
  PVOID *v15; // rbx
  __int64 v16; // rax
  PVOID P[2]; // [rsp+40h] [rbp-9h] BYREF
  __int128 v18; // [rsp+50h] [rbp+7h] BYREF
  __int128 v19; // [rsp+60h] [rbp+17h] BYREF
  __int64 v20; // [rsp+70h] [rbp+27h]
  _OWORD v21[2]; // [rsp+78h] [rbp+2Fh] BYREF

  v4 = 0LL;
  v20 = 0LL;
  v19 = 0LL;
  v18 = 0LL;
  *(_OWORD *)P = 0LL;
  memset(v21, 0, sizeof(v21));
  if ( CmpTraceRoutine )
  {
    EtwGetKernelTraceTimestamp((LARGE_INTEGER *)v21, 0x20000u);
  }
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v19);
  if ( CmpTraceRoutine && a2 )
  {
    v4 = *(_QWORD *)(a2 + 8);
  }
  if ( a4 <= 1 && *(_DWORD *)a2 == 1803104306 && *(_QWORD *)(a2 + 16) )
  {
    *((_QWORD *)&v18 + 1) = &v18;
    *(_QWORD *)&v18 = &v18;
    P[1] = P;
    P[0] = P;
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    CmpLockRegistry();
    CmpLockKcbShared(*(_QWORD *)(a2 + 8));
    IsKeyDeletedForKeyBody = CmpIsKeyDeletedForKeyBody(a2, 0LL);
    v11 = *(_QWORD *)(a2 + 8);
    if ( IsKeyDeletedForKeyBody )
    {
      CmpUnlockKcb(v11);
      CmpUnlockRegistry();
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    }
    else
    {
      CmLockHive(*(_QWORD *)(v11 + 32));
      v14 = *(_QWORD *)(a2 + 16);
      if ( v14 && *(_QWORD *)(v14 + 16) != v14 + 16 )
      {
        CmpPostNotify(v14, v12, v13, 0x10Bu, 0, P, &v18);
      }
      CmUnlockHive(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 32LL));
      CmpUnlockKcb(*(_QWORD *)(a2 + 8));
      CmpUnlockRegistry();
      while ( 1 )
      {
        v15 = (PVOID *)P[0];
        if ( P[0] == P )
        {
          break;
        }
        if ( *((PVOID **)P[0] + 1) != P || (v16 = *(_QWORD *)P[0], *(PVOID *)(*(_QWORD *)P[0] + 8LL) != P[0]) )
        {
          __fastfail(3u);
        }
        P[0] = *(PVOID *)P[0];
        *(_QWORD *)(v16 + 8) = P;
        ObDereferenceObjectDeferDelete(v15[2]);
        ExFreePoolWithTag(v15, 0);
      }
      CmpSignalDeferredPosts((_QWORD **)&v18);
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    }
  }
  if ( CmpTraceRoutine )
  {
    v8 = EtwpTraceRegistry;
    LOBYTE(v8) = 27;
    if ( (void (__fastcall *)(unsigned __int8, __int64, int, int, __int64, __int64))CmpTraceRoutine == EtwpTraceRegistry )
    {
      EtwpTraceRegistry(0x1Bu, (__int64)v21, 0, 0, v4, 0LL);
    }
    else
    {
      guard_dispatch_icall_no_overrides((__int64)v8, v21, 0LL, 0LL, v4, 0LL);
    }
  }
  return CmCleanupThreadInfo((_KAFFINITY_EX **)&v19);
}
