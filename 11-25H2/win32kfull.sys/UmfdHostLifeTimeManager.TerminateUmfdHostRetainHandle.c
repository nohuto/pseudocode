/*
 * XREFs of ?TerminateUmfdHostRetainHandle@UmfdHostLifeTimeManager@@SAPEAXXZ
 * Callers:
 *     ?TerminateUmfdHost@UmfdHostLifeTimeManager@@SAX_N@Z
 * Callees:
 *     ?IsCurrentProcessUmfdHostNoLock@UmfdHostLifeTimeManager@@SA_NXZ
 */

HANDLE __fastcall UmfdHostLifeTimeManager::TerminateUmfdHostRetainHandle(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  void *v8; // rcx
  NTSTATUS v9; // eax
  HANDLE v10; // rdi
  HANDLE ProcessHandle; // [rsp+50h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(W32GetSessionState(a1, a2) + 96) + 24256LL;
  GreAcquirePushLockShared(v2);
  if ( UmfdHostLifeTimeManager::IsCurrentProcessUmfdHostNoLock(v4, v3)
    || (v8 = *(void **)(*(_QWORD *)(W32GetSessionState(v6, v5) + 96) + 24192LL)) == 0LL
    || (ProcessHandle = 0LL,
        ObOpenObjectByPointer(v8, 0x200u, 0LL, 1u, (POBJECT_TYPE)PsProcessType, 0, &ProcessHandle) < 0) )
  {
    if ( v2 )
    {
      GreReleasePushLockShared(v2);
    }
    return 0LL;
  }
  else
  {
    v9 = ZwTerminateProcess(ProcessHandle, STATUS_TIMEOUT);
    if ( (int)(v9 + 0x80000000) < 0 || v9 == STATUS_PROCESS_IS_TERMINATING )
    {
      v10 = ProcessHandle;
    }
    else
    {
      ZwClose(ProcessHandle);
      v10 = 0LL;
      ProcessHandle = 0LL;
    }
    if ( v2 )
    {
      GreReleasePushLockShared(v2);
    }
    return v10;
  }
}
