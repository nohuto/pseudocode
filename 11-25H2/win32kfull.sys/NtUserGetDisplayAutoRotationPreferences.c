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
  ORIENTATION_PREFERENCE v2; // r8d
  _DWORD *v3; // rdx
  __int64 v5; // [rsp+58h] [rbp+10h] BYREF

  EnterLeaveCritShared::EnterLeaveCritShared(&v5, 1LL);
  v2 = *(_DWORD *)(*((_QWORD *)PtiCurrent() + 58) + 912LL);
  v3 = pOrientation;
  if ( (unsigned __int64)pOrientation >= MmUserProbeAddress )
  {
    v3 = (_DWORD *)MmUserProbeAddress;
  }
  *v3 = *v3;
  *pOrientation = v2;
  UserSessionSwitchLeaveCrit(MmUserProbeAddress, v3);
  return 1;
}
