/*
 * XREFs of TcpStartIsnModule @ 0x1401557F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 TcpStartIsnModule()
{
  SystemPrng(&Md5Buffer, 64LL);
  KeInitializeSpinLock(&AfIsnLock);
  dword_140232968 = 0;
  TcpStartedModules |= 0x200uLL;
  qword_140232978 = (__int64)&AfIsnListHead;
  AfIsnListHead = (__int64)&AfIsnListHead;
  return 0LL;
}
