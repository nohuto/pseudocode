/*
 * XREFs of MyRtlAdjustPrivilege @ 0x140032330
 * Callers:
 *     ?InternalInitiateShutdown@@YAKEKKPEAGH@Z @ 0x1400347F0 (-InternalInitiateShutdown@@YAKEKKPEAGH@Z.c)
 *     WinMain @ 0x14005AD20 (WinMain.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x14005DB80 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     ?PerformEmergencyShutdown@@YAKE@Z @ 0x14009C4FC (-PerformEmergencyShutdown@@YAKE@Z.c)
 *     WlSecureDesktoppReadCredential @ 0x1400A27F4 (WlSecureDesktoppReadCredential.c)
 * Callees:
 *     __security_check_cookie @ 0x140065F10 (__security_check_cookie.c)
 */

NTSTATUS __fastcall MyRtlAdjustPrivilege(unsigned int a1, bool a2, char a3, bool *a4)
{
  NTSTATUS result; // eax
  NTSTATUS v8; // ebx
  HANDLE TokenHandle; // [rsp+30h] [rbp-48h] BYREF
  ULONG ReturnLength; // [rsp+38h] [rbp-40h] BYREF
  __int64 v11; // [rsp+40h] [rbp-38h]
  _TOKEN_PRIVILEGES NewState; // [rsp+48h] [rbp-30h] BYREF
  _TOKEN_PRIVILEGES PreviousState; // [rsp+58h] [rbp-20h] BYREF

  TokenHandle = 0LL;
  ReturnLength = 0;
  if ( a3 == 1 )
    result = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 0x28u, 1u, &TokenHandle);
  else
    result = NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0x28u, &TokenHandle);
  if ( result >= 0 )
  {
    v11 = a1;
    NewState.Privileges[0].Luid = (LUID)a1;
    NewState.PrivilegeCount = 1;
    NewState.Privileges[0].Attributes = a2 ? 2 : 0;
    v8 = NtAdjustPrivilegesToken(TokenHandle, 0, &NewState, 0x10u, &PreviousState, &ReturnLength);
    NtClose(TokenHandle);
    if ( v8 == 262 )
      return -1073741727;
    if ( v8 >= 0 )
    {
      if ( PreviousState.PrivilegeCount )
        *a4 = (PreviousState.Privileges[0].Attributes & 2) != 0;
      else
        *a4 = a2;
    }
    return v8;
  }
  return result;
}
