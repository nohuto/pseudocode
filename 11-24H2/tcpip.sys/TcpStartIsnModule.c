/*
 * XREFs of TcpStartIsnModule
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 TcpStartIsnModule()
{
  SystemPrng((__int64)&Md5Buffer, 64LL);
  KeInitializeSpinLock(&AfIsnLock);
  dword_140232A68 = 0;
  TcpStartedModules |= 0x200uLL;
  qword_140232A58 = (__int64)&AfIsnListHead;
  AfIsnListHead = (__int64)&AfIsnListHead;
  return 0LL;
}
