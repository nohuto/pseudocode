/*
 * XREFs of HalSetEnvironmentVariableEx
 * Callers:
 *     HaliAcpiSleep
 *     IopSetEnvironmentVariableHal
 *     PopCheckpointSystemSleepUnsafe
 *     PopSetMemoryOverwriteRequestAction
 *     WheapPersistPageForMemoryError
 *     WheapProcessEfiBadMemoryPage
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 *     HalEfiSetEnvironmentVariable
 *     KeRevertToUserGroupAffinityThread
 *     KeSetSystemGroupAffinityThread
 *     wcscpy_s
 */

__int64 __fastcall HalSetEnvironmentVariableEx(const wchar_t *a1, __int64 a2, __int64 a3, int a4, int a5)
{
  char v8; // si
  __int64 v9; // rax
  __int64 v10; // rax
  rsize_t v11; // rdx
  unsigned __int64 v12; // rax
  __int64 v13; // rcx
  unsigned __int64 v14; // rcx
  void *v15; // rsp
  void *v16; // rsp
  unsigned int v17; // ecx
  unsigned int v18; // ebx
  wchar_t Dst[8]; // [rsp+30h] [rbp+0h] BYREF
  _GROUP_AFFINITY PreviousAffinity; // [rsp+40h] [rbp+10h] BYREF

  *(_OWORD *)Dst = 0LL;
  PreviousAffinity = 0LL;
  if ( !HalFirmwareTypeEfi )
  {
    return 3221225474LL;
  }
  v8 = 1;
  if ( (a5 & 1) == 0 )
  {
    return 3221225485LL;
  }
  v9 = -1LL;
  do
  {
    ++v9;
  }
  while ( a1[v9] );
  v10 = (unsigned int)(v9 + 1);
  if ( (unsigned int)v10 >= 0x100 )
  {
    v10 = 256LL;
  }
  v11 = (unsigned int)v10;
  v12 = 2 * v10;
  v13 = v12 + 15;
  if ( v12 + 15 < v12 )
  {
    v13 = 0xFFFFFFFFFFFFFF0LL;
  }
  v14 = v13 & 0xFFFFFFFFFFFFFFF0uLL;
  v15 = alloca(v14);
  v16 = alloca(v14);
  wcscpy_s(Dst, v11, a1);
  if ( KeGetCurrentIrql() >= 2u )
  {
    v8 = 0;
  }
  else
  {
    v17 = *((_DWORD *)KiGlobalState + KeGetPcr()->Prcb.Number);
    Dst[6] = 0;
    Dst[7] = 0;
    *(_DWORD *)&Dst[4] = (unsigned __int16)(v17 >> 6);
    *(_QWORD *)Dst = 1LL << (v17 & 0x3F);
    KeSetSystemGroupAffinityThread((PGROUP_AFFINITY)Dst, &PreviousAffinity);
  }
  if ( (a5 & 0x40) != 0 )
  {
    v18 = -1073741811;
  }
  else
  {
    v18 = HalEfiSetEnvironmentVariable((__int64)Dst, a2, 0LL);
  }
  if ( a4 )
  {
    v18 = HalEfiSetEnvironmentVariable((__int64)Dst, a2, a5 | 6u);
  }
  if ( v8 )
  {
    KeRevertToUserGroupAffinityThread(&PreviousAffinity);
  }
  return v18;
}
