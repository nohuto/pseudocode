/*
 * XREFs of KiVerifyScopes
 * Callers:
 *     KeInitSystem
 * Callees:
 *     KeBugCheckEx
 *     KeExpandKernelStackAndCalloutEx
 */

NTSTATUS KiVerifyScopes()
{
  NTSTATUS result; // eax

  result = KeExpandKernelStackAndCalloutEx(KiVerifyScopesExecute, 0LL, 0xC000uLL, 1u, 0LL);
  if ( result < 0 )
  {
    KeBugCheckEx(0x32u, result, 0x5356694BuLL, 0LL, 0LL);
  }
  return result;
}
