/*
 * XREFs of _ForceEnableNumpadTranslation
 * Callers:
 *     NtUserForceEnableNumpadTranslation
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

__int64 __fastcall ForceEnableNumpadTranslation(int a1)
{
  __int64 v1; // rbx
  struct tagTHREADINFO *v2; // rax
  unsigned __int64 v3; // r8

  v1 = a1;
  v2 = PtiCurrent();
  v3 = *((_QWORD *)v2 + 172);
  *((_QWORD *)v2 + 172) = (v1 << 23) ^ (v3 ^ (v1 << 23)) & 0xFFFFFFFFFF7FFFFFuLL;
  return (v3 >> 23) & 1;
}
