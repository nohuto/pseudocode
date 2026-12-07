/*
 * XREFs of ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@PEAUHMENU__@@@Z
 * Callers:
 *     NtUserCreateWindowEx
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

_QWORD *__fastcall SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(_QWORD *a1, __int64 a2)
{
  struct tagTHREADINFO *v4; // rax
  _QWORD *result; // rax

  v4 = PtiCurrent((__int64)a1, a2);
  a1[1] = 0LL;
  *a1 = gSmartObjNullRef;
  a1[1] = *((_QWORD *)v4 + 221);
  *((_QWORD *)v4 + 221) = a1 + 1;
  result = a1;
  a1[2] = a2;
  return result;
}
