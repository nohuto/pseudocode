/*
 * XREFs of ?CitpSetViewEngagementInfo@@YAJPEAT_CIT_SI_INFOFLAGS@@PEAT_CIT_SI_INFO@@@Z
 * Callers:
 *     CitSetInfo
 * Callees:
 *     ??0CLockProcessByPid@@QEAA@PEAXKKW4LockProcessOptions@@_K@Z
 *     ?CitpInteractionSummaryEnsure@@YAPEAU_CIT_INTERACTION_SUMMARY@@PEAU_CIT_IMPACT_CONTEXT@@PEAU_CIT_PROCESS@@G@Z
 *     ?CitpLogFailureWorker@@YAXJPEBDI@Z
 *     ?CitpProcessEnsureContext@@YAPEAU_CIT_PROCESS@@PEAUtagPROCESSINFO@@@Z
 *     ?GetProcessInfo@CLockProcessByPid@@QEBAPEAUtagPROCESSINFO@@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

__int64 __fastcall CitpSetViewEngagementInfo(union _CIT_SI_INFOFLAGS *a1, union _CIT_SI_INFO *a2, __int64 a3)
{
  struct _CIT_IMPACT_CONTEXT *v4; // rdi
  __int64 v5; // r9
  __int128 *v6; // rdx
  struct tagPROCESSINFO *ProcessInfo; // rax
  struct tagPROCESSINFO *v8; // rbx
  struct _CIT_INTERACTION_SUMMARY *v9; // rax
  PVOID v10; // rcx
  __int128 v12; // [rsp+38h] [rbp-70h]
  _BYTE v13[8]; // [rsp+50h] [rbp-58h] BYREF
  int v14; // [rsp+58h] [rbp-50h]
  char v15; // [rsp+64h] [rbp-44h]
  PVOID Object; // [rsp+68h] [rbp-40h]
  HANDLE Handle; // [rsp+70h] [rbp-38h]
  __int64 v18; // [rsp+80h] [rbp-28h]

  v4 = *(struct _CIT_IMPACT_CONTEXT **)(*(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 20088) + 32LL);
  v6 = *(__int128 **)a2;
  if ( (*(_QWORD *)a2 & 3) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v12 = *v6;
  CLockProcessByPid::CLockProcessByPid((__int64)v13, (int)*((_QWORD *)v6 + 1), 0x2000, v5, 1, 0LL);
  if ( v14 >= 0 )
  {
    ProcessInfo = (struct tagPROCESSINFO *)CLockProcessByPid::GetProcessInfo((CLockProcessByPid *)v13);
    v8 = ProcessInfo;
    if ( ProcessInfo )
    {
      if ( CitpProcessEnsureContext(ProcessInfo) )
      {
        v9 = CitpInteractionSummaryEnsure(v4, *((struct _CIT_PROCESS ****)v8 + 115), 1LL);
        if ( v9 )
        {
          *((_QWORD *)v9 + 2) |= v12;
        }
        **((_QWORD **)v8 + 115) = v12;
      }
    }
  }
  v10 = Object;
  if ( Object )
  {
    if ( (v15 & 8) != 0 )
    {
      *((_QWORD *)PtiCurrent() + 48) = v18;
      v10 = Object;
    }
    ObfDereferenceObject(v10);
    Object = 0LL;
    if ( Handle )
    {
      ZwClose(Handle);
    }
  }
  return 0LL;
}
