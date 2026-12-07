/*
 * XREFs of HmgReferenceCheckLock
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall HmgReferenceCheckLock(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v4; // r12
  __int16 v5; // r15d^2
  unsigned int v6; // edi
  __int64 v7; // rbx
  __int64 SessionState; // rax
  unsigned __int64 v9; // rdx
  __int64 v10; // r13
  __int64 v11; // r11
  unsigned int v12; // r10d
  unsigned int v13; // ecx
  __int64 v14; // r11
  __int64 v15; // rax
  __int64 v16; // r10
  __int64 v17; // rbp
  unsigned int v18; // r9d
  unsigned int v19; // r14d
  unsigned int v20; // ecx
  __int64 v21; // r11
  __int64 v22; // r10
  unsigned int v23; // ecx
  __int64 v24; // r11
  __int64 v25; // rax
  __int64 v26; // r10
  unsigned int v27; // ecx
  __int64 v28; // rax

  v4 = a2;
  v5 = WORD1(a1);
  v6 = (unsigned __int16)a1 | ((unsigned int)a1 >> 8) & 0xFF0000;
  v7 = 0LL;
  SessionState = W32GetSessionState(a1, a2, a3, a4);
  v9 = v6;
  v10 = *(_QWORD *)(*(_QWORD *)(SessionState + 88) + 5672LL);
  if ( v6 >= 0x10000 )
  {
    if ( *(_DWORD *)v10 <= 0x10000u )
    {
      v9 = (unsigned __int16)v6;
    }
    else
    {
      v11 = *(_QWORD *)(v10 + 16);
      v12 = *(_DWORD *)(v11 + 2056);
      if ( (unsigned __int16)v6 >= v12 + ((*(unsigned __int16 *)(v11 + 2) + 0xFFFF) << 16) )
      {
        v16 = 0LL;
      }
      else
      {
        if ( (unsigned __int16)v6 >= v12 )
        {
          v13 = (((unsigned __int16)v6 - v12) >> 16) + 1;
        }
        else
        {
          v13 = 0;
        }
        v14 = *(_QWORD *)(v11 + 8LL * v13 + 8);
        if ( v13 )
        {
          v15 = (unsigned __int16)v6 + ((1 - v13) << 16) - v12;
        }
        else
        {
          v15 = (unsigned __int16)v6;
        }
        v16 = 0LL;
        if ( (unsigned int)v15 < *(_DWORD *)(v14 + 20) )
        {
          v16 = *(_QWORD *)v14 + 24 * v15;
        }
      }
      if ( *(unsigned __int8 *)(v16 + 13) == HIWORD(v6) )
      {
        v9 = (unsigned __int16)v6;
      }
    }
  }
  v17 = *(_QWORD *)(v10 + 16);
  v18 = *(_DWORD *)(v17 + 2056);
  v19 = v18 + ((*(unsigned __int16 *)(v17 + 2) + 0xFFFF) << 16);
  if ( (unsigned int)v9 < v19 )
  {
    if ( (unsigned int)v9 >= v18 )
    {
      v20 = (((unsigned int)v9 - v18) >> 16) + 1;
    }
    else
    {
      v20 = 0;
    }
    v21 = *(_QWORD *)(v17 + 8LL * v20 + 8);
    if ( v20 )
    {
      v9 = ((1 - v20) << 16) - v18 + (unsigned int)v9;
    }
    v22 = 0LL;
    if ( (unsigned int)v9 < *(_DWORD *)(v21 + 20)
      && *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v21 + 24) + 8 * (v9 >> 8)) + 16LL * (unsigned __int8)v9 + 8) )
    {
      v22 = *(_QWORD *)v21 + 24LL * (unsigned int)v9;
    }
    if ( v22 && *(_BYTE *)(v22 + 14) == v4 && *(_WORD *)(v22 + 12) == v5 )
    {
      if ( v6 >= 0x10000 )
      {
        if ( *(_DWORD *)v10 <= 0x10000u )
        {
          v6 = (unsigned __int16)v6;
        }
        else
        {
          if ( (unsigned __int16)v6 >= v19 )
          {
            v26 = 0LL;
          }
          else
          {
            if ( (unsigned __int16)v6 >= v18 )
            {
              v23 = (((unsigned __int16)v6 - v18) >> 16) + 1;
            }
            else
            {
              v23 = 0;
            }
            v24 = *(_QWORD *)(v17 + 8LL * v23 + 8);
            if ( v23 )
            {
              v25 = (unsigned __int16)v6 + ((1 - v23) << 16) - v18;
            }
            else
            {
              v25 = (unsigned __int16)v6;
            }
            v26 = 0LL;
            if ( (unsigned int)v25 < *(_DWORD *)(v24 + 20) )
            {
              v26 = *(_QWORD *)v24 + 24 * v25;
            }
          }
          if ( *(unsigned __int8 *)(v26 + 13) == HIWORD(v6) )
          {
            v6 = (unsigned __int16)v6;
          }
        }
      }
      if ( v6 < v19 )
      {
        if ( v6 >= v18 )
        {
          v27 = ((v6 - v18) >> 16) + 1;
        }
        else
        {
          v27 = 0;
        }
        v28 = *(_QWORD *)(v17 + 8LL * v27 + 8);
        if ( v27 )
        {
          v6 += ((1 - v27) << 16) - v18;
        }
        if ( v6 < *(_DWORD *)(v28 + 20) )
        {
          return *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v28 + 24) + 8 * ((unsigned __int64)v6 >> 8))
                           + 16LL * (unsigned __int8)v6
                           + 8);
        }
      }
    }
  }
  return v7;
}
