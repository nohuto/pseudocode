/*
 * XREFs of ExpandedMonitorSpace
 * Callers:
 *     _GetPointerDeviceRects
 *     GetHimetricScaleForMonitor
 *     VirtualizeMultiMonDigitizerSize
 * Callees:
 *     ExpandMonitorSpaceVertex
 */

__int64 __fastcall ExpandedMonitorSpace(__int64 a1, __int64 a2)
{
  unsigned __int16 v2; // di
  unsigned __int16 v4; // bx
  __int64 v5; // rcx
  __int64 UserSessionState; // rax
  __int128 v8; // [rsp+20h] [rbp-18h]

  v2 = a2;
  v4 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(GetDispInfo(a1, a2) + 104) + 40LL) + 62LL);
  UserSessionState = W32GetUserSessionState(v5);
  *(_OWORD *)a1 = 0LL;
  v8 = *(_OWORD *)(**(_QWORD **)(UserSessionState + 44480) + 24LL);
  *(_QWORD *)a1 = ExpandMonitorSpaceVertex(v2, v4, *(_QWORD *)(**(_QWORD **)(UserSessionState + 44480) + 24LL));
  *(_QWORD *)(a1 + 8) = ExpandMonitorSpaceVertex(v2, v4, *((__int64 *)&v8 + 1));
  return a1;
}
