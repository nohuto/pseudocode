/*
 * XREFs of NtUserSetWindowFNID
 * Callers:
 *     <none>
 * Callees:
 *     AreUserModeMenusEnabled
 *     IsWindowBeingDestroyed
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserSetLastError
 */

__int64 __fastcall NtUserSetWindowFNID(__int64 a1, __int16 a2)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // rsi
  __int64 CurrentProcessWin32Process; // rax
  __int64 v10; // r8
  int v11; // ecx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8

  EnterCrit(0LL, 0LL);
  v4 = ValidateHwnd(a1);
  v7 = 0LL;
  v8 = v4;
  if ( v4 )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v6);
    v10 = CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      v6 = -*(_QWORD *)CurrentProcessWin32Process;
      v5 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      v10 = v5 & CurrentProcessWin32Process;
    }
    if ( *(_QWORD *)(*(_QWORD *)(v8 + 16) + 464LL) != v10 )
    {
      v11 = 5;
LABEL_6:
      UserSetLastError(v11);
      goto LABEL_22;
    }
    if ( a2 != 0x4000 )
    {
      if ( (unsigned int)IsWindowBeingDestroyed(v8) )
      {
LABEL_9:
        v11 = 87;
        goto LABEL_6;
      }
      if ( (unsigned int)PsGetWin32KFilterSet(v13, v12, v14) == 5 )
      {
        if ( a2 != 681 )
        {
          goto LABEL_9;
        }
      }
      else if ( !AreUserModeMenusEnabled() && a2 == 672 || a2 != 666 && a2 != 672 && (unsigned __int16)(a2 - 673) > 9u )
      {
        goto LABEL_9;
      }
      v6 = *(_QWORD *)(v8 + 40);
      if ( (*(_WORD *)(v6 + 42) & 0x2FFF) != 0 )
      {
        goto LABEL_9;
      }
      if ( *(_DWORD *)(v6 + 248) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 8651);
        goto LABEL_9;
      }
    }
    v7 = 1LL;
    *(_WORD *)(*(_QWORD *)(v8 + 40) + 42LL) |= a2;
  }
LABEL_22:
  UserSessionSwitchLeaveCrit(v6, v5);
  return v7;
}
