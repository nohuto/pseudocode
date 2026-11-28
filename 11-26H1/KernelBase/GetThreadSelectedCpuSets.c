/*
 * XREFs of GetThreadSelectedCpuSets @ 0x180126BF0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     BasepCpuSetMasksToIdList @ 0x180126CC4 (BasepCpuSetMasksToIdList.c)
 *     __chkstk_1 @ 0x1801981B5 (__chkstk_1.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

BOOL __cdecl GetThreadSelectedCpuSets(HANDLE Thread, PULONG CpuSetIds, ULONG CpuSetIdCount, PULONG RequiredIdCount)
{
  unsigned __int8 v5; // di
  int v7; // r15d
  unsigned __int64 v8; // r9
  __int64 v9; // r10
  void *v10; // rsp
  int InformationThread; // eax
  _QWORD ThreadInformation[8]; // [rsp+30h] [rbp+0h] BYREF

  *RequiredIdCount = 0;
  v5 = MEMORY[0x7FFE03C4];
  v7 = (int)CpuSetIds;
  v8 = 8 * (unsigned int)MEMORY[0x7FFE03C4];
  v9 = v8 + 15;
  if ( v8 + 15 <= v8 )
    v9 = 0xFFFFFFFFFFFFFF0LL;
  v10 = alloca(v9 & 0xFFFFFFFFFFFFFFF0uLL);
  InformationThread = NtQueryInformationThread(Thread, ThreadSelectedCpuSets, ThreadInformation, v8, 0LL);
  if ( InformationThread >= 0 )
    return BasepCpuSetMasksToIdList((unsigned int)ThreadInformation, v5, v7, CpuSetIdCount, (__int64)RequiredIdCount);
  BaseSetLastNTError(InformationThread);
  return 0;
}
