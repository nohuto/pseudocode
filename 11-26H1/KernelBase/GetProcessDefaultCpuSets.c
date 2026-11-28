/*
 * XREFs of GetProcessDefaultCpuSets @ 0x18018F5C0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     BasepCpuSetMasksToIdList @ 0x180126CC4 (BasepCpuSetMasksToIdList.c)
 *     __chkstk_1 @ 0x1801981B5 (__chkstk_1.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

BOOL __cdecl GetProcessDefaultCpuSets(HANDLE Process, PULONG CpuSetIds, ULONG CpuSetIdCount, PULONG RequiredIdCount)
{
  unsigned __int8 v5; // di
  unsigned __int64 v8; // r9
  __int64 v9; // r10
  void *v10; // rsp
  int InformationProcess; // eax
  _QWORD ProcessInformation[8]; // [rsp+30h] [rbp+0h] BYREF

  *RequiredIdCount = 0;
  v5 = MEMORY[0x7FFE03C4];
  v8 = 8 * (unsigned int)MEMORY[0x7FFE03C4];
  v9 = v8 + 15;
  if ( v8 + 15 <= v8 )
    v9 = 0xFFFFFFFFFFFFFF0LL;
  v10 = alloca(v9 & 0xFFFFFFFFFFFFFFF0uLL);
  InformationProcess = NtQueryInformationProcess(Process, ProcessDefaultCpuSetsInformation, ProcessInformation, v8, 0LL);
  if ( InformationProcess >= 0 )
    return BasepCpuSetMasksToIdList((__int64)ProcessInformation, v5, (__int64)CpuSetIds, CpuSetIdCount, RequiredIdCount);
  BaseSetLastNTError(InformationProcess);
  return 0;
}
