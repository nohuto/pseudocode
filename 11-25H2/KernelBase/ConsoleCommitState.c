/*
 * XREFs of ConsoleCommitState @ 0x1800C02B0
 * Callers:
 *     AttachConsole @ 0x1800BFFC0 (AttachConsole.c)
 *     ConsoleInitialize @ 0x1800C0060 (ConsoleInitialize.c)
 *     AllocConsoleWithOptions @ 0x180116720 (AllocConsoleWithOptions.c)
 *     FreeConsole @ 0x18015B900 (FreeConsole.c)
 * Callees:
 *     InitializeCtrlHandling @ 0x1800C041C (InitializeCtrlHandling.c)
 *     SetTEBLangID @ 0x1800C04A0 (SetTEBLangID.c)
 */

__int64 __fastcall ConsoleCommitState(__int64 a1)
{
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // rdi
  ULONG WindowFlags; // eax
  void *v4; // rcx
  void *v6; // rax
  void *v7; // rax
  void *v8; // rax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-18h] BYREF
  __int64 OutputBuffer; // [rsp+70h] [rbp+8h] BYREF
  __int64 ProcessInformation; // [rsp+78h] [rbp+10h] BYREF

  IoStatusBlock = 0LL;
  ProcessParameters = NtCurrentPeb()->ProcessParameters;
  WindowFlags = ProcessParameters->WindowFlags;
  if ( (WindowFlags & 0x200) != 0 )
  {
    WindowFlags &= ~0x200u;
    ProcessParameters->WindowFlags = WindowFlags;
  }
  if ( (WindowFlags & 0x400) != 0 )
    ProcessParameters->WindowFlags = WindowFlags & 0xFFFFFBFF;
  ProcessParameters->ConsoleHandle = *(HANDLE *)(a1 + 8);
  OutputBuffer = 0LL;
  v4 = *(void **)(a1 + 8);
  if ( v4 )
    NtDeviceIoControlFile(v4, 0LL, 0LL, 0LL, &IoStatusBlock, 0x500023u, 0LL, 0, &OutputBuffer, 8u);
  ConsoleConnectionState = *(_OWORD *)a1;
  xmmword_1803B3310 = *(_OWORD *)(a1 + 16);
  xmmword_1803B3320 = *(_OWORD *)(a1 + 32);
  qword_1803B3330 = *(_QWORD *)(a1 + 48);
  if ( (*(_BYTE *)a1 & 7) != 0 )
  {
    v6 = *(void **)(a1 + 24);
    if ( v6 && (*(_BYTE *)a1 & 1) != 0 )
      ProcessParameters->StandardInput = v6;
    v7 = *(void **)(a1 + 32);
    if ( v7 && (*(_BYTE *)a1 & 2) != 0 )
      ProcessParameters->StandardOutput = v7;
    v8 = *(void **)(a1 + 40);
    if ( v8 && (*(_BYTE *)a1 & 4) != 0 )
      ProcessParameters->StandardError = v8;
  }
  ProcessInformation = OutputBuffer | 1;
  NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessConsoleHostProcess, &ProcessInformation, 8u);
  InitializeCtrlHandling();
  return SetTEBLangID();
}
