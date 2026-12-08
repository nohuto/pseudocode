/*
 * XREFs of _GetWinStationInfo
 * Callers:
 *     NtUserGetWinStationInfo
 * Callees:
 *     <none>
 */

__int64 __fastcall GetWinStationInfo(PWSINFO a1, __int64 a2)
{
  __int64 UserSessionState; // rbx
  __int64 v3; // rcx
  __int64 v4; // rax
  _BYTE *v5; // r8

  UserSessionState = W32GetUserSessionState(a1, a2);
  v4 = -PsGetCurrentProcessWow64Process(v3);
  v5 = a1;
  if ( ((v4 != 0 ? 0 : 3) & (unsigned int)a1) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  if ( (unsigned __int64)a1 >= MmUserProbeAddress )
  {
    v5 = (_BYTE *)MmUserProbeAddress;
  }
  *v5 = *v5;
  v5[39] = v5[39];
  *(_OWORD *)a1->ProtocolName = *(_OWORD *)(UserSessionState + 51072);
  *(_OWORD *)&a1->ProtocolName[8] = *(_OWORD *)(UserSessionState + 51088);
  *(_QWORD *)&a1->AudioDriverName[6] = *(_QWORD *)(UserSessionState + 51104);
  return 1LL;
}
