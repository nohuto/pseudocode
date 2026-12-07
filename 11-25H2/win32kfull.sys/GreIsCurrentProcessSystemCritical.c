/*
 * XREFs of GreIsCurrentProcessSystemCritical
 * Callers:
 *     W32pProcessCallout
 *     W32pThreadCallout
 * Callees:
 *     <none>
 */

__int64 __fastcall GreIsCurrentProcessSystemCritical(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  unsigned int v4; // edi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rsi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 CurrentProcess; // rax
  __int64 v16; // rbx
  __int64 v17; // rbp

  v4 = 0;
  if ( !*(_QWORD *)(W32GetSessionState(a1, a2) + 104)
    || !*(_DWORD *)(*(_QWORD *)(W32GetSessionState(v3, v2) + 104) + 80LL) )
  {
    return 0LL;
  }
  v7 = *(_QWORD *)(W32GetSessionState(v6, v5) + 96) + 24256LL;
  GreAcquirePushLockShared(v7);
  v10 = *(_QWORD *)(W32GetSessionState(v9, v8) + 96);
  CurrentProcess = PsGetCurrentProcess(v12, v11, v13, v14);
  v16 = *(_QWORD *)(v10 + 24192);
  v17 = CurrentProcess;
  if ( v7 )
  {
    GreReleasePushLockShared(v7);
  }
  LOBYTE(v4) = v16 == v17;
  return v4;
}
