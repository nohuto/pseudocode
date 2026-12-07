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

__int64 __fastcall CrmRegistrationInitialize(__int64 a1)
{
  __int64 result; // rax

  memset_0((void *)a1, 0, 0x98uLL);
  CempLockInitialize(a1);
  *(_QWORD *)(a1 + 64) = a1 + 56;
  *(_QWORD *)(a1 + 56) = a1 + 56;
  result = 0LL;
  *(_OWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 48) = -1LL;
  return result;
}
