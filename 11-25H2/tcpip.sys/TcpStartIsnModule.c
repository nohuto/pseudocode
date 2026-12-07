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
  dword_140232968 = 0;
  TcpStartedModules |= 0x200uLL;
  qword_140232978 = (__int64)&AfIsnListHead;
  AfIsnListHead = (__int64)&AfIsnListHead;
  return 0LL;
}
