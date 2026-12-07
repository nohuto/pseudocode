/*
 * XREFs of ?ModifyTokenPrivileges@@YAJXZ
 * Callers:
 *     wWinMain
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 */

__int64 ModifyTokenPrivileges(void)
{
  HANDLE CurrentProcess; // rax
  signed __int32 v1; // eax
  signed __int32 v2; // ebx
  signed __int32 LastError; // eax
  unsigned int PreviousState; // [rsp+20h] [rbp-60h]
  HANDLE TokenHandle; // [rsp+30h] [rbp-50h] BYREF
  _TOKEN_PRIVILEGES NewState; // [rsp+38h] [rbp-48h] BYREF
  _OWORD v8[2]; // [rsp+48h] [rbp-38h] BYREF
  int v9; // [rsp+68h] [rbp-18h]

  TokenHandle = 0LL;
  NewState = 0LL;
  v9 = 0;
  memset(v8, 0, sizeof(v8));
  SetLastError(0);
  CurrentProcess = GetCurrentProcess();
  if ( OpenProcessToken(CurrentProcess, 0x20u, &TokenHandle) )
  {
    NewState.PrivilegeCount = 4;
    NewState.Privileges[0].Attributes = 2;
    DWORD2(v8[0]) = 2;
    DWORD1(v8[1]) = 2;
    v9 = 2;
    NewState.Privileges[0].Luid = (LUID)30LL;
    *(_QWORD *)&v8[0] = 23LL;
    *(_QWORD *)((char *)v8 + 12) = 33LL;
    *((_QWORD *)&v8[1] + 1) = 14LL;
    SetLastError(0);
    if ( AdjustTokenPrivileges(TokenHandle, 0, &NewState, 0x34u, 0LL, 0LL) )
    {
      v2 = 0;
      goto LABEL_13;
    }
    LastError = GetLastError();
    v2 = LastError;
    if ( LastError > 0 )
    {
      v2 = (unsigned __int16)LastError | 0x80070000;
    }
    PreviousState = 77;
  }
  else
  {
    v1 = GetLastError();
    v2 = v1;
    if ( v1 > 0 )
    {
      v2 = (unsigned __int16)v1 | 0x80070000;
    }
    PreviousState = 60;
  }
  if ( v2 >= 0 )
  {
    v2 = -2003304445;
  }
  MilInstrumentationCheckHR_MaybeFailFast(0x14u, 0LL, 0LL, v2, PreviousState, 0LL);
LABEL_13:
  if ( TokenHandle )
  {
    CloseHandle(TokenHandle);
  }
  return (unsigned int)v2;
}
