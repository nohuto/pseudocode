/*
 * XREFs of DpiFdoCleanupMipiDsi
 * Callers:
 *     DpiFdoInitializeMipiDsi
 *     DpiFdoResetFdo
 *     DpiFdoStartAdapter
 * Callees:
 *     _guard_dispatch_icall
 */

void (__fastcall *__fastcall DpiFdoCleanupMipiDsi(__int64 a1))(_QWORD)
{
  void (__fastcall *result)(_QWORD); // rax

  result = *(void (__fastcall **)(_QWORD))(a1 + 5632);
  if ( result )
  {
    result(*(_QWORD *)(a1 + 5616));
    result = 0LL;
    *(_OWORD *)(a1 + 5608) = 0LL;
    *(_OWORD *)(a1 + 5624) = 0LL;
    *(_OWORD *)(a1 + 5640) = 0LL;
    *(_QWORD *)(a1 + 5656) = 0LL;
  }
  return result;
}
