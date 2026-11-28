/*
 * XREFs of SetProcessDefaultCpuSets @ 0x180190F50
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     BasepCpuSetIdListToMasks @ 0x18018FC04 (BasepCpuSetIdListToMasks.c)
 *     __chkstk_1 @ 0x1801993B3 (__chkstk_1.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

BOOL __cdecl SetProcessDefaultCpuSets(HANDLE Process, const ULONG *CpuSetIds, ULONG CpuSetIdCount)
{
  unsigned __int64 v4; // rbx
  __int64 v5; // r10
  void *v6; // rsp
  int v7; // eax
  _QWORD ProcessInformation[4]; // [rsp+20h] [rbp+0h] BYREF

  v4 = 8 * (unsigned int)MEMORY[0x7FFE03C4];
  v5 = v4 + 15;
  if ( v4 + 15 <= v4 )
    v5 = 0xFFFFFFFFFFFFFF0LL;
  v6 = alloca(v5 & 0xFFFFFFFFFFFFFFF0uLL);
  if ( (unsigned int)BasepCpuSetIdListToMasks((__int64)CpuSetIds, CpuSetIdCount, ProcessInformation, MEMORY[0x7FFE03C4]) )
  {
    v7 = NtSetInformationProcess(Process, ProcessDefaultCpuSetsInformation, ProcessInformation, v4);
    if ( v7 >= 0 )
      return 1;
    BaseSetLastNTError(v7);
  }
  return 0;
}
