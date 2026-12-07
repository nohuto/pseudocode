/*
 * XREFs of NtUserDoSoundConnect
 * Callers:
 *     <none>
 * Callees:
 *     ?Connect@CUserPlaySound@@AEAAJPEAX@Z
 *     ?DisconnectPlaySound@CUserPlaySound@@SAJXZ
 */

__int64 __fastcall NtUserDoSoundConnect(__int64 a1, __int64 a2)
{
  int v2; // ebx
  __int64 *v3; // rax
  __int64 *v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 UserSessionState; // rax
  ULONG TokenInformationLength; // [rsp+40h] [rbp+10h] BYREF
  HANDLE TokenHandle; // [rsp+48h] [rbp+18h] BYREF

  TokenInformationLength = 0;
  TokenHandle = 0LL;
  CUserPlaySound::DisconnectPlaySound(a1, a2);
  v2 = OpenEffectiveToken((__int64)&TokenHandle);
  if ( v2 >= 0 )
  {
    v2 = ZwQueryInformationToken(TokenHandle, TokenUser, 0LL, 0, &TokenInformationLength);
    if ( (int)(v2 + 0x80000000) < 0 || v2 == -1073741789 )
    {
      v3 = (__int64 *)Win32AllocPoolZInit(TokenInformationLength, 1869902677LL);
      v4 = v3;
      if ( v3 )
      {
        v2 = ZwQueryInformationToken(TokenHandle, TokenUser, v3, TokenInformationLength, &TokenInformationLength);
        ZwClose(TokenHandle);
        if ( v2 >= 0 )
        {
          v7 = *v4;
          UserSessionState = W32GetUserSessionState(v6, v5);
          v2 = CUserPlaySound::Connect(*(CUserPlaySound **)(UserSessionState + 58032), v7);
        }
        Win32FreePool(v4);
      }
      else
      {
        ZwClose(TokenHandle);
        return (unsigned int)-1073741801;
      }
    }
    else
    {
      ZwClose(TokenHandle);
    }
  }
  return (unsigned int)v2;
}
