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
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct tagTHREADINFO *v6; // rdi
  int v7; // ecx
  char *v8; // rdx
  ULONG64 v9; // r8
  _QWORD *WOWClass; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  _QWORD *v13; // rbx
  __int64 v15; // [rsp+60h] [rbp+18h] BYREF

  EnterLeaveCritShared::EnterLeaveCritShared(&v15, 1LL);
  v6 = PtiCurrent(v5, v4);
  if ( a2 >= MmUserProbeAddress )
  {
    a2 = MmUserProbeAddress;
  }
  v7 = *(_DWORD *)a2;
  LODWORD(v15) = *(_DWORD *)a2;
  v8 = *(char **)(a2 + 8);
  if ( ((unsigned __int8)v8 & 1) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v9 = (ULONG64)&v8[(unsigned __int16)v7 + 2];
  if ( v9 <= (unsigned __int64)v8 || v9 >= MmUserProbeAddress )
  {
    ExRaiseAccessViolation();
  }
  if ( (unsigned __int16)v7 > WORD1(v15) )
  {
    if ( (v7 & 1) == 0 )
    {
      goto LABEL_13;
    }
    goto LABEL_12;
  }
  if ( (v7 & 1) != 0 )
  {
LABEL_12:
    LODWORD(v15) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 2926);
LABEL_13:
    ExRaiseAccessViolation();
  }
  WOWClass = GetWOWClass(a1, v8);
  v13 = WOWClass;
  if ( WOWClass )
  {
    v13 = (_QWORD *)(WOWClass[1] - *((_QWORD *)v6 + 65));
  }
  UserSessionSwitchLeaveCrit(v12, v11);
  return v13;
}
