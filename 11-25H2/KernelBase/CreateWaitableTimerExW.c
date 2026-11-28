/*
 * XREFs of CreateWaitableTimerExW @ 0x1800CB170
 * Callers:
 *     CreateWaitableTimerW @ 0x180104830 (CreateWaitableTimerW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     BaseFormatObjectAttributes @ 0x180066B60 (BaseFormatObjectAttributes.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  LPVOID lpSecurityDescriptor; // rdx
  int v13; // ecx
  HANDLE TimerHandle; // [rsp+30h] [rbp-50h] BYREF
  _OBJECT_ATTRIBUTES *v15; // [rsp+38h] [rbp-48h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-40h] BYREF
  __int128 v17; // [rsp+50h] [rbp-30h] BYREF
  __int128 v18; // [rsp+60h] [rbp-20h]
  LPVOID v19; // [rsp+70h] [rbp-10h]
  __int64 v20; // [rsp+78h] [rbp-8h]

  v19 = 0LL;
  v5 = 0LL;
  LODWORD(v20) = 0;
  v15 = 0LL;
  TimerHandle = 0LL;
  v17 = 0LL;
  v18 = 0LL;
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
    v8 = BaseFormatObjectAttributes((__int64)&v17, (__int64)lpTimerAttributes, (__int64)&DestinationString, &v15);
    if ( v8 < 0 )
    {
LABEL_15:
      v11 = v8;
      goto LABEL_11;
    }
    v5 = v15;
  }
  else if ( lpTimerAttributes )
  {
    lpSecurityDescriptor = lpTimerAttributes->lpSecurityDescriptor;
    v13 = -lpTimerAttributes->bInheritHandle;
    LODWORD(v17) = 48;
    *((_QWORD *)&v17 + 1) = 0LL;
    DWORD2(v18) = v13 & 2;
    *(_QWORD *)&v18 = 0LL;
    v19 = lpSecurityDescriptor;
    v20 = 0LL;
    if ( pfnAdjustObjectAttributesForPrivateNamespace )
      pfnAdjustObjectAttributesForPrivateNamespace(&v17);
    v5 = (_OBJECT_ATTRIBUTES *)&v17;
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
