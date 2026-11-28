/*
 * XREFs of CreateWaitableTimerExW @ 0x1800CE210
 * Callers:
 *     CreateWaitableTimerW @ 0x1800CE1F0 (CreateWaitableTimerW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     BaseFormatObjectAttributes @ 0x180079870 (BaseFormatObjectAttributes.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HANDLE __stdcall CreateWaitableTimerExW(
        LPSECURITY_ATTRIBUTES lpTimerAttributes,
        LPCWSTR lpTimerName,
        DWORD dwFlags,
        DWORD dwDesiredAccess)
{
  _OBJECT_ATTRIBUTES *v5; // r8
  int v8; // eax
  ULONG v9; // ecx
  NTSTATUS v11; // ecx
  bool bInheritHandle; // cf
  HANDLE TimerHandle; // [rsp+30h] [rbp-58h] BYREF
  _OBJECT_ATTRIBUTES *v14; // [rsp+38h] [rbp-50h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-48h] BYREF
  _BYTE v16[48]; // [rsp+50h] [rbp-38h] BYREF

  v5 = 0LL;
  v14 = 0LL;
  TimerHandle = 0LL;
  memset(v16, 0, 44);
  DestinationString = 0LL;
  if ( (dwFlags & 0xFFFFFFFC) != 0 )
  {
    v11 = -1073741583;
LABEL_11:
    BaseSetLastNTError(v11);
    return 0LL;
  }
  if ( lpTimerName )
  {
    RtlInitUnicodeString(&DestinationString, lpTimerName);
    v8 = BaseFormatObjectAttributes((__int64)v16, (__int64)lpTimerAttributes, (__int64)&DestinationString, &v14);
    if ( v8 < 0 )
    {
LABEL_15:
      v11 = v8;
      goto LABEL_11;
    }
    v5 = v14;
  }
  else if ( lpTimerAttributes )
  {
    bInheritHandle = lpTimerAttributes->bInheritHandle;
    *(_DWORD *)v16 = 48;
    *(_OWORD *)&v16[32] = (unsigned __int64)lpTimerAttributes->lpSecurityDescriptor;
    *(_QWORD *)&v16[8] = 0LL;
    *(_DWORD *)&v16[24] = bInheritHandle ? 2 : 0;
    *(_QWORD *)&v16[16] = 0LL;
    if ( pfnAdjustObjectAttributesForPrivateNamespace )
      pfnAdjustObjectAttributesForPrivateNamespace(v16);
    v5 = (_OBJECT_ATTRIBUTES *)v16;
  }
  if ( (dwFlags & 2) != 0 )
    v8 = NtCreateTimer2(&TimerHandle, 0LL, v5, ((dwFlags & 1) << 31) | 4, dwDesiredAccess);
  else
    v8 = NtCreateTimer(&TimerHandle, dwDesiredAccess, v5, (TIMER_TYPE)!(dwFlags & 1));
  if ( v8 < 0 )
    goto LABEL_15;
  if ( v8 == 0x40000000 )
    v9 = 183;
  else
    v9 = 0;
  RtlSetLastWin32Error(v9);
  return TimerHandle;
}
