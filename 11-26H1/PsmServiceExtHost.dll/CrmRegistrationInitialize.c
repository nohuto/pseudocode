/*
 * XREFs of CrmRegistrationInitialize
 * Callers:
 *     CrmGlobalsStartCrmRegistrations
 *     CrmRpcSrvRegister
 *     CrmSrvRegister
 * Callees:
 *     CempLockInitialize
 *     memset_0
 */

_QWORD *__fastcall CrmRegistrationInitialize(_QWORD *a1)
{
  _QWORD *result; // rax

  memset_0(a1, 0, 0x98uLL);
  CempLockInitialize((__int64)a1);
  result = a1 + 7;
  a1[8] = a1 + 7;
  a1[7] = a1 + 7;
  a1[4] = 0LL;
  a1[5] = 0LL;
  a1[6] = -1LL;
  return result;
}
