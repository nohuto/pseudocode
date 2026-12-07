/*
 * XREFs of UpdateToggleKeyAndLights
 * Callers:
 *     ?ApplyGatheredKeyboardDeviceCount@CKeyboardProcessor@@QEAAXK@Z
 *     UpdateKeyLights
 * Callees:
 *     IoControl
 *     IsRemoteConnection
 */

void __fastcall UpdateToggleKeyAndLights(__int64 a1, __int64 a2)
{
  char v2; // di
  __int64 UserSessionState; // rax
  __int64 v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // rax
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // rdx
  __int16 v34; // ax
  __int16 v35; // ax

  v2 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2);
  v4 = UserSessionState + 13848;
  *(_WORD *)(UserSessionState + 13878) = 0;
  if ( (*(_BYTE *)(W32GetUserSessionState(v6, v5) + 15361) & 2) != 0 )
  {
    *(_WORD *)(v4 + 30) |= 4u;
    v9 = W32GetUserSessionState(v8, v7);
    *(_BYTE *)(v9 + 15425) |= 2u;
  }
  else
  {
    v12 = W32GetUserSessionState(v8, v7);
    *(_BYTE *)(v12 + 15425) &= ~2u;
  }
  if ( (*(_BYTE *)(W32GetUserSessionState(v11, v10) + 15392) & 2) != 0 )
  {
    *(_WORD *)(v4 + 30) |= 2u;
    v15 = W32GetUserSessionState(v14, v13);
    *(_BYTE *)(v15 + 15456) |= 2u;
  }
  else
  {
    v18 = W32GetUserSessionState(v14, v13);
    *(_BYTE *)(v18 + 15456) &= ~2u;
  }
  if ( (*(_BYTE *)(W32GetUserSessionState(v17, v16) + 15392) & 8) != 0 )
  {
    *(_WORD *)(v4 + 30) |= 1u;
    v21 = W32GetUserSessionState(v20, v19);
    *(_BYTE *)(v21 + 15456) |= 8u;
  }
  else
  {
    v26 = W32GetUserSessionState(v20, v19);
    *(_BYTE *)(v26 + 15456) &= ~8u;
  }
  if ( *(_BYTE *)v4 == 7
    || (unsigned int)IsRemoteConnection(v23, v22, v24, v25)
    && *(_DWORD *)(W32GetUserSessionState(v23, v22) + 56416) == 7 )
  {
    if ( (*(_BYTE *)(W32GetUserSessionState(v23, v22) + 15361) & 8) != 0 )
    {
      *(_WORD *)(v4 + 30) |= 8u;
      v31 = W32GetUserSessionState(v30, v29);
      *(_BYTE *)(v31 + 15425) |= 8u;
    }
    else
    {
      v32 = W32GetUserSessionState(v30, v29);
      *(_BYTE *)(v32 + 15425) &= ~8u;
    }
  }
  if ( (unsigned int)IsRemoteConnection(v23, v22, v27, v28) )
  {
    v34 = *(_WORD *)(v4 + 30);
    if ( (v2 & 1) != 0 )
    {
      v35 = v34 | 0x8000;
    }
    else
    {
      v35 = v34 & 0x7FFF;
    }
    *(_WORD *)(v4 + 30) = v35;
  }
  IoControl((v2 & 2 | 4u) >> 1, v33);
}
