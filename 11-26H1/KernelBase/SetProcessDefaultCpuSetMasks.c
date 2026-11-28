/*
 * XREFs of SetProcessDefaultCpuSetMasks @ 0x18018FA80
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     BasepCpuSetGroupAffinitiesToMasks @ 0x18018E96C (BasepCpuSetGroupAffinitiesToMasks.c)
 *     __chkstk_1 @ 0x1801981B5 (__chkstk_1.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

BOOL __cdecl SetProcessDefaultCpuSetMasks(HANDLE Process, PGROUP_AFFINITY CpuSetMasks, USHORT CpuSetMaskCount)
{
  unsigned __int64 v4; // rbx
  __int64 v5; // r9
  unsigned __int64 v6; // r9
  void *v7; // rsp
  void *v8; // rsp
  int v10; // eax
  _QWORD ProcessInformation[8]; // [rsp+20h] [rbp+0h] BYREF

  v4 = 8 * (unsigned int)MEMORY[0x7FFE03C4];
  v5 = v4 + 15;
  if ( v4 + 15 <= v4 )
    v5 = 0xFFFFFFFFFFFFFF0LL;
  v6 = v5 & 0xFFFFFFFFFFFFFFF0uLL;
  v7 = alloca(v6);
  v8 = alloca(v6);
  if ( !(unsigned int)BasepCpuSetGroupAffinitiesToMasks(
                        (__int64)CpuSetMasks,
                        CpuSetMaskCount,
                        ProcessInformation,
                        MEMORY[0x7FFE03C4]) )
    return 0;
  v10 = NtSetInformationProcess(Process, ProcessDefaultCpuSetsInformation, ProcessInformation, v4);
  if ( v10 < 0 )
  {
    BaseSetLastNTError(v10);
    return 0;
  }
  return 1;
}
