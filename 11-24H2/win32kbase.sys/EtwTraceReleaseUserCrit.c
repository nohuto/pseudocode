/*
 * XREFs of EtwTraceReleaseUserCrit
 * Callers:
 *     ?NtUserEnumDisplaySettingsExclusive@@YAJPEAU_UNICODE_STRING@@KPEAU_devicemodeW@@K@Z
 *     LeaveCrit
 *     NtUserGetHDevName
 *     NtUserGetKeyState
 *     UserSessionSwitchLeaveCritWithNonPaged
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0xqx_EtwWriteTransfer
 */

void __fastcall EtwTraceReleaseUserCrit(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  __int64 v3; // rdx
  __int64 CurrentThreadWin32Thread; // rbx
  LARGE_INTEGER v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  volatile signed __int64 *UserSessionState; // r8
  unsigned __int64 v10; // r9
  unsigned int v11; // ecx
  int v12; // [rsp+20h] [rbp-A8h]
  __int64 v13; // [rsp+30h] [rbp-98h]
  __int64 v14; // [rsp+38h] [rbp-90h]
  __int64 v15; // [rsp+40h] [rbp-88h]
  __int64 v16; // [rsp+48h] [rbp-80h]
  __int64 v17; // [rsp+50h] [rbp-78h]
  __int64 v18; // [rsp+58h] [rbp-70h]
  __int64 v19; // [rsp+60h] [rbp-68h]
  __int64 v20; // [rsp+68h] [rbp-60h]
  __int64 v21; // [rsp+70h] [rbp-58h]
  __int64 v22; // [rsp+78h] [rbp-50h]
  __int64 v23; // [rsp+80h] [rbp-48h]
  __int64 v24; // [rsp+88h] [rbp-40h]
  __int64 v25; // [rsp+90h] [rbp-38h]
  __int64 v26; // [rsp+98h] [rbp-30h]
  __int64 v27; // [rsp+A0h] [rbp-28h]

  if ( dword_1402AD018
    && (v3 = 0x400000000000LL, (qword_1402AD028 & 0x400000000000LL) != 0)
    && (qword_1402AD030 & 0x400000000000LL) == qword_1402AD030
    || (v3 = W32kEtwEnabledKeyword, a3 = 0x8000002010000000uLL, (W32kEtwEnabledKeyword & 0x8000002010000000uLL) != 0)
    && (unsigned __int8)(byte_1402ACDD8 - 1) > 2u
    && (qword_1402ACDC0 & 0x8000002010000000uLL) != 0
    && (qword_1402ACDC8 & 0x8000002010000000uLL) == qword_1402ACDC8
    || (W32kEtwEnabledKeyword & 0x200000010000000LL) != 0
    && (unsigned __int8)(byte_1402ACDD8 - 1) > 2u
    && (qword_1402ACDC0 & 0x200000010000000LL) != 0
    && (qword_1402ACDC8 & 0x200000010000000LL) == qword_1402ACDC8 )
  {
    if ( W32GetUserSessionState(a1, v3, a3) != -37648 )
    {
      CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread();
      if ( CurrentThreadWin32Thread )
      {
        v5 = (LARGE_INTEGER)(*(_QWORD *)&KeQueryPerformanceCounter(0LL) - *(_QWORD *)(CurrentThreadWin32Thread + 8));
        v13 = 10LL;
        UserSessionState = (volatile signed __int64 *)W32GetUserSessionState(v7, v6, v8);
        v14 = 25LL;
        v15 = 50LL;
        v16 = 100LL;
        v10 = (unsigned __int64)(1000000 * v5.QuadPart) / gliQpcFreq.QuadPart;
        v17 = 250LL;
        v18 = 500LL;
        v11 = 0;
        v19 = 1000LL;
        v20 = 2500LL;
        v21 = 5000LL;
        v22 = 10000LL;
        v23 = 25000LL;
        v24 = 50000LL;
        v25 = 100000LL;
        v26 = 200000LL;
        v27 = -1LL;
        while ( v11 < 0xF )
        {
          if ( v10 <= *(&v13 + v11) )
          {
            _InterlockedIncrement64(&UserSessionState[v11 + 5286]);
            break;
          }
          ++v11;
        }
        _InterlockedAdd64(UserSessionState + 5303, v10);
        _InterlockedIncrement64(UserSessionState + 5309);
        if ( v10 > _InterlockedCompareExchange64(UserSessionState + 5306, 0LL, 0LL) )
        {
          _InterlockedExchange64(UserSessionState + 5306, v10);
        }
        if ( (W32kEtwEnabledKeyword & 0x200000010000000LL) != 0
          && (unsigned __int8)(byte_1402ACDD8 - 1) > 2u
          && (qword_1402ACDC0 & 0x200000010000000LL) != 0
          && (qword_1402ACDC8 & 0x200000010000000LL) == qword_1402ACDC8
          && (Microsoft_Windows_Win32kEnableBits & 0x400000) != 0 )
        {
          v12 = (unsigned __int64)(1000 * v5.QuadPart) / gliQpcFreq.QuadPart;
          McTemplateK0xqx_EtwWriteTransfer(
            *(_QWORD *)(CurrentThreadWin32Thread + 16),
            &ReleaseUserCritEvent,
            (__int64)UserSessionState,
            v5.QuadPart,
            v12,
            *(_QWORD *)(CurrentThreadWin32Thread + 16),
            v13,
            v14,
            v15,
            v16,
            v17,
            v18,
            v19,
            v20,
            v21,
            v22,
            v23,
            v24,
            v25,
            v26,
            v27);
        }
      }
    }
  }
}
