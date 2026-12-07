/*
 * XREFs of KiStartPrcbThreads
 * Callers:
 *     KiInitializeKernel
 * Callees:
 *     KiStartPrcbThread
 */

_QWORD *__fastcall KiStartPrcbThreads(__int64 a1)
{
  KiStartPrcbThread(*(_QWORD *)(a1 + 14392), a1);
  return KiStartPrcbThread(*(_QWORD *)(a1 + 36480), a1);
}
