/*
 * XREFs of NtUserGetWOWClass
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _GetWOWClass
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

_QWORD *__fastcall NtUserGetWOWClass(__int64 a1, ULONG64 a2)
{
  struct tagTHREADINFO *v4; // rdi
  int v5; // ecx
  char *v6; // rdx
  ULONG64 v7; // r8
  _QWORD *WOWClass; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  _QWORD *v11; // rbx
  __int64 v13; // [rsp+60h] [rbp+18h] BYREF

  EnterLeaveCritShared::EnterLeaveCritShared(&v13, 1LL);
  v4 = PtiCurrent();
  if ( a2 >= MmUserProbeAddress )
  {
    a2 = MmUserProbeAddress;
  }
  v5 = *(_DWORD *)a2;
  LODWORD(v13) = *(_DWORD *)a2;
  v6 = *(char **)(a2 + 8);
  if ( ((unsigned __int8)v6 & 1) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v7 = (ULONG64)&v6[(unsigned __int16)v5 + 2];
  if ( v7 <= (unsigned __int64)v6 || v7 >= MmUserProbeAddress )
  {
    ExRaiseAccessViolation();
  }
  if ( (unsigned __int16)v5 > WORD1(v13) )
  {
    if ( (v5 & 1) == 0 )
    {
      goto LABEL_13;
    }
    goto LABEL_12;
  }
  if ( (v5 & 1) != 0 )
  {
LABEL_12:
    LODWORD(v13) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 2927);
LABEL_13:
    ExRaiseAccessViolation();
  }
  WOWClass = GetWOWClass(a1, v6);
  v11 = WOWClass;
  if ( WOWClass )
  {
    v11 = (_QWORD *)(WOWClass[1] - *((_QWORD *)v4 + 65));
  }
  UserSessionSwitchLeaveCrit(v10, v9);
  return v11;
}
