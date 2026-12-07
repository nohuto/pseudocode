/*
 * XREFs of MiInitializeNumaRangesTemporary
 * Callers:
 *     MiInitNucleus
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

void *MiInitializeNumaRangesTemporary()
{
  void *result; // rax

  qword_140E2DC90 = -1LL;
  guard_dispatch_icall_no_overrides(30LL);
  result = &unk_140E2DC80;
  qword_140E2DCA0 = &unk_140E2DC80;
  return result;
}
