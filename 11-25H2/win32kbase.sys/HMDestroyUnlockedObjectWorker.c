/*
 * XREFs of ?HMDestroyUnlockedObjectWorker@@YAXPEAU_HANDLEENTRY@@@Z
 * Callers:
 *     ?DestroyProcessesObjects@@YAXPEAUtagPROCESSINFO@@@Z
 *     DestroyThreadsObjects
 *     HMDestroyUnlockedObject
 *     HMUnlockObject
 *     HMUnlockObjectInternal
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     ?HMDestroyUnlockedObjectWorkerAtomic@@YAXPEAU_HANDLEENTRY@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall HMDestroyUnlockedObjectWorker(struct _HANDLEENTRY *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  _BYTE v11[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v12; // [rsp+28h] [rbp-10h]

  if ( *(_DWORD *)(W32GetUserSessionState(a1, a2, a3) + 20944) || !PsGetCurrentThreadWin32Thread() )
  {
    if ( PsGetCurrentThreadWin32Thread() && (*(_DWORD *)(W32GetUserSessionState(v9, v8, v10) + 56512) & 0x80u) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4035);
    }
    HMDestroyUnlockedObjectWorkerAtomic(a1, v8, v10);
  }
  else
  {
    AtomicExecutionCheck::AtomicExecutionCheck((__int64)v11, v4, v5);
    HMDestroyUnlockedObjectWorkerAtomic(a1, v6, v7);
    if ( v11[0] )
    {
      --*(_DWORD *)(v12 + 28);
    }
  }
}
