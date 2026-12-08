/*
 * XREFs of UpdateToggleKeyAndLights
 * Callers:
 *     ?ApplyGatheredKeyboardDeviceCount@CKeyboardProcessor@@QEAAXK@Z
 *     UpdateKeyLights
 * Callees:
 *     IoControl
 *     IsRemoteConnection
 */

void __fastcall UpdateToggleKeyAndLights(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // di
  __int64 UserSessionState; // rax
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // rax
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // rdx
  __int64 v35; // r8
  __int16 v36; // ax
  __int16 v37; // ax

  v3 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2);
  v5 = UserSessionState + 13848;
  *(_WORD *)(UserSessionState + 13878) = 0;
  if ( (*(_BYTE *)(W32GetUserSessionState(v7, v6) + 15361) & 2) != 0 )
  {
    *(_WORD *)(v5 + 30) |= 4u;
    v10 = W32GetUserSessionState(v9, v8);
    *(_BYTE *)(v10 + 15425) |= 2u;
  }
  else
  {
    v13 = W32GetUserSessionState(v9, v8);
    *(_BYTE *)(v13 + 15425) &= ~2u;
  }
  if ( (*(_BYTE *)(W32GetUserSessionState(v12, v11) + 15392) & 2) != 0 )
  {
    *(_WORD *)(v5 + 30) |= 2u;
    v16 = W32GetUserSessionState(v15, v14);
    *(_BYTE *)(v16 + 15456) |= 2u;
  }
  else
  {
    v19 = W32GetUserSessionState(v15, v14);
    *(_BYTE *)(v19 + 15456) &= ~2u;
  }
  if ( (*(_BYTE *)(W32GetUserSessionState(v18, v17) + 15392) & 8) != 0 )
  {
    *(_WORD *)(v5 + 30) |= 1u;
    v22 = W32GetUserSessionState(v21, v20);
    *(_BYTE *)(v22 + 15456) |= 8u;
  }
  else
  {
    v27 = W32GetUserSessionState(v21, v20);
    *(_BYTE *)(v27 + 15456) &= ~8u;
  }
  if ( *(_BYTE *)v5 == 7
    || (unsigned int)IsRemoteConnection(v24, v23, v25, v26)
    && *(_DWORD *)(W32GetUserSessionState(v24, v23) + 56416) == 7 )
  {
    if ( (*(_BYTE *)(W32GetUserSessionState(v24, v23) + 15361) & 8) != 0 )
    {
      *(_WORD *)(v5 + 30) |= 8u;
      v32 = W32GetUserSessionState(v31, v30);
      *(_BYTE *)(v32 + 15425) |= 8u;
    }
    else
    {
      v33 = W32GetUserSessionState(v31, v30);
      *(_BYTE *)(v33 + 15425) &= ~8u;
    }
  }
  if ( (unsigned int)IsRemoteConnection(v24, v23, v28, v29) )
  {
    v36 = *(_WORD *)(v5 + 30);
    if ( (v3 & 1) != 0 )
    {
      v37 = v36 | 0x8000;
    }
    else
    {
      v37 = v36 & 0x7FFF;
    }
    *(_WORD *)(v5 + 30) = v37;
  }
  IoControl((v3 & 2 | 4u) >> 1, v34, v35);
}
