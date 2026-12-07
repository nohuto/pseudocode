/*
 * XREFs of NtUserGetDisplayAutoRotationPreferences
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     SetLastNtError
 *     UserSetLastError
 */

BOOL NtUserGetDisplayAutoRotationPreferences(ORIENTATION_PREFERENCE *pOrientation)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  ORIENTATION_PREFERENCE v4; // r8d
  _DWORD *v5; // rdx
  __int64 v7; // [rsp+58h] [rbp+10h] BYREF

  EnterLeaveCritShared::EnterLeaveCritShared(&v7, 1LL);
  v4 = *(_DWORD *)(*((_QWORD *)PtiCurrent(v3, v2) + 58) + 912LL);
  v5 = pOrientation;
  if ( (unsigned __int64)pOrientation >= MmUserProbeAddress )
  {
    v5 = (_DWORD *)MmUserProbeAddress;
  }
  *v5 = *v5;
  *pOrientation = v4;
  UserSessionSwitchLeaveCrit(MmUserProbeAddress, v5);
  return 1;
}
