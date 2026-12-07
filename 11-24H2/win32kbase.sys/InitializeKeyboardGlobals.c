/*
 * XREFs of ?InitializeKeyboardGlobals@@YAJXZ
 * Callers:
 *     ?InitializeInputGlobals@@YAJXZ
 * Callees:
 *     ApiSetEditionGetExecutionEvironment
 */

__int64 __fastcall InitializeKeyboardGlobals(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rax
  __int64 v3; // rbx
  int ExecutionEvironment; // eax
  __int128 v6; // [rsp+20h] [rbp-20h]

  UserSessionState = W32GetUserSessionState(a1, a2);
  *(_QWORD *)&v6 = 0x3000C00010004LL;
  *((_QWORD *)&v6 + 1) = 104LL;
  v3 = UserSessionState + 13848;
  *(_OWORD *)(UserSessionState + 13848) = v6;
  *(_QWORD *)(UserSessionState + 13864) = 0xFA00020000LL;
  *(_DWORD *)(UserSessionState + 13872) = 65536030;
  *(_QWORD *)(UserSessionState + 14992) = &unk_1402691A8;
  *(_DWORD *)(UserSessionState + 15300) = -1;
  *(_DWORD *)(UserSessionState + 15304) = -1;
  *(_DWORD *)(UserSessionState + 13892) = 15;
  *(_DWORD *)(UserSessionState + 13932) = -1;
  *(_DWORD *)(UserSessionState + 15000) = 9502864;
  *(_DWORD *)(UserSessionState + 15052) = 1;
  *(_QWORD *)(UserSessionState + 15312) = -1LL;
  *(_WORD *)(UserSessionState + 15349) = 4359;
  ExecutionEvironment = ApiSetEditionGetExecutionEvironment();
  *(_BYTE *)(v3 + 1227) = 0;
  *(_BYTE *)(v3 + 1680) = ExecutionEvironment == 2;
  return 0LL;
}
