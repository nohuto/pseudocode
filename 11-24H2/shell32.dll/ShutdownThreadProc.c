/*
 * XREFs of ?ShutdownThreadProc@@YAKPEAX@Z
 * Callers:
 *     ?CloseWindowsDialog@@YAKPEAUHWND__@@HK@Z
 * Callees:
 *     __security_check_cookie
 *     CommonRestart
 *     McGenEventWrite_EtwEventWriteTransfer
 *     memset_0
 */

__int64 __fastcall ShutdownThreadProc(_QWORD *lpThreadParameter, __int64 a2, __int64 a3)
{
  unsigned int v4; // ebx
  __int64 v5; // rcx
  int v6; // edi
  __int64 v7; // rcx
  __int64 v8; // r8
  __int16 v9; // bp
  __int64 v10; // rdi
  SHORT KeyState; // ax
  BOOLEAN v12; // dl
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // r8
  _BYTE OutputBuffer[80]; // [rsp+30h] [rbp-88h] BYREF
  _EVENT_DATA_DESCRIPTOR v18; // [rsp+80h] [rbp-38h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)lpThreadParameter,
      &ShellTask_Restart_ShutdownThread_Start,
      a3,
      1u,
      &v18);
  }
  v4 = 0;
  v5 = *lpThreadParameter & 0x20000LL;
  v6 = (*lpThreadParameter >> 14) & 4 | 0x100000;
  if ( !v5 )
  {
    v6 = (*lpThreadParameter >> 14) & 4;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x10000000) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v5, &Explorer_ShutdownUX_SelectMenuItem_Stop, a3, 1u, &v18);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x10000000) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer(v7, &Explorer_ShutdownUX_DefaultButtonPress_Stop, v8, 1u, &v18);
    }
  }
  v9 = *(_WORD *)lpThreadParameter;
  switch ( *(_WORD *)lpThreadParameter )
  {
    case 1:
      v13 = 0LL;
      goto LABEL_25;
    case 2:
      v13 = v6 | 1u;
      goto LABEL_25;
    case 4:
      v13 = v6 | (((unsigned __int16)GetAsyncKeyState(16) >> 15 << 6) + 2);
LABEL_25:
      v4 = CommonRestart(v13, 0);
      break;
    case 8:
    case 0x10:
    case 0x20:
    case 0x40:
      memset_0(OutputBuffer, 0, 0x4CuLL);
      NtPowerInformation(SystemPowerCapabilities, 0LL, 0, OutputBuffer, 0x4Cu);
      if ( (v9 & 0x10) != 0 && OutputBuffer[20] )
      {
        NtPowerInformation(ScreenOff, 0LL, 0, 0LL, 0);
      }
      else
      {
        v10 = *lpThreadParameter & 0x100020LL;
        if ( (*lpThreadParameter & 0x10000LL) != 0 || (KeyState = GetKeyState(17), v12 = 0, KeyState < 0) )
        {
          v12 = 1;
        }
        SetSuspendState((*(_BYTE *)lpThreadParameter & 0x40) != 0, v12, v10 != 0);
      }
      break;
  }
  LocalFree(lpThreadParameter);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v14, &ShellTask_Restart_ShutdownThread_Stop, v15, 1u, &v18);
  }
  return v4;
}
