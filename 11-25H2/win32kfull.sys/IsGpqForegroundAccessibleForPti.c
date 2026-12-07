/*
 * XREFs of ?IsGpqForegroundAccessibleForPti@@YAHPEAUtagTHREADINFO@@H@Z
 * Callers:
 *     ?IsGpqForegroundAccessibleCurrent@@YAHH@Z
 *     ?zzzSetCursorPos@@YA_NHH@Z
 *     CheckCursorClipAccess
 *     EditionIsGpqForegroundAccessibleCurrent
 * Callees:
 *     ?IsGpqForegroundAccessibleExplicit@@YAHHPEAUtagTHREADINFO@@UtagUIPI_INFO@@H@Z
 */

__int64 __fastcall IsGpqForegroundAccessibleForPti(struct tagTHREADINFO *a1, unsigned int a2)
{
  __int64 v2; // rax
  __int64 v3; // xmm0_8
  unsigned int v4; // r9d
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+28h] [rbp-10h]

  v2 = *((_QWORD *)a1 + 58);
  v3 = *(_QWORD *)(v2 + 296);
  v4 = *(_DWORD *)(v2 + 12) & 0x80000000;
  LODWORD(v2) = *(_DWORD *)(v2 + 304);
  v6 = v3;
  v7 = v2;
  return IsGpqForegroundAccessibleExplicit(a2, a1, (__int64)&v6, v4);
}
