/*
 * XREFs of EQoSMatchNetPolicy
 * Callers:
 *     EQoSpPolicyFindExactMatchByType
 *     EQoSpPolicyUDPPartialMatchByType
 * Callees:
 *     EQoSpPolicyIPMatch
 *     memcmp
 */

__int64 *__fastcall EQoSMatchNetPolicy(__int64 a1, __int16 *a2)
{
  __int64 *v2; // rsi
  __int64 *v3; // rax
  char v4; // r8
  int v5; // r12d
  __int64 v6; // r15
  unsigned int v7; // r13d
  _WORD *v8; // r9
  __int64 v10; // rbx
  __int64 *v11; // rdi
  int v12; // ebp
  int v13; // eax
  __int64 v14; // rdx
  int v15; // eax
  unsigned __int16 *v16; // rax
  unsigned int v17; // r8d
  unsigned int v18; // eax
  __int16 v19; // cx
  __int16 v20; // ax
  __int16 v21; // ax
  __int16 v22; // r8
  __int16 v23; // dx
  int v25; // eax
  __int16 v26; // cx
  __int16 v27; // r8
  __int16 v28; // dx
  __int16 v29; // ax
  __int16 v30; // dx
  __int16 v31; // r8
  _QWORD *v32; // r8
  __int64 v33; // rdx
  bool v34; // r8
  bool v35; // dl
  unsigned __int16 v36; // dx
  unsigned __int16 v37; // dx
  char v38; // [rsp+60h] [rbp+8h]
  _WORD *v39; // [rsp+70h] [rbp+18h]
  __int64 *v40; // [rsp+78h] [rbp+20h]

  v2 = *(__int64 **)(a1 + 40);
  v3 = (__int64 *)(a1 + 40);
  v4 = 0;
  v40 = (__int64 *)(a1 + 40);
  v5 = 3;
  v38 = 0;
  v6 = 0LL;
  v7 = 0;
  v8 = 0LL;
  v39 = 0LL;
LABEL_2:
  if ( v2 != v3 )
  {
    v10 = 0LL;
    while ( 1 )
    {
      if ( (unsigned int)v10 >= *((_DWORD *)v2 + 8) )
      {
        v2 = (__int64 *)*v2;
        v3 = v40;
        goto LABEL_2;
      }
      v11 = &v2[18 * v10];
      v12 = *((_DWORD *)v11 + 14);
      if ( (v12 & 1) == 0 )
      {
        goto LABEL_13;
      }
      v13 = *((_DWORD *)a2 + 4);
      switch ( v13 )
      {
        case 3:
          if ( (*((_DWORD *)v11 + 15) & 1) == 0 )
          {
            goto LABEL_13;
          }
          break;
        case 2:
          if ( (*((_DWORD *)v11 + 15) & 4) == 0 )
          {
            goto LABEL_13;
          }
          break;
        case 1:
          if ( (*((_DWORD *)v11 + 15) & 2) == 0 )
          {
            goto LABEL_13;
          }
          break;
        default:
          if ( v13 )
          {
            goto LABEL_13;
          }
          break;
      }
      v14 = v11[21];
      v15 = *(_DWORD *)(v14 + 20);
      if ( v15 == v5 )
      {
        goto LABEL_11;
      }
      v5 = *(_DWORD *)(v14 + 20);
      if ( v15 != 2 )
      {
        break;
      }
      v6 = v11[21];
      v38 = 1;
LABEL_30:
      v19 = *a2;
      if ( (*a2 & 0x40) == 0 || (v25 = *((_DWORD *)v11 + 23), v25 == 256) || *((_DWORD *)a2 + 7) == v25 )
      {
        if ( (v12 & 8) == 0 )
        {
          goto LABEL_32;
        }
        v32 = (_QWORD *)*((_QWORD *)a2 + 8);
        if ( v32 )
        {
          v33 = *(__int64 *)((char *)v11 + 76) - *v32;
          if ( !v33 )
          {
            v33 = *(__int64 *)((char *)v11 + 84) - v32[1];
          }
          if ( !v33 )
          {
LABEL_32:
            v20 = *((_WORD *)v11 + 48);
            if ( v20 )
            {
              if ( (v19 & 0xC) == 0 )
              {
                return v11 + 5;
              }
              v34 = 0;
              v35 = 0;
              if ( (v19 & 4) != 0 )
              {
                v34 = v20 == a2[11];
              }
              if ( (v19 & 8) != 0 )
              {
                v35 = v20 == a2[12];
              }
              if ( v34 || v35 )
              {
                return v11 + 5;
              }
            }
            else
            {
              if ( (v19 & 4) != 0 )
              {
                v21 = *((_WORD *)v11 + 49);
                v22 = *((_WORD *)v11 + 50);
                v23 = a2[11];
                if ( v21 )
                {
                  if ( v21 == v22 )
                  {
                    if ( v23 != v21 )
                    {
                      goto LABEL_13;
                    }
                  }
                  else
                  {
                    v36 = __ROR2__(v23, 8);
                    if ( v36 < __ROR2__(v21, 8) || v36 > __ROR2__(v22, 8) )
                    {
                      goto LABEL_13;
                    }
                  }
                }
              }
              if ( (v19 & 0x80u) != 0 )
              {
                v29 = *((_WORD *)v11 + 54);
                v30 = *((_WORD *)v11 + 68);
                v31 = a2[10];
                if ( v29 )
                {
                  if ( v31 != v29 )
                  {
                    goto LABEL_13;
                  }
                }
                else if ( v30 && v31 != v30 )
                {
                  goto LABEL_13;
                }
              }
              if ( (v19 & 0x10) == 0 || EQoSpPolicyIPMatch(a2[10], *((_QWORD *)a2 + 4), (__int64)v11 + 108, 1) )
              {
                if ( (*a2 & 8) != 0 )
                {
                  v26 = *((_WORD *)v11 + 51);
                  v27 = *((_WORD *)v11 + 52);
                  v28 = a2[12];
                  if ( v26 )
                  {
                    if ( v26 == v27 )
                    {
                      if ( v28 != v26 )
                      {
                        goto LABEL_13;
                      }
                    }
                    else
                    {
                      v37 = __ROR2__(v28, 8);
                      if ( v37 < __ROR2__(v26, 8) || v37 > __ROR2__(v27, 8) )
                      {
                        goto LABEL_13;
                      }
                    }
                  }
                }
                if ( (*a2 & 0x20) == 0 || EQoSpPolicyIPMatch(a2[10], *((_QWORD *)a2 + 5), (__int64)(v11 + 17), 0) )
                {
                  return v11 + 5;
                }
              }
            }
          }
        }
      }
LABEL_13:
      v8 = v39;
      v10 = (unsigned int)(v10 + 1);
      v4 = v38;
    }
    v16 = (unsigned __int16 *)*((_QWORD *)a2 + 6);
    v8 = (_WORD *)*((_QWORD *)v16 + 1);
    v7 = *v16;
    v39 = v8;
    if ( v5 )
    {
      v17 = v7 - 2;
      if ( v7 != 2 )
      {
        do
        {
          if ( v8[(unsigned __int64)v17 >> 1] == 92 )
          {
            break;
          }
          v17 -= 2;
        }
        while ( v17 );
      }
      v18 = v17 + 2;
      if ( v8[(unsigned __int64)v17 >> 1] != 92 )
      {
        v18 = v17;
      }
      v4 = v38;
      v7 -= v18;
      v8 = (_WORD *)(*(_QWORD *)(*((_QWORD *)a2 + 6) + 8LL) + v18);
      v39 = v8;
    }
LABEL_11:
    if ( v14 == v6 )
    {
      if ( !v4 )
      {
        goto LABEL_13;
      }
    }
    else
    {
      v6 = v11[21];
      v38 = 0;
      if ( *(unsigned __int16 *)(v14 + 24) != v7 || memcmp(*(const void **)(v14 + 32), v8, v7) )
      {
        goto LABEL_13;
      }
      v38 = 1;
    }
    goto LABEL_30;
  }
  return 0LL;
}
