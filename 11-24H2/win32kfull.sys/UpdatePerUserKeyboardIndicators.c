/*
 * XREFs of UpdatePerUserKeyboardIndicators
 * Callers:
 *     xxxUpdatePerUserSystemParameters
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     IsRemoteConnection
 */

__int64 __fastcall UpdatePerUserKeyboardIndicators(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 v4; // rcx
  __int64 result; // rax
  __int64 v6; // rcx
  unsigned int v7; // eax
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 UserSessionState; // rax
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // [rsp+28h] [rbp-10h]
  unsigned int v20; // [rsp+48h] [rbp+10h] BYREF

  v20 = 0x80000000;
  v3 = *((_QWORD *)PtiCurrent(a1, a2) + 59);
  result = IsRemoteConnection(v4);
  if ( !(_DWORD)result )
  {
    LODWORD(v19) = 0;
    FastGetProfileIntW(a1, 13LL, (__int64)L"InitialKeyboardIndicators", 0x80000000LL, (__int64)&v20, v19);
    v7 = v20 & 0x80000002;
    v20 = v7;
    if ( v7 == 0x80000000 )
    {
      v7 = *(unsigned __int16 *)(W32GetUserSessionState(v6) + 13882);
      v20 = v7;
    }
    LOBYTE(v6) = *(_BYTE *)(v3 + 380);
    if ( (v7 & 2) != 0 )
    {
      LOBYTE(v6) = v6 | 2;
      *(_BYTE *)(v3 + 380) = v6;
      UserSessionState = W32GetUserSessionState(v6);
      *(_BYTE *)(UserSessionState + 15392) |= 2u;
      v18 = W32GetUserSessionState(v17);
      *(_BYTE *)(v18 + 15456) |= 2u;
    }
    else
    {
      LOBYTE(v6) = v6 & 0xFD;
      *(_BYTE *)(v3 + 380) = v6;
      v8 = W32GetUserSessionState(v6);
      *(_BYTE *)(v8 + 15392) &= ~2u;
      v10 = W32GetUserSessionState(v9);
      *(_BYTE *)(v10 + 15456) &= ~2u;
    }
    *(_BYTE *)(W32GetUserSessionState(v11) + 15348) = 0;
    *(_BYTE *)(v3 + 349) &= ~8u;
    v13 = W32GetUserSessionState(v12);
    *(_BYTE *)(v13 + 15361) &= ~8u;
    v15 = W32GetUserSessionState(v14);
    *(_BYTE *)(v15 + 15425) &= ~8u;
    return UpdateKeyLights(0LL);
  }
  return result;
}
