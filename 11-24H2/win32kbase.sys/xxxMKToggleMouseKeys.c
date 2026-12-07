/*
 * XREFs of ?xxxMKToggleMouseKeys@@YAHG@Z
 * Callers:
 *     ?MouseKeys@@YAHPEAUtagKE@@KH@Z
 * Callees:
 *     ??B?$SGACCESSIBILITYgbMKMouseMode@E@@QEBA_NXZ
 *     ?TurnOffMouseKeys@@YAXXZ
 *     ?xxxMKButtonSetState@@YAHG@Z
 *     ApiSetEditionPostAccessibilitySettingChangedEvent
 *     ApiSetEditionPostRitSound
 */

_BOOL8 __fastcall xxxMKToggleMouseKeys(__int64 a1, __int64 a2)
{
  BOOL v2; // ebp
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 UserSessionState; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx
  char v8; // bl
  __int64 v9; // rdx
  __int64 v10; // rcx
  char v11; // bl
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rsi
  unsigned __int64 v21; // rbx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rax
  int v25; // edi
  __int64 v26; // rdx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // r9
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // r9
  __int64 v34; // rdx
  __int64 v35; // r9
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int16 v38; // bx
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rdx
  __int64 v42; // rdx
  __int64 v43; // rcx

  v2 = 1;
  if ( (*(_DWORD *)(W32GetUserSessionState(a1, a2) + 54352) & 0x2000) == 0 )
  {
    UserSessionState = W32GetUserSessionState(v4, v3);
    v8 = *(_BYTE *)(W32GetUserSessionState(v7, v6) + 23033);
    v11 = *(_BYTE *)(UserSessionState + 23029) | *(_BYTE *)(W32GetUserSessionState(v10, v9) + 23034) | v8;
    v14 = W32GetUserSessionState(v13, v12);
    if ( v11 == 17 )
    {
      v17 = *(unsigned int *)(v14 + 21764);
      if ( (v17 & 4) != 0 )
      {
        v2 = SGACCESSIBILITYgbMKMouseMode<unsigned char>::operator bool(v17, v15);
        TurnOffMouseKeys(v19, v18);
      }
    }
    else
    {
      v20 = v14;
      v21 = (unsigned __int64)*(unsigned __int8 *)(W32GetUserSessionState(v16, v15) + 15000) >> 2;
      v24 = W32GetUserSessionState(v23, v22);
      v25 = *(unsigned __int8 *)(v20 + v21 + 15356) & (1 << (2 * (*(_WORD *)(v24 + 15000) & 3) + 1));
      v28 = (*(_DWORD *)(W32GetUserSessionState(2 * (*(_WORD *)(v24 + 15000) & 3u) + 1, v26) + 21764) >> 7) & 1;
      if ( (_DWORD)v28 == (v25 != 0) )
      {
        *(_BYTE *)(W32GetUserSessionState(v28, v27) + 22071) = 1;
        ApiSetEditionPostRitSound(3LL, v29, 0LL, v30);
      }
      else
      {
        *(_BYTE *)(W32GetUserSessionState(v28, v27) + 22071) = 0;
        ApiSetEditionPostRitSound(2LL, v34, 0LL, v35);
        v38 = *(_WORD *)(W32GetUserSessionState(v37, v36) + 21790);
        *(_WORD *)(W32GetUserSessionState(v40, v39) + 21790) = 3;
        xxxMKButtonSetState(1LL, v41);
        *(_WORD *)(W32GetUserSessionState(v43, v42) + 21790) = v38;
      }
      ApiSetEditionPostAccessibilitySettingChangedEvent(3LL, v31, v32, v33);
    }
  }
  return v2;
}
