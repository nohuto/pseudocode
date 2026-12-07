/*
 * XREFs of ??$?0VSmartObjStackRef@@@?$Win32HMThreadLock@UtagMENU@@@@QEAA@AEAV?$SmartObjStackRef@UtagMENU@@@@@Z
 * Callers:
 *     NtUserThunkedMenuInfo
 *     NtUserThunkedMenuItemInfo
 *     xxxCreateWindowEx
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

_QWORD *__fastcall Win32HMThreadLock<tagMENU>::Win32HMThreadLock<tagMENU>(_QWORD *a1, __int64 a2)
{
  __int64 v2; // rbx
  struct tagTHREADINFO *v4; // rax

  v2 = *(_QWORD *)(a2 + 16);
  if ( !v2 )
  {
    v2 = **(_QWORD **)a2;
  }
  v4 = PtiCurrent((__int64)a1, a2);
  *a1 = *((_QWORD *)v4 + 57);
  *((_QWORD *)v4 + 57) = a1;
  a1[1] = v2;
  if ( v2 )
  {
    HMLockObject(v2);
  }
  return a1;
}
