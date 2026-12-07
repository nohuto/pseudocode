/*
 * XREFs of NtUserConsoleControl
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     SetLastNtError
 *     UserSetLastStatus
 *     xxxConsoleControl
 */

NTSTATUS NtUserConsoleControl(CONSOLECONTROL Command, PVOID ConsoleInformation, ULONG ConsoleInformationLength)
{
  SIZE_T v3; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  NTSTATUS v7; // ebx
  NTSTATUS v9; // [rsp+20h] [rbp-58h]
  __int128 Src; // [rsp+50h] [rbp-28h] BYREF
  __int64 v12; // [rsp+60h] [rbp-18h]

  v3 = ConsoleInformationLength;
  Src = 0LL;
  v12 = 0LL;
  EnterCrit(0LL, 0LL);
  if ( (unsigned int)Command > ConsoleSetWindowOwner )
  {
    v7 = STATUS_UNSUCCESSFUL;
    UserSetLastStatus(STATUS_INVALID_PARAMETER, 1);
  }
  else if ( (unsigned int)v3 > 0x18 )
  {
    v7 = STATUS_INVALID_PARAMETER;
  }
  else if ( ConsoleInformation && (_DWORD)v3 )
  {
    ProbeForRead(ConsoleInformation, (unsigned int)v3, 2u);
    memmove(&Src, ConsoleInformation, (unsigned int)v3);
    v9 = xxxConsoleControl(Command, (struct _CONSOLE_PROCESS_INFO *)&Src, v3);
    ProbeForWrite(ConsoleInformation, v3, 2u);
    memmove(ConsoleInformation, &Src, v3);
    v7 = v9;
  }
  else
  {
    v7 = STATUS_INVALID_PARAMETER;
  }
  UserSessionSwitchLeaveCrit(v6, v5);
  return v7;
}
