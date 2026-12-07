/*
 * XREFs of ?TerminateUmfdHostRetainHandle@UmfdHostLifeTimeManager@@SAPEAXXZ
 * Callers:
 *     ?TerminateUmfdHost@UmfdHostLifeTimeManager@@SAX_N@Z
 * Callees:
 *     ?IsCurrentProcessUmfdHostNoLock@UmfdHostLifeTimeManager@@SA_NXZ
 */

HANDLE __fastcall UmfdHostLifeTimeManager::TerminateUmfdHostRetainHandle(int a1, int a2)
{
  __int64 v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  int v7; // edx
  int v8; // ecx
  void *v10; // rcx
  NTSTATUS v11; // eax
  HANDLE v12; // rdi
  HANDLE ProcessHandle; // [rsp+50h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(W32GetSessionState(a1, a2) + 96) + 24256LL;
  GreAcquirePushLockShared(v2);
  if ( UmfdHostLifeTimeManager::IsCurrentProcessUmfdHostNoLock(v4, v3, v5, v6)
    || (v10 = *(void **)(*(_QWORD *)(W32GetSessionState(v8, v7) + 96) + 24192LL)) == 0LL
    || (ProcessHandle = 0LL,
        ObOpenObjectByPointer(v10, 0x200u, 0LL, 1u, (POBJECT_TYPE)PsProcessType, 0, &ProcessHandle) < 0) )
  {
    if ( v2 )
    {
      GreReleasePushLockShared(v2);
    }
    return 0LL;
  }
  else
  {
    v11 = ZwTerminateProcess(ProcessHandle, STATUS_TIMEOUT);
    if ( (int)(v11 + 0x80000000) < 0 || v11 == STATUS_PROCESS_IS_TERMINATING )
    {
      v12 = ProcessHandle;
    }
    else
    {
      ZwClose(ProcessHandle);
      v12 = 0LL;
      ProcessHandle = 0LL;
    }
    if ( v2 )
    {
      GreReleasePushLockShared(v2);
    }
    return v12;
  }
}
