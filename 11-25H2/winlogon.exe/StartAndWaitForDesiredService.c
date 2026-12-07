/*
 * XREFs of StartAndWaitForDesiredService
 * Callers:
 *     ?ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEAPEAU2@@Z
 * Callees:
 *     WaitForDesiredService
 *     WPP_SF_
 *     WPP_SF_d
 */

ULONG __fastcall StartAndWaitForDesiredService(LPCWSTR lpServiceName, DWORD a2)
{
  int v2; // ebx
  int v5; // eax
  ULONG result; // eax
  ULONG v7; // edi
  DWORD LastError; // eax
  HANDLE TokenHandle; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  TokenHandle = 0LL;
  if ( NtCurrentTeb()->IsImpersonating )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x10u, (__int64)&WPP_dee1fec175ed3bc1a62ebb36f32fb4e0_Traceguids);
    }
    v5 = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 0xCu, 1u, &TokenHandle);
    if ( v5 < 0 )
    {
      return RtlNtStatusToDosError(v5);
    }
    RevertToSelf();
    v2 = 1;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x11u, (__int64)&WPP_dee1fec175ed3bc1a62ebb36f32fb4e0_Traceguids);
    }
  }
  result = WaitForDesiredService(lpServiceName, a2, 1);
  v7 = result;
  if ( v2 )
  {
    if ( !SetThreadToken(0LL, TokenHandle) )
    {
      LastError = GetLastError();
      v7 = LastError;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x12u,
          (__int64)&WPP_dee1fec175ed3bc1a62ebb36f32fb4e0_Traceguids,
          LastError);
      }
    }
    CloseHandle(TokenHandle);
    return v7;
  }
  return result;
}
