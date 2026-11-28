/*
 * XREFs of TerminateProcessOnMemoryExhaustion @ 0x1801919A0
 * Callers:
 *     <none>
 * Callees:
 *     RaiseFailFastException @ 0x18010D2B0 (RaiseFailFastException.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

void __stdcall TerminateProcessOnMemoryExhaustion(SIZE_T FailedAllocationSize)
{
  ULONG_PTR v2; // r14
  unsigned int v3; // ebx
  ULONG_PTR v4; // rdi
  ULONG_PTR v5; // rsi
  ULONG ReturnLength[4]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v7[56]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v8; // [rsp+78h] [rbp-88h]
  EXCEPTION_RECORD pExceptionRecord; // [rsp+80h] [rbp-80h] BYREF
  __int128 v10; // [rsp+120h] [rbp+20h] BYREF
  __int128 v11; // [rsp+130h] [rbp+30h]
  __int64 v12; // [rsp+140h] [rbp+40h]
  _BYTE ProcessInformation[72]; // [rsp+150h] [rbp+50h] BYREF
  ULONG_PTR v14; // [rsp+198h] [rbp+98h]
  ULONG_PTR v15; // [rsp+1B8h] [rbp+B8h]
  _BYTE JobInformation[16]; // [rsp+1C0h] [rbp+C0h] BYREF
  int v17; // [rsp+1D0h] [rbp+D0h]
  ULONG_PTR v18; // [rsp+238h] [rbp+138h]
  ULONG_PTR v19; // [rsp+250h] [rbp+150h]
  void *retaddr; // [rsp+2A8h] [rbp+1A8h]

  memset_0(&pExceptionRecord, 0, sizeof(pExceptionRecord));
  memset_0(JobInformation, 0, 0x98uLL);
  ReturnLength[0] = 0;
  v12 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  memset_0(ProcessInformation, 0, 0x70uLL);
  memset_0(v7, 0, 0x40uLL);
  v2 = 0LL;
  v3 = 0;
  if ( NtQueryInformationJobObject(0LL, JobObjectExtendedLimitInformation, JobInformation, 0x98u, ReturnLength) >= 0 )
  {
    v2 = v18;
    if ( (v17 & 0x200000) != 0 )
      v2 = v19;
  }
  if ( NtQueryInformationJobObject(0LL, JobObjectReserved11Information, &v10, 0x28u, ReturnLength) < 0 )
  {
    if ( NtQueryInformationProcess(
           (HANDLE)0xFFFFFFFFFFFFFFFFLL,
           ProcessVmCounters,
           ProcessInformation,
           0x70u,
           ReturnLength) < 0 )
    {
      v4 = 0LL;
      v5 = 0LL;
    }
    else
    {
      v4 = v14;
      v5 = v15;
    }
  }
  else
  {
    v4 = v10;
    v5 = v11;
  }
  if ( NtQueryInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessBasicInformation, v7, 0x40u, ReturnLength) >= 0 )
    v3 = (v8 >> 5) & 1;
  memset_0(&pExceptionRecord, 0, sizeof(pExceptionRecord));
  pExceptionRecord.ExceptionAddress = retaddr;
  pExceptionRecord.ExceptionInformation[4] = v3;
  pExceptionRecord.ExceptionCode = -1073741395;
  pExceptionRecord.NumberParameters = 5;
  pExceptionRecord.ExceptionInformation[0] = FailedAllocationSize;
  pExceptionRecord.ExceptionInformation[1] = v4;
  pExceptionRecord.ExceptionInformation[2] = v5;
  pExceptionRecord.ExceptionInformation[3] = v2;
  RaiseFailFastException(&pExceptionRecord, 0LL, 0);
}
