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

__int64 __fastcall HMValidateSharedHandle(__int64 a1, __int64 a2, __int64 a3)
{
  __int16 v3; // edi^2
  unsigned __int64 v4; // rsi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 UserSessionState; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rax
  __int64 *v17; // rsi
  __int16 v18; // di
  __int64 result; // rax

  v3 = WORD1(a1);
  v4 = (unsigned __int16)a1;
  v5 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 21056);
  if ( v4 >= *(_QWORD *)(v5 + 8)
    || (UserSessionState = W32GetUserSessionState(v6, v5, v7),
        v12 = (unsigned int)(*(_DWORD *)(W32GetUserSessionState(v10, v9, v11) + 21080) * v4),
        v13 = v12 + *(_QWORD *)(UserSessionState + 21072),
        v16 = W32GetUserSessionState(v12, v14, v15),
        v17 = (__int64 *)(*(_QWORD *)(v16 + 21016) + 40LL * (unsigned int)((v13 - *(_QWORD *)(v16 + 21072)) >> 5)),
        v18 = v3 & 0x7FFF,
        (v3 & 0x7FFF) != *(_WORD *)(v13 + 26))
    && v18 != 0x7FFF
    && (v18 || !PsGetCurrentProcessWow64Process())
    || (*(_BYTE *)(v13 + 25) & 1) != 0
    || *(_BYTE *)(v13 + 24) != 12
    || (result = *v17) == 0 )
  {
    UserSetLastError(1461);
    return 0LL;
  }
  return result;
}
