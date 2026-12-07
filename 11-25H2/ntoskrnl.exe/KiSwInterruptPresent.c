/*
 * XREFs of KiSwInterruptPresent
 * Callers:
 *     KeCheckedKernelInitialize
 *     KeFreeInitializationCode
 *     KiFilterFiberContext
 *     KiLockExtendedServiceTable
 *     KiVerifyXcpt15
 *     sub_140BF6610
 * Callees:
 *     <none>
 */

__int64 KiSwInterruptPresent()
{
  return *(_QWORD *)&HvlpVsmVtlCallVa == 0LL ? 0xC0000001 : 0;
}
