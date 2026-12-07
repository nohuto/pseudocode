/*
 * XREFs of ?xxxStickyKeys@@YAHPEAUtagKE@@KH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AccessProceduresStream@@YAHPEAUtagKE@@KH@Z
 *     ?xxxTurnOffStickyKeys@@YAXXZ
 *     ?xxxTwoKeysDown@@YAHH@Z
 *     ?xxxUpdateModifierState@@YAXHH@Z
 *     ApiSetEditionPostAccessibilitySettingChangedEvent
 *     ApiSetEditionPostAccessibilityShortcutNotification
 *     ApiSetEditionPostRitSound
 *     xxxProcessKeyEvent
 */

__int64 __fastcall xxxStickyKeys(struct tagKE *a1, __int64 a2, unsigned int a3)
{
  char v3; // r14
  struct _CLIPOBJ *v4; // r12
  int v5; // ebp
  _BYTE *UserSessionState; // rax
  __int64 v9; // rdx
  _BYTE *v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // r9
  bool v27; // zf
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rdx
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // r9
  __int64 v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // r9
  __int64 v37; // rdx
  __int64 v38; // r9
  __int64 v39; // rcx
  int v40; // ebp
  int v41; // esi
  char v42; // r14
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // r8
  __int64 v46; // r9
  __int64 v47; // rax
  int v48; // eax
  __int64 v49; // rdx
  __int64 v50; // r9
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // r9
  __int64 v58; // rdx
  __int64 v59; // r8
  __int64 v60; // r9
  __int64 v61; // rdx
  __int64 v62; // rcx

  v3 = 0;
  v4 = (struct _CLIPOBJ *)(unsigned int)a2;
  v5 = *((_WORD *)a1 + 1) & 0x8000;
  UserSessionState = (_BYTE *)W32GetUserSessionState(a1, a2);
  v10 = UserSessionState;
  v11 = (unsigned __int8)UserSessionState[23030];
  if ( (_BYTE)v11 )
  {
    if ( !v5 && ((unsigned __int8)v11 & UserSessionState[23031]) != 0 )
    {
      UserSessionState[23031] = UserSessionState[23029];
      return 1LL;
    }
    LOBYTE(v9) = UserSessionState[23029];
    UserSessionState[23031] = v9;
    if ( *((_BYTE *)a1 + 2) != 0xA0
      || (v11 = (unsigned int)~(_DWORD)v11, ((unsigned __int8)v11 & (unsigned __int8)v9) != 0) )
    {
      *(_BYTE *)(W32GetUserSessionState(v11, v9) + 15068) = 0;
    }
    else
    {
      v28 = W32GetUserSessionState(v11, v9);
      ++*(_BYTE *)(v28 + 15068);
    }
    if ( *((_BYTE *)a1 + 2) != 0xA1
      || (v19 = ~(unsigned __int8)v10[23030], ((unsigned __int8)~v10[23030] & v10[23029]) != 0) )
    {
      *(_BYTE *)(W32GetUserSessionState(v19, v18) + 15069) = 0;
    }
    else
    {
      v29 = W32GetUserSessionState(v19, v18);
      ++*(_BYTE *)(v29 + 15069);
    }
    if ( *(_BYTE *)(W32GetUserSessionState(v21, v20) + 15068) == 10
      || *(_BYTE *)(W32GetUserSessionState(v23, v22) + 15069) == 10 )
    {
      v52 = *(unsigned int *)(W32GetUserSessionState(v23, v22) + 21756);
      if ( (v52 & 4) != 0 )
      {
        v54 = *(unsigned int *)(W32GetUserSessionState(v52, v51) + 21756);
        if ( (v54 & 1) != 0 )
        {
          xxxTurnOffStickyKeys(v54, v53);
          v52 = *(unsigned int *)(W32GetUserSessionState(v56, v55) + 21756);
          if ( (v52 & 0x10) != 0 )
          {
            ApiSetEditionPostRitSound(1LL, v51, 0LL, v57);
          }
        }
        else
        {
          if ( (*(_DWORD *)(W32GetUserSessionState(v54, v53) + 21756) & 0x10) != 0 )
          {
            ApiSetEditionPostRitSound(0LL, v58, 0LL, v60);
          }
          ApiSetEditionPostAccessibilityShortcutNotification(1LL, v58, v59, v60);
        }
      }
      *(_BYTE *)(W32GetUserSessionState(v52, v51) + 15068) = 0;
      *(_BYTE *)(W32GetUserSessionState(v62, v61) + 15069) = 0;
      return 1LL;
    }
    if ( (*(_DWORD *)(W32GetUserSessionState(v23, v22) + 21756) & 1) == 0 )
    {
      return 1LL;
    }
    if ( v5 )
    {
      if ( ((unsigned __int8)(v10[23034] | v10[23033]) & v10[23030]) == 0 )
      {
        return 1LL;
      }
    }
    else
    {
      v30 = (unsigned __int8)v10[23030];
      if ( v10[23029] == (_BYTE)v30 )
      {
        v39 = (unsigned int)*((unsigned __int16 *)a1 + 1) - 91;
        if ( *((_WORD *)a1 + 1) == 91
          || (v39 = (unsigned int)*((unsigned __int16 *)a1 + 1) - 92, *((_WORD *)a1 + 1) == 92) )
        {
          v3 = -64;
        }
        else
        {
          v39 = (unsigned int)*((unsigned __int16 *)a1 + 1) - 160;
          if ( *((_WORD *)a1 + 1) == 160
            || (v39 = (unsigned int)*((unsigned __int16 *)a1 + 1) - 161, *((_WORD *)a1 + 1) == 161) )
          {
            v3 = 3;
          }
          else
          {
            v39 = (unsigned int)*((unsigned __int16 *)a1 + 1) - 162;
            if ( *((_WORD *)a1 + 1) == 162
              || (v39 = (unsigned int)*((unsigned __int16 *)a1 + 1) - 163, *((_WORD *)a1 + 1) == 163) )
            {
              v3 = 12;
            }
            else
            {
              v39 = (unsigned int)*((unsigned __int16 *)a1 + 1) - 164;
              if ( (unsigned int)v39 <= 1 )
              {
                v3 = 48;
              }
            }
          }
        }
        LOBYTE(v40) = v10[23034];
        LOBYTE(v41) = v10[23033];
        if ( ((unsigned __int8)v40 & (unsigned __int8)v3) != 0 )
        {
          v42 = ~v3;
          v41 = (unsigned __int8)(v42 & v41);
          v40 = (unsigned __int8)(v42 & v40);
          xxxUpdateModifierState(v40 | v41 | (unsigned int)v30, a3);
        }
        else
        {
          if ( ((unsigned __int8)v40 & (unsigned __int8)v30) == 0 )
          {
            LOBYTE(v41) = v30 ^ v41;
          }
          v47 = W32GetUserSessionState(v39, v30);
          LOBYTE(v43) = v10[23034];
          LOBYTE(v45) = v10[23030];
          LOBYTE(v44) = *(char *)(v47 + 21756) < 0;
          if ( ((((unsigned __int8)(v10[23033] | v43) & (unsigned __int8)v45) != 0) & (unsigned __int8)v44) != 0 )
          {
            LOBYTE(v43) = v45 ^ v43;
            LOBYTE(v40) = v43;
          }
        }
        if ( v10[23033] != (_BYTE)v41 || (v48 = 0, v10[23034] != (_BYTE)v40) )
        {
          v48 = 1;
        }
        v10[23033] = v41;
        v10[23034] = v40;
        if ( v48 )
        {
          ApiSetEditionPostAccessibilitySettingChangedEvent(1LL, v43, v45, v46);
        }
        if ( (*(_DWORD *)(W32GetUserSessionState(v44, v43) + 21756) & 0x40) != 0 )
        {
          if ( (v10[23034] & v10[23030]) == 0 )
          {
            ApiSetEditionPostRitSound(2LL, v49, 0LL, v50);
          }
          if ( ((unsigned __int8)(v10[23034] | v10[23033]) & v10[23030]) != 0 )
          {
            ApiSetEditionPostRitSound(3LL, v49, 0LL, v50);
          }
        }
        if ( (v10[23033] & v10[23030]) != 0 )
        {
          return 1LL;
        }
      }
      else
      {
        if ( !(unsigned int)xxxTwoKeysDown(a3, v30) )
        {
          return 1LL;
        }
        if ( v10[23034] || (v34 = 0LL, v10[23033] != v10[23029]) )
        {
          v34 = 1LL;
        }
        v10[23033] = v10[23029];
        v10[23034] = 0;
        if ( (_DWORD)v34 )
        {
          ApiSetEditionPostAccessibilitySettingChangedEvent(1LL, v31, v32, v33);
        }
        if ( (*(_DWORD *)(W32GetUserSessionState(v34, v31) + 21756) & 0x40) != 0 )
        {
          ApiSetEditionPostRitSound(2LL, v35, 0LL, v36);
          ApiSetEditionPostRitSound(3LL, v37, 0LL, v38);
        }
      }
    }
  }
  else
  {
    *(_BYTE *)(W32GetUserSessionState(v11, v9) + 15068) = 0;
    *(_BYTE *)(W32GetUserSessionState(v13, v12) + 15069) = 0;
    if ( (*(_DWORD *)(W32GetUserSessionState(v15, v14) + 21756) & 1) == 0 )
    {
      return 1LL;
    }
    if ( v10[23029] && !v5 )
    {
      xxxTwoKeysDown(a3, v16);
      return 1LL;
    }
    if ( (unsigned int)AccessProceduresStream(a1, (unsigned int)v4, a3) )
    {
      xxxProcessKeyEvent(a1, v4, 0LL, 0, 0LL, 0LL, -1LL);
    }
    xxxUpdateModifierState((unsigned __int8)v10[23034], a3);
    v27 = v10[23033] == 0;
    v10[23033] = 0;
    if ( !v27 )
    {
      ApiSetEditionPostAccessibilitySettingChangedEvent(1LL, v24, v25, v26);
    }
  }
  return 0LL;
}
