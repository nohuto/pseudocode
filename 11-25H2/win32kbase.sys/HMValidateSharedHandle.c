/*
 * XREFs of HMValidateSharedHandle
 * Callers:
 *     DrvGetCurrentDpiInfo
 *     NtUserCreateSyntheticPointerDevice2
 *     NtUserGetDpiForMonitor
 *     NtUserGetUniformSpaceMapping
 *     NtUserInitializeInputDeviceInjection
 *     xxxCreateThreadInfo
 * Callees:
 *     UserSetLastError
 */

__int64 __fastcall HMValidateSharedHandle(__int64 a1, __int64 a2)
{
  __int16 v2; // edi^2
  unsigned __int64 v3; // rsi
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 UserSessionState; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 *v13; // rsi
  __int16 v14; // di
  __int64 result; // rax

  v2 = WORD1(a1);
  v3 = (unsigned __int16)a1;
  v4 = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 21056);
  if ( v3 >= *(_QWORD *)(v4 + 8)
    || (UserSessionState = W32GetUserSessionState(v5, v4),
        v9 = (unsigned int)(*(_DWORD *)(W32GetUserSessionState(v8, v7) + 21080) * v3),
        v10 = v9 + *(_QWORD *)(UserSessionState + 21072),
        v12 = W32GetUserSessionState(v9, v11),
        v13 = (__int64 *)(*(_QWORD *)(v12 + 21016) + 40LL * (unsigned int)((v10 - *(_QWORD *)(v12 + 21072)) >> 5)),
        v14 = v2 & 0x7FFF,
        (v2 & 0x7FFF) != *(_WORD *)(v10 + 26))
    && v14 != 0x7FFF
    && (v14 || !PsGetCurrentProcessWow64Process())
    || (*(_BYTE *)(v10 + 25) & 1) != 0
    || *(_BYTE *)(v10 + 24) != 12
    || (result = *v13) == 0 )
  {
    UserSetLastError(1461);
    return 0LL;
  }
  return result;
}
