/*
 * XREFs of HmgReferenceCheckLock
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall HmgReferenceCheckLock(__int64 a1, char a2)
{
  __int16 v3; // r15d^2
  unsigned int v4; // edi
  __int64 v5; // rbx
  __int64 SessionState; // rax
  unsigned __int64 v7; // rdx
  __int64 v8; // r13
  __int64 v9; // r11
  unsigned int v10; // r10d
  unsigned int v11; // ecx
  __int64 v12; // r11
  __int64 v13; // rax
  __int64 v14; // r10
  __int64 v15; // rbp
  unsigned int v16; // r9d
  unsigned int v17; // r14d
  unsigned int v18; // ecx
  __int64 v19; // r11
  __int64 v20; // r10
  unsigned int v21; // ecx
  __int64 v22; // r11
  __int64 v23; // rax
  __int64 v24; // r10
  unsigned int v25; // ecx
  __int64 v26; // rax

  v3 = WORD1(a1);
  v4 = (unsigned __int16)a1 | ((unsigned int)a1 >> 8) & 0xFF0000;
  v5 = 0LL;
  SessionState = W32GetSessionState(a1);
  v7 = v4;
  v8 = *(_QWORD *)(*(_QWORD *)(SessionState + 88) + 5672LL);
  if ( v4 >= 0x10000 )
  {
    if ( *(_DWORD *)v8 <= 0x10000u )
    {
      v7 = (unsigned __int16)v4;
    }
    else
    {
      v9 = *(_QWORD *)(v8 + 16);
      v10 = *(_DWORD *)(v9 + 2056);
      if ( (unsigned __int16)v4 >= v10 + ((*(unsigned __int16 *)(v9 + 2) + 0xFFFF) << 16) )
      {
        v14 = 0LL;
      }
      else
      {
        if ( (unsigned __int16)v4 >= v10 )
        {
          v11 = (((unsigned __int16)v4 - v10) >> 16) + 1;
        }
        else
        {
          v11 = 0;
        }
        v12 = *(_QWORD *)(v9 + 8LL * v11 + 8);
        if ( v11 )
        {
          v13 = (unsigned __int16)v4 + ((1 - v11) << 16) - v10;
        }
        else
        {
          v13 = (unsigned __int16)v4;
        }
        v14 = 0LL;
        if ( (unsigned int)v13 < *(_DWORD *)(v12 + 20) )
        {
          v14 = *(_QWORD *)v12 + 24 * v13;
        }
      }
      if ( *(unsigned __int8 *)(v14 + 13) == HIWORD(v4) )
      {
        v7 = (unsigned __int16)v4;
      }
    }
  }
  v15 = *(_QWORD *)(v8 + 16);
  v16 = *(_DWORD *)(v15 + 2056);
  v17 = v16 + ((*(unsigned __int16 *)(v15 + 2) + 0xFFFF) << 16);
  if ( (unsigned int)v7 < v17 )
  {
    if ( (unsigned int)v7 >= v16 )
    {
      v18 = (((unsigned int)v7 - v16) >> 16) + 1;
    }
    else
    {
      v18 = 0;
    }
    v19 = *(_QWORD *)(v15 + 8LL * v18 + 8);
    if ( v18 )
    {
      v7 = ((1 - v18) << 16) - v16 + (unsigned int)v7;
    }
    v20 = 0LL;
    if ( (unsigned int)v7 < *(_DWORD *)(v19 + 20)
      && *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v19 + 24) + 8 * (v7 >> 8)) + 16LL * (unsigned __int8)v7 + 8) )
    {
      v20 = *(_QWORD *)v19 + 24LL * (unsigned int)v7;
    }
    if ( v20 && *(_BYTE *)(v20 + 14) == a2 && *(_WORD *)(v20 + 12) == v3 )
    {
      if ( v4 >= 0x10000 )
      {
        if ( *(_DWORD *)v8 <= 0x10000u )
        {
          v4 = (unsigned __int16)v4;
        }
        else
        {
          if ( (unsigned __int16)v4 >= v17 )
          {
            v24 = 0LL;
          }
          else
          {
            if ( (unsigned __int16)v4 >= v16 )
            {
              v21 = (((unsigned __int16)v4 - v16) >> 16) + 1;
            }
            else
            {
              v21 = 0;
            }
            v22 = *(_QWORD *)(v15 + 8LL * v21 + 8);
            if ( v21 )
            {
              v23 = (unsigned __int16)v4 + ((1 - v21) << 16) - v16;
            }
            else
            {
              v23 = (unsigned __int16)v4;
            }
            v24 = 0LL;
            if ( (unsigned int)v23 < *(_DWORD *)(v22 + 20) )
            {
              v24 = *(_QWORD *)v22 + 24 * v23;
            }
          }
          if ( *(unsigned __int8 *)(v24 + 13) == HIWORD(v4) )
          {
            v4 = (unsigned __int16)v4;
          }
        }
      }
      if ( v4 < v17 )
      {
        if ( v4 >= v16 )
        {
          v25 = ((v4 - v16) >> 16) + 1;
        }
        else
        {
          v25 = 0;
        }
        v26 = *(_QWORD *)(v15 + 8LL * v25 + 8);
        if ( v25 )
        {
          v4 += ((1 - v25) << 16) - v16;
        }
        if ( v4 < *(_DWORD *)(v26 + 20) )
        {
          return *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v26 + 24) + 8 * ((unsigned __int64)v4 >> 8))
                           + 16LL * (unsigned __int8)v4
                           + 8);
        }
      }
    }
  }
  return v5;
}
