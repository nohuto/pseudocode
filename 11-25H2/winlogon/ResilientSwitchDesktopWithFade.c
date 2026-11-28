/*
 * XREFs of ResilientSwitchDesktopWithFade @ 0x14002C890
 * Callers:
 *     CreatePrimaryTerminal @ 0x1400616F0 (CreatePrimaryTerminal.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     WPP_SF_dd @ 0x140064B90 (WPP_SF_dd.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x140065370 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall ResilientSwitchDesktopWithFade(HDESK hDesktop, int a2, unsigned int a3, unsigned int a4)
{
  unsigned int v5; // ebp
  DWORD v9; // r14d
  NTSTATUS v10; // r15d
  DWORD LastError; // ebx
  __int64 v13; // rcx
  NTSTATUS v14; // edi
  int ThreadInformation; // [rsp+70h] [rbp+18h] BYREF

  v5 = 0;
  ThreadInformation = 1;
  v9 = 0;
  v10 = NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadStrongerBadHandleChecks, &ThreadInformation, 4u);
  while ( !(a3 ? SwitchDesktopWithFade(hDesktop, a3, a4) : SwitchDesktop(hDesktop)) )
  {
    LastError = GetLastError();
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_dd(*((_QWORD *)WPP_GLOBAL_Control + 2), 11LL, &WPP_53bf123aa23a34df1d37758faf7aea98_Traceguids, LastError);
    }
    if ( v5 >= 0xA )
    {
      if ( !a2 )
        goto LABEL_10;
    }
    else
    {
      ++v5;
      v9 += 100;
    }
    Sleep(v9);
  }
  LastError = 0;
LABEL_10:
  if ( !v10 )
  {
    ThreadInformation = 0;
    v14 = NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadStrongerBadHandleChecks, &ThreadInformation, 4u);
    if ( v14 )
      MicrosoftTelemetryAssertTriggeredNoArgs(v13);
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xCu,
        (__int64)&WPP_53bf123aa23a34df1d37758faf7aea98_Traceguids,
        v14);
    }
  }
  return LastError;
}
