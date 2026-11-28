/*
 * XREFs of SetProcessDefaultCpuSets @ 0x18018FB60
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     BasepCpuSetIdListToMasks @ 0x18018E9F0 (BasepCpuSetIdListToMasks.c)
 *     __chkstk_1 @ 0x1801981B5 (__chkstk_1.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

BOOL __cdecl SetProcessDefaultCpuSets(HANDLE Process, const ULONG *CpuSetIds, ULONG CpuSetIdCount)
{
  unsigned __int64 v4; // rbx
  __int64 v5; // r9
  unsigned __int64 v6; // r9
  void *v7; // rsp
  void *v8; // rsp
  int v9; // eax
  _QWORD ProcessInformation[8]; // [rsp+20h] [rbp+0h] BYREF

  v4 = 8 * (unsigned int)MEMORY[0x7FFE03C4];
  v5 = v4 + 15;
  if ( v4 + 15 <= v4 )
    v5 = 0xFFFFFFFFFFFFFF0LL;
  v6 = v5 & 0xFFFFFFFFFFFFFFF0uLL;
  v7 = alloca(v6);
  v8 = alloca(v6);
  if ( (unsigned int)BasepCpuSetIdListToMasks((__int64)CpuSetIds, CpuSetIdCount, ProcessInformation, MEMORY[0x7FFE03C4]) )
  {
    v9 = NtSetInformationProcess(Process, ProcessDefaultCpuSetsInformation, ProcessInformation, v4);
    if ( v9 >= 0 )
      return 1;
    BaseSetLastNTError(v9);
  }
  return 0;
}
