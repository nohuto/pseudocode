/*
 * XREFs of NtUserEvent
 * Callers:
 *     <none>
 * Callees:
 *     xxxCsEvent
 */

__int64 __fastcall NtUserEvent(unsigned __int16 *a1)
{
  __int64 v1; // rcx
  unsigned int v2; // ebx
  __int64 CurrentProcessWow64Process; // rax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int16 v8; // [rsp+20h] [rbp-18h]

  EnterCrit(0LL, 0LL);
  if ( ((PsGetCurrentProcessWow64Process(v1) != 0 ? 0 : 3) & (unsigned int)a1) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v2 = a1[3];
  v8 = a1[3];
  CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(MmUserProbeAddress);
  ProbeForRead(a1 + 4, v2, CurrentProcessWow64Process != 0 ? 1 : 4);
  v4 = xxxCsEvent(a1, v8);
  UserSessionSwitchLeaveCrit(v6, v5);
  return v4;
}
