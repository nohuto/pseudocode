/*
 * XREFs of ?ValidateSmwp@@YAHPEAUtagSMWP@@PEAH@Z
 * Callers:
 *     xxxEndDeferWindowPosEx
 * Callees:
 *     HMValidateHandleNoSecure
 *     UserSetLastError
 */

__int64 __fastcall ValidateSmwp(struct tagSMWP *a1, int *a2)
{
  __int64 *v2; // rax
  __int64 v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 UserSessionState; // rbx
  __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // rdx
  unsigned __int64 v12; // rcx
  __int64 v13; // r14
  __int64 v14; // r13
  __int64 v15; // rdi
  int v16; // r14d
  __int64 v17; // rsi
  __int64 v18; // rcx
  __int64 v19; // rbx
  __int64 v20; // rcx
  __int64 v21; // rbx
  _QWORD *v22; // r15
  _QWORD *v23; // rbx
  __int64 v25; // rax
  __int64 v26; // rax

  v2 = (__int64 *)*((_QWORD *)a1 + 5);
  *a2 = 1;
  v5 = *v2;
  PsGetCurrentThreadWin32Thread(a1, a2);
  v7 = *(_QWORD *)(W32GetUserSessionState(v6) + 21056);
  if ( (unsigned __int64)(unsigned __int16)v5 >= *(_QWORD *)(v7 + 8) )
  {
    return 0LL;
  }
  UserSessionState = W32GetUserSessionState(v7);
  v10 = *(_DWORD *)(W32GetUserSessionState(v9) + 21080) * (unsigned int)(unsigned __int16)v5
      + *(_QWORD *)(UserSessionState + 21072);
  v13 = HMPkheFromPhe(v10);
  LOWORD(v5) = WORD1(v5) & 0x7FFF;
  if ( (WORD1(v5) & 0x7FFF) != *(_WORD *)(v10 + 26)
    && (_WORD)v5 != 0x7FFF
    && ((_WORD)v5 || !PsGetCurrentProcessWow64Process(v12)) )
  {
    return 0LL;
  }
  if ( (*(_BYTE *)(v10 + 25) & 1) != 0 || *(_BYTE *)(v10 + 24) != 1 || !*(_QWORD *)v13 )
  {
    return 0LL;
  }
  v14 = *(_QWORD *)(*(_QWORD *)v13 + 104LL);
  v15 = *((_QWORD *)a1 + 5);
  v16 = *((_DWORD *)a1 + 7);
  while ( 1 )
  {
    if ( --v16 < 0 )
    {
      return 1LL;
    }
    v17 = *(_QWORD *)v15;
    PsGetCurrentThreadWin32Thread(v12, v11);
    v12 = *(_QWORD *)(W32GetUserSessionState(v18) + 21056);
    if ( (unsigned __int64)(unsigned __int16)v17 >= *(_QWORD *)(v12 + 8) )
    {
      goto LABEL_17;
    }
    v19 = W32GetUserSessionState(v12);
    v21 = *(_DWORD *)(W32GetUserSessionState(v20) + 21080) * (unsigned int)(unsigned __int16)v17
        + *(_QWORD *)(v19 + 21072);
    v22 = (_QWORD *)HMPkheFromPhe(v21);
    LOWORD(v17) = WORD1(v17) & 0x7FFF;
    if ( (WORD1(v17) & 0x7FFF) != *(_WORD *)(v21 + 26)
      && (_WORD)v17 != 0x7FFF
      && ((_WORD)v17 || !PsGetCurrentProcessWow64Process(v12)) )
    {
      goto LABEL_17;
    }
    if ( (*(_BYTE *)(v21 + 25) & 1) != 0 )
    {
      goto LABEL_17;
    }
    if ( *(_BYTE *)(v21 + 24) != 1 )
    {
      goto LABEL_17;
    }
    v23 = (_QWORD *)*v22;
    if ( !*v22 )
    {
      goto LABEL_17;
    }
    *(_QWORD *)(v15 + 104) = v23[2];
    if ( (*(_DWORD *)(v15 + 32) & 4) == 0 )
    {
      v25 = v23[3];
      v11 = 0LL;
      if ( v25 )
      {
        v12 = *(_QWORD *)(v25 + 8);
        if ( v12 )
        {
          v11 = *(_QWORD *)(v12 + 24);
        }
      }
      if ( *(char *)(v23[5] + 19LL) < 0 )
      {
        goto LABEL_17;
      }
      v12 = *(_QWORD *)(v15 + 8);
      if ( v12 > 0xFFFFFFFFFFFFFFFDuLL )
      {
        if ( v23[13] != v11 )
        {
          goto LABEL_17;
        }
      }
      else if ( v12 >= 2 )
      {
        LOBYTE(v11) = 1;
        v26 = HMValidateHandleNoSecure(v12, v11);
        v12 = v26;
        if ( !v26 || *(char *)(*(_QWORD *)(v26 + 40) + 19LL) < 0 )
        {
          UserSetLastError(6);
LABEL_17:
          *(_QWORD *)v15 = 0LL;
          goto LABEL_18;
        }
        if ( v23 == (_QWORD *)v26 || v23[13] != *(_QWORD *)(v26 + 104) )
        {
          goto LABEL_17;
        }
      }
    }
    if ( *(_QWORD *)(_HMObjectFromHandle(*(_QWORD *)v15) + 104) != v14 )
    {
      break;
    }
    if ( (*(_DWORD *)(v15 + 32) & 0x2000) != 0 )
    {
      *a2 = 0;
    }
LABEL_18:
    v15 += 168LL;
  }
  UserSetLastError(1441);
  return 0LL;
}
