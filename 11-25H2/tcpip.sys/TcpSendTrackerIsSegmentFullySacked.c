/*
 * XREFs of TcpSendTrackerIsSegmentFullySacked
 * Callers:
 *     TcpBeginTcbSend
 * Callees:
 *     <none>
 */

char __fastcall TcpSendTrackerIsSegmentFullySacked(__int64 a1, __int64 *a2, int a3, int a4)
{
  __int64 v5; // rdx
  char v8; // r11
  __int64 v9; // r8
  unsigned __int64 *v10; // rcx
  unsigned __int64 v11; // rax
  _QWORD *i; // rdx
  int v13; // r9d
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rcx
  _QWORD *v16; // r8
  unsigned __int64 v17; // rax
  _QWORD **v18; // rax
  _QWORD *v19; // rcx
  _QWORD *v20; // r8
  _QWORD *v21; // r8
  int v22; // eax

  v5 = *a2;
  v8 = 1;
  if ( v5 )
  {
    i = (_QWORD *)(v5 + 16);
    goto LABEL_23;
  }
  v9 = *(_QWORD *)(a1 + 56);
  v10 = (unsigned __int64 *)(a1 + 48);
  v11 = *v10;
  if ( (v9 & 1) != 0 && v11 )
  {
    v11 ^= (unsigned __int64)v10;
  }
  i = 0LL;
  v13 = v9 & 1;
  while ( 1 )
  {
    if ( !v11 )
    {
      goto LABEL_23;
    }
    if ( a3 == *(_DWORD *)(v11 - 12) )
    {
      break;
    }
    if ( a3 - *(_DWORD *)(v11 - 12) < 0 )
    {
      v14 = *(_QWORD *)v11;
      i = (_QWORD *)v11;
    }
    else
    {
      v14 = *(_QWORD *)(v11 + 8);
    }
    if ( (v9 & 1) != 0 && v14 )
    {
      v11 ^= v14;
    }
    else
    {
      v11 = v14;
    }
  }
  v15 = *(_QWORD *)v11;
  i = (_QWORD *)v11;
  if ( (v9 & 1) != 0 && v15 )
  {
    v15 ^= v11;
  }
  v16 = 0LL;
  if ( v15 )
  {
    while ( a3 - *(_DWORD *)(v15 - 12) >= 0 )
    {
      if ( a3 - *(_DWORD *)(v15 - 12) > 0 )
      {
        v17 = *(_QWORD *)(v15 + 8);
LABEL_16:
        if ( v13 && v17 )
        {
          goto LABEL_50;
        }
        goto LABEL_17;
      }
      v17 = *(_QWORD *)v15;
      v16 = (_QWORD *)v15;
      if ( v13 && v17 )
      {
LABEL_50:
        v15 ^= v17;
        goto LABEL_18;
      }
LABEL_17:
      v15 = v17;
LABEL_18:
      if ( !v15 )
      {
        if ( v16 )
        {
          i = v16;
        }
        goto LABEL_23;
      }
    }
    v17 = *(_QWORD *)v15;
    goto LABEL_16;
  }
LABEL_23:
  if ( !i )
  {
    return 0;
  }
  do
  {
    v18 = (_QWORD **)i[1];
    v19 = i - 2;
    v20 = i;
    if ( v18 )
    {
      v21 = *v18;
      for ( i = (_QWORD *)i[1]; v21; v21 = (_QWORD *)*v21 )
      {
        i = v21;
      }
    }
    else
    {
      for ( i = (_QWORD *)(i[2] & 0xFFFFFFFFFFFFFFFCuLL); i; i = (_QWORD *)(i[2] & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        if ( (_QWORD *)*i == v20 )
        {
          break;
        }
        v20 = i;
      }
    }
    if ( !i && *((_DWORD *)v19 + 1) - a4 < 0 )
    {
      v8 = 0;
    }
    if ( *(_DWORD *)v19 - a4 >= 0 )
    {
      break;
    }
    v22 = *((_DWORD *)v19 + 1) - a3;
    *a2 = (__int64)v19;
    if ( v22 > 0 && (v19[1] & 6) != 2 )
    {
      v8 = 0;
    }
  }
  while ( i );
  return v8;
}
