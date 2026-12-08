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
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 result; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned int v8; // eax
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 UserSessionState; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // [rsp+28h] [rbp-10h]
  unsigned int v26; // [rsp+48h] [rbp+10h] BYREF

  v26 = 0x80000000;
  v2 = *((_QWORD *)PtiCurrent() + 59);
  result = IsRemoteConnection(v4, v3);
  if ( !(_DWORD)result )
  {
    LODWORD(v25) = 0;
    FastGetProfileIntW(a1, 13LL, (__int64)L"InitialKeyboardIndicators", 0x80000000LL, (__int64)&v26, v25);
    v8 = v26 & 0x80000002;
    v26 = v8;
    if ( v8 == 0x80000000 )
    {
      v8 = *(unsigned __int16 *)(W32GetUserSessionState(v7, v6) + 13882);
      v26 = v8;
    }
    LOBYTE(v7) = *(_BYTE *)(v2 + 380);
    if ( (v8 & 2) != 0 )
    {
      LOBYTE(v7) = v7 | 2;
      *(_BYTE *)(v2 + 380) = v7;
      UserSessionState = W32GetUserSessionState(v7, v6);
      *(_BYTE *)(UserSessionState + 15392) |= 2u;
      v24 = W32GetUserSessionState(v23, v22);
      *(_BYTE *)(v24 + 15456) |= 2u;
    }
    else
    {
      LOBYTE(v7) = v7 & 0xFD;
      *(_BYTE *)(v2 + 380) = v7;
      v9 = W32GetUserSessionState(v7, v6);
      *(_BYTE *)(v9 + 15392) &= ~2u;
      v12 = W32GetUserSessionState(v11, v10);
      *(_BYTE *)(v12 + 15456) &= ~2u;
    }
    *(_BYTE *)(W32GetUserSessionState(v14, v13) + 15348) = 0;
    *(_BYTE *)(v2 + 349) &= ~8u;
    v17 = W32GetUserSessionState(v16, v15);
    *(_BYTE *)(v17 + 15361) &= ~8u;
    v20 = W32GetUserSessionState(v19, v18);
    *(_BYTE *)(v20 + 15425) &= ~8u;
    return UpdateKeyLights(0LL);
  }
  return result;
}
