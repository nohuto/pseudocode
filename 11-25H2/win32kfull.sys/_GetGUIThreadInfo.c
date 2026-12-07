/*
 * XREFs of _GetGUIThreadInfo
 * Callers:
 *     NtUserGetGUIThreadInfo
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     UserSetLastError
 */

__int64 __fastcall GetGUIThreadInfo(_QWORD *a1, __int64 a2)
{
  _QWORD *v3; // rsi
  __int64 v4; // rdi
  __int64 v5; // rax
  _QWORD *v6; // rax
  _QWORD *v7; // rax
  _QWORD *v8; // rax
  _QWORD *v9; // rax
  int v11; // ecx
  __int64 v12; // rdx
  int v13; // ecx
  int **v14; // rax
  int v15; // ecx
  int v16; // edx
  int v17; // ecx
  struct tagTHREADINFO *v18; // rax
  __int64 v19; // rcx
  int v20; // ecx
  int v21; // ecx
  int v22; // edx
  _QWORD *v23; // rax
  int v24; // ecx

  v3 = a1;
  if ( *(_DWORD *)a2 != 72 )
  {
    v11 = 87;
    goto LABEL_25;
  }
  if ( a1 )
  {
    v4 = a1[59];
  }
  else
  {
    v4 = *(_QWORD *)(W32GetUserSessionState(0LL, a2) + 20064);
    if ( !v4 )
    {
      return 0LL;
    }
    v5 = *(_QWORD *)(v4 + 144);
    if ( v5 )
    {
      if ( *(_QWORD *)(*(_QWORD *)(v5 + 16) + 472LL) == v4 )
      {
        v3 = *(_QWORD **)(v5 + 16);
        if ( *((_QWORD *)PtiCurrent() + 62) != v3[62] )
        {
          goto LABEL_24;
        }
      }
    }
  }
  if ( *(_QWORD *)(v4 + 408)
    && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 408) + 16LL) + 496LL) != *((_QWORD *)PtiCurrent() + 62)
    || v3 && v3[62] != *((_QWORD *)PtiCurrent() + 62) )
  {
LABEL_24:
    v11 = 5;
LABEL_25:
    UserSetLastError(v11);
    return 0LL;
  }
  *(_DWORD *)(a2 + 4) = 0;
  *(_QWORD *)(a2 + 40) = 0LL;
  *(_QWORD *)(a2 + 32) = 0LL;
  if ( v3 )
  {
    v12 = v3[90];
    v13 = 0;
    if ( v12 && (*(_DWORD *)(v12 + 200) & 8) == 0 && *(_QWORD *)(v12 + 16) )
    {
      *(_DWORD *)(a2 + 4) = 2;
      v13 = 2;
      *(_QWORD *)(a2 + 40) = **(_QWORD **)(v3[90] + 16LL);
    }
    v14 = (int **)v3[82];
    if ( v14 )
    {
      if ( *v14 )
      {
        v15 = v13 | 4;
        *(_DWORD *)(a2 + 4) = v15;
        v16 = **v14;
        if ( (v16 & 2) != 0 )
        {
          if ( (v16 & 4) == 0 )
          {
            goto LABEL_46;
          }
          v17 = v15 | 8;
        }
        else
        {
          v17 = v15 | 0x10;
        }
        *(_DWORD *)(a2 + 4) = v17;
LABEL_46:
        v23 = *(_QWORD **)(*(_QWORD *)v3[82] + 8LL);
        if ( v23 )
        {
          *(_QWORD *)(a2 + 32) = *v23;
        }
      }
    }
  }
  v6 = *(_QWORD **)(v4 + 144);
  if ( v6 )
  {
    v6 = (_QWORD *)*v6;
  }
  *(_QWORD *)(a2 + 8) = v6;
  v7 = *(_QWORD **)(v4 + 136);
  if ( v7 )
  {
    v7 = (_QWORD *)*v7;
  }
  *(_QWORD *)(a2 + 16) = v7;
  v8 = *(_QWORD **)(v4 + 128);
  if ( v8 )
  {
    v8 = (_QWORD *)*v8;
  }
  *(_QWORD *)(a2 + 48) = 0LL;
  *(_QWORD *)(a2 + 24) = v8;
  v9 = *(_QWORD **)(v4 + 408);
  if ( v9 )
  {
    *(_QWORD *)(a2 + 48) = *v9;
    v18 = PtiCurrent();
    v19 = *(_QWORD *)(v4 + 408);
    if ( *(struct tagTHREADINFO **)(v19 + 16) != v18
      && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v19 + 136) + 8LL) + 8LL) & 0x20) != 0 )
    {
      v24 = *(_DWORD *)(v4 + 468);
      *(_DWORD *)(a2 + 56) = v24;
      *(_DWORD *)(a2 + 64) = *(_DWORD *)(v4 + 476) + v24;
      v21 = *(_DWORD *)(v4 + 472);
      *(_DWORD *)(a2 + 60) = v21;
      v22 = *(_DWORD *)(v4 + 480);
    }
    else
    {
      v20 = *(_DWORD *)(v4 + 428);
      *(_DWORD *)(a2 + 56) = v20;
      *(_DWORD *)(a2 + 64) = *(_DWORD *)(v4 + 440) + v20;
      v21 = *(_DWORD *)(v4 + 432);
      *(_DWORD *)(a2 + 60) = v21;
      v22 = *(_DWORD *)(v4 + 436);
    }
    *(_DWORD *)(a2 + 68) = v21 + v22;
    if ( !*(_DWORD *)(v4 + 420) )
    {
      *(_DWORD *)(a2 + 4) |= 1u;
    }
  }
  else if ( v3 && (*(_DWORD *)(v3[58] + 12LL) & 0x4000000) != 0 )
  {
    *(_QWORD *)(a2 + 48) = *(_QWORD *)(v3[62] + 152LL);
    *(_OWORD *)(a2 + 56) = *(_OWORD *)(v3[62] + 160LL);
  }
  else
  {
    *(_OWORD *)(a2 + 56) = 0LL;
  }
  return 1LL;
}
