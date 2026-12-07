/*
 * XREFs of UpdatePerUserKeyboardIndicators
 * Callers:
 *     xxxUpdatePerUserSystemParameters
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     IsRemoteConnection
 */

__int64 __fastcall UpdatePerUserKeyboardIndicators(__int64 a1)
{
  __int64 v2; // rbx
  __int64 result; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned int v6; // eax
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 UserSessionState; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // [rsp+28h] [rbp-10h]
  unsigned int v24; // [rsp+48h] [rbp+10h] BYREF

  v24 = 0x80000000;
  v2 = *((_QWORD *)PtiCurrent() + 59);
  result = IsRemoteConnection();
  if ( !(_DWORD)result )
  {
    LODWORD(v23) = 0;
    FastGetProfileIntW(a1, 13LL, (__int64)L"InitialKeyboardIndicators", 0x80000000LL, (__int64)&v24, v23);
    v6 = v24 & 0x80000002;
    v24 = v6;
    if ( v6 == 0x80000000 )
    {
      v6 = *(unsigned __int16 *)(W32GetUserSessionState(v5, v4) + 13882);
      v24 = v6;
    }
    LOBYTE(v5) = *(_BYTE *)(v2 + 380);
    if ( (v6 & 2) != 0 )
    {
      LOBYTE(v5) = v5 | 2;
      *(_BYTE *)(v2 + 380) = v5;
      UserSessionState = W32GetUserSessionState(v5, v4);
      *(_BYTE *)(UserSessionState + 15392) |= 2u;
      v22 = W32GetUserSessionState(v21, v20);
      *(_BYTE *)(v22 + 15456) |= 2u;
    }
    else
    {
      LOBYTE(v5) = v5 & 0xFD;
      *(_BYTE *)(v2 + 380) = v5;
      v7 = W32GetUserSessionState(v5, v4);
      *(_BYTE *)(v7 + 15392) &= ~2u;
      v10 = W32GetUserSessionState(v9, v8);
      *(_BYTE *)(v10 + 15456) &= ~2u;
    }
    *(_BYTE *)(W32GetUserSessionState(v12, v11) + 15348) = 0;
    *(_BYTE *)(v2 + 349) &= ~8u;
    v15 = W32GetUserSessionState(v14, v13);
    *(_BYTE *)(v15 + 15361) &= ~8u;
    v18 = W32GetUserSessionState(v17, v16);
    *(_BYTE *)(v18 + 15425) &= ~8u;
    return UpdateKeyLights(0LL);
  }
  return result;
}
