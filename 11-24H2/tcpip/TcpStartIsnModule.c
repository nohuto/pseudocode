/*
 * XREFs of TcpStartIsnModule @ 0x140155A10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 TcpStartIsnModule()
{
  SystemPrng(&Md5Buffer, 64LL);
  KeInitializeSpinLock(&AfIsnLock);
  dword_140232A68 = 0;
  TcpStartedModules |= 0x200uLL;
  qword_140232A58 = (__int64)&AfIsnListHead;
  AfIsnListHead = (__int64)&AfIsnListHead;
  return 0LL;
}
