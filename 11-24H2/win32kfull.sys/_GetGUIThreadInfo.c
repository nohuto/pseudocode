/*
 * XREFs of _GetGUIThreadInfo
 * Callers:
 *     NtUserGetGUIThreadInfo
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     UserSetLastError
 */

__int64 __fastcall GetGUIThreadInfo(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  _QWORD *v3; // rsi
  __int64 v4; // rdi
  __int64 v5; // rax
  struct tagTHREADINFO *v6; // rax
  _QWORD *v7; // rax
  _QWORD *v8; // rax
  _QWORD *v9; // rax
  _QWORD *v10; // rax
  struct tagTHREADINFO *v12; // rax
  int v13; // ecx
  _QWORD *v14; // rax
  int v15; // ecx
  int v16; // ecx
  struct tagTHREADINFO *v17; // rax
  __int64 v18; // rcx
  int v19; // ecx
  int v20; // ecx
  int v21; // edx
  _QWORD *v22; // rax
  int v23; // ecx

  v2 = a2;
  v3 = (_QWORD *)a1;
  if ( *(_DWORD *)a2 != 72 )
  {
    v13 = 87;
    goto LABEL_25;
  }
  if ( a1 )
  {
    v4 = *(_QWORD *)(a1 + 472);
  }
  else
  {
    v4 = *(_QWORD *)(W32GetUserSessionState(0LL) + 20064);
    if ( !v4 )
    {
      return 0LL;
    }
    v5 = *(_QWORD *)(v4 + 144);
    if ( v5 )
    {
      a1 = *(_QWORD *)(v5 + 16);
      if ( *(_QWORD *)(a1 + 472) == v4 )
      {
        v3 = *(_QWORD **)(v5 + 16);
        v6 = PtiCurrent(a1, a2);
        a1 = v3[62];
        if ( *((_QWORD *)v6 + 62) != a1 )
        {
          goto LABEL_24;
        }
      }
    }
  }
  if ( *(_QWORD *)(v4 + 408)
    && (v12 = PtiCurrent(a1, a2),
        a1 = *(_QWORD *)(v4 + 408),
        a2 = *(_QWORD *)(a1 + 16),
        *(_QWORD *)(a2 + 496) != *((_QWORD *)v12 + 62))
    || v3 && (a1 = *((_QWORD *)PtiCurrent(a1, a2) + 62), v3[62] != a1) )
  {
LABEL_24:
    v13 = 5;
LABEL_25:
    UserSetLastError(v13);
    return 0LL;
  }
  *(_DWORD *)(v2 + 4) = 0;
  *(_QWORD *)(v2 + 40) = 0LL;
  *(_QWORD *)(v2 + 32) = 0LL;
  if ( v3 )
  {
    a2 = v3[90];
    a1 = 0LL;
    if ( a2 && (*(_DWORD *)(a2 + 200) & 8) == 0 && *(_QWORD *)(a2 + 16) )
    {
      *(_DWORD *)(v2 + 4) = 2;
      a1 = 2LL;
      *(_QWORD *)(v2 + 40) = **(_QWORD **)(v3[90] + 16LL);
    }
    v14 = (_QWORD *)v3[82];
    if ( v14 )
    {
      if ( *v14 )
      {
        v15 = a1 | 4;
        *(_DWORD *)(v2 + 4) = v15;
        a2 = *(unsigned int *)*v14;
        if ( (a2 & 2) != 0 )
        {
          if ( (a2 & 4) == 0 )
          {
            goto LABEL_46;
          }
          v16 = v15 | 8;
        }
        else
        {
          v16 = v15 | 0x10;
        }
        *(_DWORD *)(v2 + 4) = v16;
LABEL_46:
        a1 = *(_QWORD *)v3[82];
        v22 = *(_QWORD **)(a1 + 8);
        if ( v22 )
        {
          *(_QWORD *)(v2 + 32) = *v22;
        }
      }
    }
  }
  v7 = *(_QWORD **)(v4 + 144);
  if ( v7 )
  {
    v7 = (_QWORD *)*v7;
  }
  *(_QWORD *)(v2 + 8) = v7;
  v8 = *(_QWORD **)(v4 + 136);
  if ( v8 )
  {
    v8 = (_QWORD *)*v8;
  }
  *(_QWORD *)(v2 + 16) = v8;
  v9 = *(_QWORD **)(v4 + 128);
  if ( v9 )
  {
    v9 = (_QWORD *)*v9;
  }
  *(_QWORD *)(v2 + 48) = 0LL;
  *(_QWORD *)(v2 + 24) = v9;
  v10 = *(_QWORD **)(v4 + 408);
  if ( v10 )
  {
    *(_QWORD *)(v2 + 48) = *v10;
    v17 = PtiCurrent(a1, a2);
    v18 = *(_QWORD *)(v4 + 408);
    if ( *(struct tagTHREADINFO **)(v18 + 16) != v17
      && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v18 + 136) + 8LL) + 8LL) & 0x20) != 0 )
    {
      v23 = *(_DWORD *)(v4 + 468);
      *(_DWORD *)(v2 + 56) = v23;
      *(_DWORD *)(v2 + 64) = *(_DWORD *)(v4 + 476) + v23;
      v20 = *(_DWORD *)(v4 + 472);
      *(_DWORD *)(v2 + 60) = v20;
      v21 = *(_DWORD *)(v4 + 480);
    }
    else
    {
      v19 = *(_DWORD *)(v4 + 428);
      *(_DWORD *)(v2 + 56) = v19;
      *(_DWORD *)(v2 + 64) = *(_DWORD *)(v4 + 440) + v19;
      v20 = *(_DWORD *)(v4 + 432);
      *(_DWORD *)(v2 + 60) = v20;
      v21 = *(_DWORD *)(v4 + 436);
    }
    *(_DWORD *)(v2 + 68) = v20 + v21;
    if ( !*(_DWORD *)(v4 + 420) )
    {
      *(_DWORD *)(v2 + 4) |= 1u;
    }
  }
  else if ( v3 && (*(_DWORD *)(v3[58] + 12LL) & 0x4000000) != 0 )
  {
    *(_QWORD *)(v2 + 48) = *(_QWORD *)(v3[62] + 152LL);
    *(_OWORD *)(v2 + 56) = *(_OWORD *)(v3[62] + 160LL);
  }
  else
  {
    *(_OWORD *)(v2 + 56) = 0LL;
  }
  return 1LL;
}
