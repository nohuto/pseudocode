/*
 * XREFs of ?AddingResource@CpuManager@@EEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IdentifyCpuSets@@YAJPEAU_CpuSet@@PEAUCpuGroupMask@@PEAK@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall CpuManager::AddingResource(CpuManager *this)
{
  NTSTATUS v1; // esi
  __int64 v3; // rcx
  unsigned int v4; // ebx
  HANDLE CurrentProcess; // rax
  __int64 result; // rax
  int Buffer[4]; // [rsp+30h] [rbp-148h] BYREF
  unsigned int v8; // [rsp+40h] [rbp-138h] BYREF
  _QWORD ProcessInformation[33]; // [rsp+48h] [rbp-130h] BYREF

  v1 = 0;
  if ( _InterlockedIncrement((volatile signed __int32 *)this + 68) != 1 )
  {
    goto LABEL_9;
  }
  memset_0(&v8, 0, 0x108uLL);
  v1 = IdentifyCpuSets(
         (CpuManager *)((char *)this + 280),
         (CpuManager *)((char *)this + 544),
         (unsigned int *)this + 140);
  if ( v1 < 0 )
  {
    goto LABEL_10;
  }
  v1 = NtSetSystemInformation(SystemAllowedCpuSetsInformation, (char *)this + 288, 8 * *((_DWORD *)this + 70));
  if ( v1 < 0 )
  {
    goto LABEL_10;
  }
  v3 = *((unsigned __int16 *)this + 272);
  ProcessInformation[v3] |= *((_QWORD *)this + 69);
  v4 = v8;
  if ( v8 <= (int)v3 + 1 )
  {
    v4 = v3 + 1;
  }
  v8 = v4;
  CurrentProcess = GetCurrentProcess();
  v1 = NtSetInformationProcess(CurrentProcess, ProcessAllowedCpuSetsInformation, ProcessInformation, 8 * v4);
  if ( v1 < 0 || (v1 = RtlPublishWnfStateData(WNF_AUDC_CPUSET_ID_SYSTEM, 0LL, (char *)this + 560, 4u, 0LL), v1 < 0) )
  {
    NtSetSystemInformation(SystemAllowedCpuSetsInformation, 0LL, 0);
    Buffer[0] = -1;
    RtlPublishWnfStateData(WNF_AUDC_CPUSET_ID_SYSTEM, 0LL, Buffer, 4u, 0LL);
  }
  else
  {
LABEL_9:
    _InterlockedIncrement((volatile signed __int32 *)this + 68);
  }
LABEL_10:
  _InterlockedDecrement((volatile signed __int32 *)this + 68);
  result = 0LL;
  if ( v1 < 0 )
  {
    return v1 | 0x10000000u;
  }
  return result;
}
