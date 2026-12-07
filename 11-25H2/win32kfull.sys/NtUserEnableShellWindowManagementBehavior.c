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
  LOGICAL v4; // ebx
  __int64 v5; // rdx
  struct tagTHREADINFO *v6; // rdi
  __int64 v7; // rbp
  int v8; // r15d
  int v9; // eax
  __int64 v10; // rdx
  ShellWindowManagement *v11; // rcx
  int v12; // ecx
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v16; // edi

  v2 = Param2;
  v3 = Param1;
  EnterCrit(0LL, 0LL);
  v4 = 0;
  v6 = PtiCurrent();
  v7 = *((_QWORD *)v6 + 62);
  v8 = *(_DWORD *)(v7 + 5480);
  if ( (v2 & 0xC) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 7863);
  }
  LOBYTE(v9) = IAMThreadAccessGranted(v6, v5);
  if ( !v9 )
  {
    v12 = 5;
LABEL_5:
    UserSetLastError(v12);
    UserSessionSwitchLeaveCrit(v14, v13);
    return 0;
  }
  if ( (v2 & 0x8FFFF800) != 0 )
  {
    v12 = 87;
    goto LABEL_5;
  }
  v16 = v2 & v3 | v8 & ~v3;
  if ( !v16 || ShellWindowManagement::Registered(v11) )
  {
    *(_DWORD *)(v7 + 5480) = v16;
    v4 = 1;
  }
  else
  {
    *(_DWORD *)(v7 + 5480) = 0;
    UserSetLastError(5023);
  }
  UserSessionSwitchLeaveCrit(v11, v10);
  return v4;
}
