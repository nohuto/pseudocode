/*
 * XREFs of ?ValidateWindowPos@@YAHPEAUtagCVR@@PEAUtagWND@@@Z
 * Callers:
 *     ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 *     xxxEndDeferWindowPosEx
 * Callees:
 *     HMValidateHandleNoSecure
 *     UserSetLastError
 */

__int64 __fastcall ValidateWindowPos(struct tagCVR *a1, struct tagWND *a2)
{
  __int64 v2; // rsi
  unsigned int v5; // edi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 UserSessionState; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rbx
  __int64 v14; // rcx
  _QWORD *v15; // r15
  _QWORD *v16; // rbx
  __int64 v18; // rax
  __int64 v19; // rsi
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // r15
  char v23; // dl
  unsigned __int64 v24; // rcx
  _QWORD *v25; // rax
  __int64 v26; // r9
  char v27; // r10
  __int64 v28; // rax

  v2 = *(_QWORD *)a1;
  PsGetCurrentThreadWin32Thread(a1, a2);
  v5 = 0;
  v9 = *(_QWORD *)(W32GetUserSessionState(v7, v6) + 21056);
  if ( (unsigned __int64)(unsigned __int16)v2 >= *(_QWORD *)(v9 + 8) )
  {
    return 0LL;
  }
  UserSessionState = W32GetUserSessionState(v9, v8);
  v13 = *(_DWORD *)(W32GetUserSessionState(v12, v11) + 21080) * (unsigned int)(unsigned __int16)v2
      + *(_QWORD *)(UserSessionState + 21072);
  v15 = (_QWORD *)HMPkheFromPhe(v13);
  LOWORD(v2) = WORD1(v2) & 0x7FFF;
  if ( (WORD1(v2) & 0x7FFF) != *(_WORD *)(v13 + 26)
    && (_WORD)v2 != 0x7FFF
    && ((_WORD)v2 || !PsGetCurrentProcessWow64Process(v14)) )
  {
    return 0LL;
  }
  if ( (*(_BYTE *)(v13 + 25) & 1) != 0 )
  {
    return 0LL;
  }
  if ( *(_BYTE *)(v13 + 24) != 1 )
  {
    return 0LL;
  }
  v16 = (_QWORD *)*v15;
  if ( !*v15 )
  {
    return 0LL;
  }
  *((_QWORD *)a1 + 13) = v16[2];
  if ( (*((_DWORD *)a1 + 8) & 4) != 0 )
  {
    return 1LL;
  }
  v18 = v16[3];
  v19 = 0LL;
  if ( v18 )
  {
    v20 = *(_QWORD *)(v18 + 8);
    if ( v20 )
    {
      v19 = *(_QWORD *)(v20 + 24);
    }
  }
  v21 = v16[5];
  v22 = v16[13];
  v23 = *(_BYTE *)(v21 + 19);
  if ( v23 < 0 )
  {
    return 0LL;
  }
  v24 = *((_QWORD *)a1 + 1);
  if ( v24 > 0xFFFFFFFFFFFFFFFDuLL )
  {
    if ( v22 != v19 )
    {
      return 0LL;
    }
    goto LABEL_36;
  }
  if ( !v24 )
  {
    if ( !a2 )
    {
      return 1LL;
    }
    if ( v22 != v19 || ((v23 & 4 ^ (*(unsigned __int8 *)(v21 + 24) >> 1) & 4) & 0xFFFFFFFC) != 0 )
    {
      goto LABEL_37;
    }
    v28 = *((_QWORD *)a2 + 14);
LABEL_25:
    if ( !v28
      || ((*(_BYTE *)(*(_QWORD *)(v28 + 40) + 19LL) & 4 ^ (*(unsigned __int8 *)(*(_QWORD *)(v28 + 40) + 24LL) >> 1) & 4) & 0xFFFFFFFC) == 0 )
    {
      goto LABEL_37;
    }
    return 0LL;
  }
  if ( v24 == 1 )
  {
LABEL_36:
    if ( !a2 )
    {
      return 1LL;
    }
    goto LABEL_37;
  }
  v25 = (_QWORD *)HMValidateHandleNoSecure(v24, 1);
  if ( !v25 || (v26 = v25[5], v27 = *(_BYTE *)(v26 + 19), v27 < 0) )
  {
    UserSetLastError(6);
    return 0LL;
  }
  if ( v16 == v25 || v16[13] != v25[13] )
  {
    return 0LL;
  }
  if ( !a2 )
  {
    return 1LL;
  }
  if ( v22 != v19 )
  {
    goto LABEL_37;
  }
  if ( ((*(_BYTE *)(v16[5] + 19LL) & 4 ^ (*(unsigned __int8 *)(v16[5] + 24LL) >> 1) & 4) & 0xFFFFFFFC) == 0 )
  {
    v28 = v25[11];
    goto LABEL_25;
  }
  if ( ((v27 & 4 ^ (*(unsigned __int8 *)(v26 + 24) >> 1) & 4) & 0xFFFFFFFC) == 0 )
  {
    return 0LL;
  }
LABEL_37:
  LOBYTE(v5) = a2 == (struct tagWND *)v16[13];
  return v5;
}
