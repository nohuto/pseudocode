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
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 UserSessionState; // rbx
  __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // rcx
  _QWORD *v12; // r15
  _QWORD *v13; // rbx
  __int64 v15; // rax
  __int64 v16; // rsi
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // r15
  __int64 v20; // rdx
  unsigned __int64 v21; // rcx
  _QWORD *v22; // rax
  __int64 v23; // r9
  char v24; // r10
  __int64 v25; // rax

  v2 = *(_QWORD *)a1;
  PsGetCurrentThreadWin32Thread(a1, a2);
  v5 = 0;
  v7 = *(_QWORD *)(W32GetUserSessionState(v6) + 21056);
  if ( (unsigned __int64)(unsigned __int16)v2 >= *(_QWORD *)(v7 + 8) )
  {
    return 0LL;
  }
  UserSessionState = W32GetUserSessionState(v7);
  v10 = *(_DWORD *)(W32GetUserSessionState(v9) + 21080) * (unsigned int)(unsigned __int16)v2
      + *(_QWORD *)(UserSessionState + 21072);
  v12 = (_QWORD *)HMPkheFromPhe(v10);
  LOWORD(v2) = WORD1(v2) & 0x7FFF;
  if ( (WORD1(v2) & 0x7FFF) != *(_WORD *)(v10 + 26)
    && (_WORD)v2 != 0x7FFF
    && ((_WORD)v2 || !PsGetCurrentProcessWow64Process(v11)) )
  {
    return 0LL;
  }
  if ( (*(_BYTE *)(v10 + 25) & 1) != 0 )
  {
    return 0LL;
  }
  if ( *(_BYTE *)(v10 + 24) != 1 )
  {
    return 0LL;
  }
  v13 = (_QWORD *)*v12;
  if ( !*v12 )
  {
    return 0LL;
  }
  *((_QWORD *)a1 + 13) = v13[2];
  if ( (*((_DWORD *)a1 + 8) & 4) != 0 )
  {
    return 1LL;
  }
  v15 = v13[3];
  v16 = 0LL;
  if ( v15 )
  {
    v17 = *(_QWORD *)(v15 + 8);
    if ( v17 )
    {
      v16 = *(_QWORD *)(v17 + 24);
    }
  }
  v18 = v13[5];
  v19 = v13[13];
  v20 = *(unsigned __int8 *)(v18 + 19);
  if ( (v20 & 0x80u) != 0LL )
  {
    return 0LL;
  }
  v21 = *((_QWORD *)a1 + 1);
  if ( v21 > 0xFFFFFFFFFFFFFFFDuLL )
  {
    if ( v19 != v16 )
    {
      return 0LL;
    }
    goto LABEL_36;
  }
  if ( !v21 )
  {
    if ( !a2 )
    {
      return 1LL;
    }
    if ( v19 != v16 || ((v20 & 4 ^ (*(unsigned __int8 *)(v18 + 24) >> 1) & 4) & 0xFFFFFFFC) != 0 )
    {
      goto LABEL_37;
    }
    v25 = *((_QWORD *)a2 + 14);
LABEL_25:
    if ( !v25
      || ((*(_BYTE *)(*(_QWORD *)(v25 + 40) + 19LL) & 4 ^ (*(unsigned __int8 *)(*(_QWORD *)(v25 + 40) + 24LL) >> 1) & 4) & 0xFFFFFFFC) == 0 )
    {
      goto LABEL_37;
    }
    return 0LL;
  }
  if ( v21 == 1 )
  {
LABEL_36:
    if ( !a2 )
    {
      return 1LL;
    }
    goto LABEL_37;
  }
  LOBYTE(v20) = 1;
  v22 = (_QWORD *)HMValidateHandleNoSecure(v21, v20);
  if ( !v22 || (v23 = v22[5], v24 = *(_BYTE *)(v23 + 19), v24 < 0) )
  {
    UserSetLastError(6);
    return 0LL;
  }
  if ( v13 == v22 || v13[13] != v22[13] )
  {
    return 0LL;
  }
  if ( !a2 )
  {
    return 1LL;
  }
  if ( v19 != v16 )
  {
    goto LABEL_37;
  }
  if ( ((*(_BYTE *)(v13[5] + 19LL) & 4 ^ (*(unsigned __int8 *)(v13[5] + 24LL) >> 1) & 4) & 0xFFFFFFFC) == 0 )
  {
    v25 = v22[11];
    goto LABEL_25;
  }
  if ( ((v24 & 4 ^ (*(unsigned __int8 *)(v23 + 24) >> 1) & 4) & 0xFFFFFFFC) == 0 )
  {
    return 0LL;
  }
LABEL_37:
  LOBYTE(v5) = a2 == (struct tagWND *)v13[13];
  return v5;
}
