/*
 * XREFs of NtUserSetFullscreenMagnifierOffsetsDWMUpdated
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     DwmAsyncMagnSetFullscreenMagnifierOffsetsDWMUpdated
 */

unsigned __int64 __fastcall NtUserSetFullscreenMagnifierOffsetsDWMUpdated(__int64 a1, __int64 a2, float a3)
{
  float v3; // xmm1_4
  int v4; // edi
  __int64 **v5; // rax
  __int64 v6; // rbx
  __int64 v7; // rcx
  void *v8; // rax

  v4 = a1;
  v5 = *(__int64 ***)(*((_QWORD *)PtiCurrent(a1, a2) + 62) + 8LL);
  v6 = **v5;
  v8 = (void *)ReferenceDwmApiPort(v7, *v5);
  return (unsigned __int64)(unsigned int)~DwmAsyncMagnSetFullscreenMagnifierOffsetsDWMUpdated(
                                            v8,
                                            v6,
                                            v4,
                                            v3,
                                            SLODWORD(a3)) >> 31;
}
