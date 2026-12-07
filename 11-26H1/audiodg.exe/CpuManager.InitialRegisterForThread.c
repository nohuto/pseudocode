/*
 * XREFs of ?InitialRegisterForThread@CpuManager@@EEAAJPEAXPEAURegistrationData@HandleRegistrations@1@@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall CpuManager::InitialRegisterForThread(
        CpuManager *this,
        void *a2,
        struct CpuManager::HandleRegistrations::RegistrationData *a3)
{
  HANDLE CurrentProcess; // rbx
  HANDLE v7; // rax
  signed int LastError; // eax
  unsigned int v9; // ebx
  HANDLE v10; // rcx
  __int64 v11; // rcx
  unsigned int v12; // r9d
  NTSTATUS v13; // ebx
  HANDLE TargetHandle; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v16; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD ThreadInformation[33]; // [rsp+58h] [rbp-A8h] BYREF

  TargetHandle = 0LL;
  memset_0(&v16, 0, 0x108uLL);
  CurrentProcess = GetCurrentProcess();
  v7 = GetCurrentProcess();
  if ( !DuplicateHandle(v7, a2, CurrentProcess, &TargetHandle, 0x400u, 0, 0) )
  {
    LastError = GetLastError();
    v9 = LastError;
    if ( LastError > 0 )
    {
      v9 = (unsigned __int16)LastError | 0x80070000;
    }
    goto LABEL_4;
  }
  v11 = *((unsigned __int16 *)this + 272);
  ThreadInformation[v11] |= *((_QWORD *)this + 69);
  v12 = v16;
  if ( v16 <= (int)v11 + 1 )
  {
    v12 = v11 + 1;
  }
  v16 = v12;
  v13 = NtSetInformationThread(TargetHandle, ThreadSelectedCpuSets, ThreadInformation, 8 * v12);
  if ( v13 < 0 )
  {
    v9 = v13 | 0x10000000;
LABEL_4:
    v10 = TargetHandle;
    goto LABEL_10;
  }
  v10 = 0LL;
  *(_QWORD *)a3 = TargetHandle;
  v9 = 0;
  TargetHandle = 0LL;
LABEL_10:
  if ( v10 )
  {
    CloseHandle(v10);
  }
  return v9;
}
