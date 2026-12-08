/*
 * XREFs of _GetWinStationInfo
 * Callers:
 *     NtUserGetWinStationInfo
 * Callees:
 *     <none>
 */

__int64 __fastcall GetWinStationInfo(PWSINFO a1)
{
  __int64 UserSessionState; // rbx
  __int64 v2; // rcx
  __int64 v3; // rax
  _BYTE *v4; // r8

  UserSessionState = W32GetUserSessionState(a1);
  v3 = -PsGetCurrentProcessWow64Process(v2);
  v4 = a1;
  if ( ((v3 != 0 ? 0 : 3) & (unsigned int)a1) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  if ( (unsigned __int64)a1 >= MmUserProbeAddress )
  {
    v4 = (_BYTE *)MmUserProbeAddress;
  }
  *v4 = *v4;
  v4[39] = v4[39];
  *(_OWORD *)a1->ProtocolName = *(_OWORD *)(UserSessionState + 51072);
  *(_OWORD *)&a1->ProtocolName[8] = *(_OWORD *)(UserSessionState + 51088);
  *(_QWORD *)&a1->AudioDriverName[6] = *(_QWORD *)(UserSessionState + 51104);
  return 1LL;
}
