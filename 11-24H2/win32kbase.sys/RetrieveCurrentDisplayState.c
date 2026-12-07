/*
 * XREFs of RetrieveCurrentDisplayState
 * Callers:
 *     SetProtocolType
 *     Win32kBaseDriverEntry
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall RetrieveCurrentDisplayState(__int64 a1, __int64 a2)
{
  int v2; // ebx
  __int64 UserSessionState; // rdi
  NTSTATUS result; // eax
  NTSTATUS v5; // edx
  int v6; // eax
  int OutputBuffer; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  OutputBuffer = 0;
  UserSessionState = W32GetUserSessionState(a1, a2);
  result = ZwPowerInformation(SystemVideoState, 0LL, 0, &OutputBuffer, 4u);
  v5 = result;
  if ( result >= 0 )
  {
    if ( **(_BYTE **)(UserSessionState + 2704) )
    {
      v6 = 0;
      OutputBuffer = 0;
    }
    else
    {
      v6 = OutputBuffer;
    }
    *(_DWORD *)(UserSessionState + 2888) = v6;
    result = v5;
    LOBYTE(v2) = OutputBuffer != 0;
  }
  else
  {
    *(_DWORD *)(UserSessionState + 2888) = 0;
  }
  *(_DWORD *)(UserSessionState + 2748) = v2;
  return result;
}
