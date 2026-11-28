/*
 * XREFs of K32GetPerformanceInfo @ 0x180145170
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

BOOL __stdcall K32GetPerformanceInfo(PPERFORMANCE_INFORMATION pPerformanceInformation, DWORD cb)
{
  NTSTATUS v4; // ecx
  ULONG v5; // eax
  BOOL result; // eax
  NTSTATUS v7; // eax
  SIZE_T v8; // r9
  SIZE_T v9; // r8
  unsigned __int64 v10; // rtt
  unsigned __int64 v11; // rtt
  unsigned __int64 v12; // rtt
  SIZE_T v13; // rdx
  __int64 v14; // [rsp+20h] [rbp-E0h] BYREF
  DWORD v15; // [rsp+28h] [rbp-D8h]
  __int128 v16; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v17; // [rsp+40h] [rbp-C0h]
  __int128 v18; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v19; // [rsp+60h] [rbp-A0h]
  _BYTE SystemInformation[8]; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v21; // [rsp+78h] [rbp-88h]
  _BYTE v22[40]; // [rsp+B0h] [rbp-50h] BYREF
  SIZE_T v23; // [rsp+D8h] [rbp-28h]
  _BYTE v24[112]; // [rsp+F0h] [rbp-10h] BYREF
  unsigned int v25; // [rsp+160h] [rbp+60h]
  unsigned int v26; // [rsp+164h] [rbp+64h]

  memset_0(SystemInformation, 0, 0x40uLL);
  v19 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  memset_0(v24, 0, 0x178uLL);
  memset_0(v22, 0, 0x40uLL);
  v14 = 0LL;
  v15 = 0;
  if ( cb < 0x68 )
  {
    v4 = -1073741820;
LABEL_3:
    v5 = RtlNtStatusToDosError(v4);
    SetLastError_0(v5);
    return 0;
  }
  v7 = NtQuerySystemInformation(SystemBasicInformation, SystemInformation, 0x40u, 0LL);
  if ( v7 < 0
    || (v7 = NtQuerySystemInformation(SystemMemoryUsageInformation, &v16, 0x38u, 0LL), v7 < 0)
    || (v7 = NtQuerySystemInformation(SystemPerformanceInformation, v24, 0x178u, 0LL), v7 < 0)
    || (v7 = NtQuerySystemInformation(SystemFileCacheInformation, v22, 0x40u, 0LL), v7 < 0)
    || (v7 = NtQuerySystemInformation(MaxSystemInfoClass|SystemProcessInformation, &v14, 0xCu, 0LL), v7 < 0) )
  {
    v4 = v7;
    goto LABEL_3;
  }
  v8 = v21;
  v9 = v26;
  pPerformanceInformation->CommitTotal = *((_QWORD *)&v17 + 1) / (unsigned __int64)v21;
  v10 = *((_QWORD *)&v18 + 1);
  pPerformanceInformation->cb = 104;
  pPerformanceInformation->CommitLimit = v10 / v8;
  v11 = v19;
  pPerformanceInformation->KernelNonpaged = v9;
  pPerformanceInformation->CommitPeak = v11 / v8;
  v12 = v16;
  pPerformanceInformation->PageSize = v8;
  pPerformanceInformation->PhysicalTotal = v12 / v8;
  v13 = v25;
  pPerformanceInformation->PhysicalAvailable = *((_QWORD *)&v16 + 1) / v8;
  pPerformanceInformation->SystemCache = v23;
  pPerformanceInformation->HandleCount = v15;
  *(_QWORD *)&pPerformanceInformation->ProcessCount = v14;
  result = 1;
  pPerformanceInformation->KernelTotal = (unsigned int)(v9 + v13);
  pPerformanceInformation->KernelPaged = v13;
  return result;
}
