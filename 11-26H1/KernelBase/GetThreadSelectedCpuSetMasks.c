/*
 * XREFs of GetThreadSelectedCpuSetMasks @ 0x18018CB00
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     BasepCpuSetMasksToGroupAffinities @ 0x18018EA78 (BasepCpuSetMasksToGroupAffinities.c)
 *     __chkstk_1 @ 0x1801981B5 (__chkstk_1.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

BOOL __cdecl GetThreadSelectedCpuSetMasks(
        HANDLE Thread,
        PGROUP_AFFINITY CpuSetMasks,
        USHORT CpuSetMaskCount,
        PUSHORT RequiredMaskCount)
{
  unsigned __int8 v4; // bl
  int v7; // r15d
  unsigned __int64 v8; // r9
  __int64 v9; // r10
  void *v10; // rsp
  int InformationThread; // eax
  _QWORD ThreadInformation[8]; // [rsp+30h] [rbp+0h] BYREF

  v4 = MEMORY[0x7FFE03C4];
  v7 = (int)CpuSetMasks;
  v8 = 8 * (unsigned int)MEMORY[0x7FFE03C4];
  v9 = v8 + 15;
  if ( v8 + 15 <= v8 )
    v9 = 0xFFFFFFFFFFFFFF0LL;
  v10 = alloca(v9 & 0xFFFFFFFFFFFFFFF0uLL);
  InformationThread = NtQueryInformationThread(Thread, ThreadSelectedCpuSets, ThreadInformation, v8, 0LL);
  if ( InformationThread >= 0 )
    return BasepCpuSetMasksToGroupAffinities(
             (unsigned int)ThreadInformation,
             v4,
             v7,
             CpuSetMaskCount,
             (__int64)RequiredMaskCount);
  BaseSetLastNTError(InformationThread);
  return 0;
}
