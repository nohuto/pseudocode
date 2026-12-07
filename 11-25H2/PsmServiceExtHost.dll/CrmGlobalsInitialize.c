/*
 * XREFs of CrmGlobalsInitialize
 * Callers:
 *     PsmCrmCleanup
 *     PsmCrmStart
 * Callees:
 *     CempLockInitialize
 *     memset_0
 */

__int64 CrmGlobalsInitialize()
{
  __int64 result; // rax

  memset_0(&CrmGlobals, 0, 0x3B8uLL);
  CempLockInitialize((__int64)&stru_1800EAAC8);
  Parent = 0LL;
  CempLockInitialize((__int64)&CrmGlobals);
  CempLockInitialize((__int64)&SRWLock);
  Tree = 0LL;
  CempLockInitialize((__int64)&stru_1800EAB98);
  CempLockInitialize((__int64)&stru_1800EAB08);
  *(_OWORD *)&Context.Ptr = 0LL;
  qword_1800EAB60 = 0LL;
  *(_OWORD *)&Timer = 0LL;
  xmmword_1800EAB50 = 0LL;
  CempLockInitialize((__int64)&Context);
  result = 0LL;
  xmmword_1800EAB50 = 0LL;
  qword_1800EAB60 = 0LL;
  return result;
}
