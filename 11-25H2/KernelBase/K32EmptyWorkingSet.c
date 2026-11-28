/*
 * XREFs of K32EmptyWorkingSet @ 0x180105C60
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

BOOL __stdcall K32EmptyWorkingSet(HANDLE hProcess)
{
  NTSTATUS v2; // eax
  NTSTATUS v3; // ecx
  ULONG v5; // eax
  __int128 ProcessInformation; // [rsp+30h] [rbp-48h] BYREF
  __int128 v7; // [rsp+40h] [rbp-38h]
  __int128 v8; // [rsp+50h] [rbp-28h]

  ProcessInformation = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  v2 = NtQueryInformationProcess(hProcess, ProcessQuotaLimits, &ProcessInformation, 0x30u, 0LL);
  if ( v2 < 0 )
  {
    v3 = v2;
  }
  else
  {
    *(_QWORD *)&v7 = -1LL;
    *((_QWORD *)&v7 + 1) = -1LL;
    v3 = NtSetInformationProcess(hProcess, ProcessQuotaLimits, &ProcessInformation, 0x30u);
    if ( (int)(v3 + 0x80000000) < 0 || v3 == -1073741727 )
      return 1;
  }
  v5 = RtlNtStatusToDosError(v3);
  SetLastError_0(v5);
  return 0;
}
