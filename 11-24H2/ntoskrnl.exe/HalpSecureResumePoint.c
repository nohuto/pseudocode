/*
 * XREFs of HalpSecureResumePoint
 * Callers:
 *     <none>
 * Callees:
 *     HalpResumePoint
 */

__int64 HalpSecureResumePoint()
{
  _QWORD *v0; // rax
  ULONG_PTR v1; // rcx

  v0 = (_QWORD *)(HalpHiberProcState + 1472LL * KeGetPcr()->Prcb.Number + 240);
  v1 = v0[16];
  __writeeflags(*(_QWORD *)((char *)v0 + 68));
  _fxrstor(v0 + 32);
  return HalpResumePoint(v1);
}
