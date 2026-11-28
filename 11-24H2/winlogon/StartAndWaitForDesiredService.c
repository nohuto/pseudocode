/*
 * XREFs of StartAndWaitForDesiredService @ 0x140028F00
 * Callers:
 *     ?ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEAPEAU2@@Z @ 0x1400281C0 (-ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEA.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     WaitForDesiredService @ 0x1400290A0 (WaitForDesiredService.c)
 *     WPP_SF_ @ 0x140042AC4 (WPP_SF_.c)
 */

ULONG __fastcall StartAndWaitForDesiredService(LPCWSTR lpServiceName)
{
  int v1; // ebx
  int v3; // eax
  ULONG result; // eax
  ULONG v5; // edi
  DWORD LastError; // eax
  HANDLE TokenHandle; // [rsp+40h] [rbp+18h] BYREF

  v1 = 0;
  TokenHandle = 0LL;
  if ( NtCurrentTeb()->IsImpersonating )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 16LL, &WPP_dee1fec175ed3bc1a62ebb36f32fb4e0_Traceguids);
    }
    v3 = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 0xCu, 1u, &TokenHandle);
    if ( v3 < 0 )
      return RtlNtStatusToDosError(v3);
    RevertToSelf();
    v1 = 1;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 17LL, &WPP_dee1fec175ed3bc1a62ebb36f32fb4e0_Traceguids);
    }
  }
  result = WaitForDesiredService(lpServiceName);
  v5 = result;
  if ( v1 )
  {
    if ( !SetThreadToken(0LL, TokenHandle) )
    {
      LastError = GetLastError();
      v5 = LastError;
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
    return v5;
  }
  return result;
}
