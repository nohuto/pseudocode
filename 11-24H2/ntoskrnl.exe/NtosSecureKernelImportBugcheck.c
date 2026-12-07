/*
 * XREFs of NtosSecureKernelImportBugcheck
 * Callers:
 *     <none>
 * Callees:
 *     KeBugCheckEx
 */

void __noreturn NtosSecureKernelImportBugcheck()
{
  KeBugCheckEx(0x123u, 0LL, 0LL, 0LL, 0LL);
}
