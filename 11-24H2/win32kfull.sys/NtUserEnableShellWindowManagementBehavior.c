/*
 * XREFs of NtUserEnableShellWindowManagementBehavior
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?Registered@ShellWindowManagement@@YA_NXZ
 *     IAMThreadAccessGranted
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserSetLastError
 */

LOGICAL NtUserEnableShellWindowManagementBehavior(ULONG_PTR Param1, ULONG_PTR Param2)
{
  int v2; // r14d
  int v3; // esi
  __int64 v4; // rdx
  __int64 v5; // rcx
  LOGICAL v6; // ebx
  struct tagTHREADINFO *v7; // rdi
  __int64 v8; // rbp
  int v9; // r15d
  int v10; // eax
  __int64 v11; // rdx
  ShellWindowManagement *v12; // rcx
  int v13; // ecx
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v17; // edi

  v2 = Param2;
  v3 = Param1;
  EnterCrit(0LL, 0LL);
  v6 = 0;
  v7 = PtiCurrent(v5, v4);
  v8 = *((_QWORD *)v7 + 62);
  v9 = *(_DWORD *)(v8 + 5480);
  if ( (v2 & 0xC) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 7846);
  }
  LOBYTE(v10) = IAMThreadAccessGranted(v7);
  if ( !v10 )
  {
    v13 = 5;
LABEL_5:
    UserSetLastError(v13);
    UserSessionSwitchLeaveCrit(v15, v14);
    return 0;
  }
  if ( (v2 & 0x8FFFF800) != 0 )
  {
    v13 = 87;
    goto LABEL_5;
  }
  v17 = v2 & v3 | v9 & ~v3;
  if ( !v17 || ShellWindowManagement::Registered(v12, v11) )
  {
    *(_DWORD *)(v8 + 5480) = v17;
    v6 = 1;
  }
  else
  {
    *(_DWORD *)(v8 + 5480) = 0;
    UserSetLastError(5023);
  }
  UserSessionSwitchLeaveCrit(v12, v11);
  return v6;
}
