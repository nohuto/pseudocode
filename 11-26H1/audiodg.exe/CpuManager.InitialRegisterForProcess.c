/*
 * XREFs of ?InitialRegisterForProcess@CpuManager@@EEAAJPEAXPEAURegistrationData@HandleRegistrations@1@@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall CpuManager::InitialRegisterForProcess(
        CpuManager *this,
        void *a2,
        struct CpuManager::HandleRegistrations::RegistrationData *a3)
{
  HANDLE CurrentProcess; // rbx
  HANDLE v7; // rax
  signed int LastError; // eax
  unsigned int v9; // edi
  __int64 v10; // rcx
  unsigned int v11; // r9d
  NTSTATUS v12; // edi
  HANDLE TargetHandle; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v15; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD ProcessInformation[33]; // [rsp+58h] [rbp-A8h] BYREF

  TargetHandle = 0LL;
  memset_0(&v15, 0, 0x108uLL);
  CurrentProcess = GetCurrentProcess();
  v7 = GetCurrentProcess();
  if ( DuplicateHandle(v7, a2, CurrentProcess, &TargetHandle, 0x2000u, 0, 0) )
  {
    v10 = *((unsigned __int16 *)this + 272);
    ProcessInformation[v10] |= *((_QWORD *)this + 69);
    v11 = v15;
    if ( v15 <= (int)v10 + 1 )
    {
      v11 = v10 + 1;
    }
    v15 = v11;
    v12 = NtSetInformationProcess(TargetHandle, ProcessAllowedCpuSetsInformation, ProcessInformation, 8 * v11);
    if ( v12 >= 0 )
    {
      v12 = RtlPublishWnfStateData(WNF_AUDC_CPUSET_ID, 0LL, (char *)this + 544, 0x10u, TargetHandle);
      if ( v12 >= 0 )
      {
        v12 = RtlPublishWnfStateData(WNF_AUDC_CPUSET_ID_SYSTEM, 0LL, (char *)this + 560, 4u, 0LL);
        if ( v12 >= 0 )
        {
          v9 = 0;
          *(_QWORD *)a3 = TargetHandle;
          return v9;
        }
      }
      NtSetInformationProcess(TargetHandle, ProcessAllowedCpuSetsInformation, 0LL, 0);
      RtlPublishWnfStateData(WNF_AUDC_CPUSET_ID_SYSTEM, 0LL, (char *)this + 560, 4u, 0LL);
    }
    v9 = v12 | 0x10000000;
  }
  else
  {
    LastError = GetLastError();
    v9 = LastError;
    if ( LastError > 0 )
    {
      v9 = (unsigned __int16)LastError | 0x80070000;
    }
  }
  if ( TargetHandle )
  {
    CloseHandle(TargetHandle);
  }
  return v9;
}
