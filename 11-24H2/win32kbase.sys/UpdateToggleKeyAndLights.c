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
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r9
  __int64 v33; // rax
  __int64 v34; // r9
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // rax
  __int64 v39; // rax
  __int64 v40; // rdx
  __int64 v41; // r8
  __int16 v42; // ax
  __int16 v43; // ax

  v3 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  v5 = UserSessionState + 13848;
  *(_WORD *)(UserSessionState + 13878) = 0;
  if ( (*(_BYTE *)(W32GetUserSessionState(v7, v6, v8) + 15361) & 2) != 0 )
  {
    *(_WORD *)(v5 + 30) |= 4u;
    v12 = W32GetUserSessionState(v10, v9, v11);
    *(_BYTE *)(v12 + 15425) |= 2u;
  }
  else
  {
    v16 = W32GetUserSessionState(v10, v9, v11);
    *(_BYTE *)(v16 + 15425) &= ~2u;
  }
  if ( (*(_BYTE *)(W32GetUserSessionState(v14, v13, v15) + 15392) & 2) != 0 )
  {
    *(_WORD *)(v5 + 30) |= 2u;
    v20 = W32GetUserSessionState(v18, v17, v19);
    *(_BYTE *)(v20 + 15456) |= 2u;
  }
  else
  {
    v24 = W32GetUserSessionState(v18, v17, v19);
    *(_BYTE *)(v24 + 15456) &= ~2u;
  }
  if ( (*(_BYTE *)(W32GetUserSessionState(v22, v21, v23) + 15392) & 8) != 0 )
  {
    *(_WORD *)(v5 + 30) |= 1u;
    v28 = W32GetUserSessionState(v26, v25, v27);
    *(_BYTE *)(v28 + 15456) |= 8u;
  }
  else
  {
    v33 = W32GetUserSessionState(v26, v25, v27);
    *(_BYTE *)(v33 + 15456) &= ~8u;
  }
  if ( *(_BYTE *)v5 == 7
    || (unsigned int)IsRemoteConnection(v30, v29, v31, v32)
    && *(_DWORD *)(W32GetUserSessionState(v30, v29, v31) + 56416) == 7 )
  {
    if ( (*(_BYTE *)(W32GetUserSessionState(v30, v29, v31) + 15361) & 8) != 0 )
    {
      *(_WORD *)(v5 + 30) |= 8u;
      v38 = W32GetUserSessionState(v36, v35, v37);
      *(_BYTE *)(v38 + 15425) |= 8u;
    }
    else
    {
      v39 = W32GetUserSessionState(v36, v35, v37);
      *(_BYTE *)(v39 + 15425) &= ~8u;
    }
  }
  if ( (unsigned int)IsRemoteConnection(v30, v29, v31, v34) )
  {
    v42 = *(_WORD *)(v5 + 30);
    if ( (v3 & 1) != 0 )
    {
      v43 = v42 | 0x8000;
    }
    else
    {
      v43 = v42 & 0x7FFF;
    }
    *(_WORD *)(v5 + 30) = v43;
  }
  IoControl((v3 & 2 | 4u) >> 1, v40, v41);
}
