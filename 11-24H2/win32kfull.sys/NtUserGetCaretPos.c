/*
 * XREFs of NtUserGetCaretPos
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     SetLastNtError
 */

BOOL NtUserGetCaretPos(LPPOINT lpPoint)
{
  _BYTE *v1; // rdx
  __int64 v2; // rdx
  __int64 v5; // [rsp+58h] [rbp+10h]
  __int64 v6; // [rsp+60h] [rbp+18h] BYREF
  struct tagTHREADINFO *v7; // [rsp+68h] [rbp+20h]

  EnterLeaveCritShared::EnterLeaveCritShared(&v6, 1LL);
  v1 = lpPoint;
  if ( (unsigned __int64)lpPoint >= MmUserProbeAddress )
  {
    v1 = (_BYTE *)MmUserProbeAddress;
  }
  *v1 = *v1;
  v1[7] = v1[7];
  v7 = PtiCurrent(MmUserProbeAddress, (__int64)v1);
  v5 = *((_QWORD *)v7 + 59);
  lpPoint->x = *(_DWORD *)(v5 + 428);
  lpPoint->y = *(_DWORD *)(v5 + 432);
  UserSessionSwitchLeaveCrit(lpPoint, v2);
  return 1;
}
