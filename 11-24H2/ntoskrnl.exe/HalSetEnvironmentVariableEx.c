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

__int64 __fastcall HalSetEnvironmentVariableEx(const wchar_t *a1, __int64 a2, __int64 a3, unsigned int a4, int a5)
{
  __int64 v5; // r15
  char v9; // si
  __int64 v10; // rax
  __int64 v11; // rax
  rsize_t v12; // rdx
  unsigned __int64 v13; // rax
  __int64 v14; // rcx
  unsigned __int64 v15; // rcx
  void *v16; // rsp
  void *v17; // rsp
  unsigned int v18; // ecx
  unsigned int v19; // ebx
  wchar_t Dst[8]; // [rsp+30h] [rbp+0h] BYREF
  _GROUP_AFFINITY PreviousAffinity; // [rsp+40h] [rbp+10h] BYREF

  v5 = a4;
  *(_OWORD *)Dst = 0LL;
  PreviousAffinity = 0LL;
  if ( !HalFirmwareTypeEfi )
  {
    return 3221225474LL;
  }
  v9 = 1;
  if ( (a5 & 1) == 0 )
  {
    return 3221225485LL;
  }
  v10 = -1LL;
  do
  {
    ++v10;
  }
  while ( a1[v10] );
  v11 = (unsigned int)(v10 + 1);
  if ( (unsigned int)v11 >= 0x100 )
  {
    v11 = 256LL;
  }
  v12 = (unsigned int)v11;
  v13 = 2 * v11;
  v14 = v13 + 15;
  if ( v13 + 15 < v13 )
  {
    v14 = 0xFFFFFFFFFFFFFF0LL;
  }
  v15 = v14 & 0xFFFFFFFFFFFFFFF0uLL;
  v16 = alloca(v15);
  v17 = alloca(v15);
  wcscpy_s(Dst, v12, a1);
  if ( KeGetCurrentIrql() >= 2u )
  {
    v9 = 0;
  }
  else
  {
    v18 = *((_DWORD *)KiGlobalState + KeGetPcr()->Prcb.Number);
    Dst[6] = 0;
    Dst[7] = 0;
    *(_DWORD *)&Dst[4] = (unsigned __int16)(v18 >> 6);
    *(_QWORD *)Dst = 1LL << (v18 & 0x3F);
    KeSetSystemGroupAffinityThread((PGROUP_AFFINITY)Dst, &PreviousAffinity);
  }
  if ( (a5 & 0x40) != 0 )
  {
    v19 = -1073741811;
  }
  else
  {
    v19 = HalEfiSetEnvironmentVariable((__int64)Dst, a2, 0LL, 0LL, 0LL);
  }
  if ( (_DWORD)v5 )
  {
    v19 = HalEfiSetEnvironmentVariable((__int64)Dst, a2, a5 | 6u, v5, a3);
  }
  if ( v9 )
  {
    KeRevertToUserGroupAffinityThread(&PreviousAffinity);
  }
  return v19;
}
