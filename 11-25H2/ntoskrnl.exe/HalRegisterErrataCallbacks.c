/*
 * XREFs of HalRegisterErrataCallbacks
 * Callers:
 *     <none>
 * Callees:
 *     EmpProviderRegister
 */

__int64 HalRegisterErrataCallbacks()
{
  __int64 v1; // [rsp+40h] [rbp+8h] BYREF

  return EmpProviderRegister(0LL, 0LL, 0, (__int64)&off_140006480, 6u, &v1);
}
