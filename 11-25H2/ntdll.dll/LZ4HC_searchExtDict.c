/*
 * XREFs of LZ4HC_searchExtDict
 * Callers:
 *     LZ4MID_searchHCDict
 * Callees:
 *     <none>
 */

unsigned int *__fastcall LZ4HC_searchExtDict(
        unsigned int *a1,
        _DWORD *a2,
        int a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        __int64 a6,
        int a7)
{
  unsigned int *v9; // rbx
  unsigned int v10; // r9d
  int v11; // r11d
  unsigned __int64 v12; // rcx
  __int64 v13; // rdx
  int v14; // r12d
  unsigned int v15; // r13d
  unsigned int v16; // r8d
  int v17; // r15d
  unsigned int v18; // ebp
  __int64 v19; // rbx
  int v20; // eax
  __int64 v21; // r14
  __int64 v22; // rdi
  _QWORD *v23; // r10
  _QWORD *v24; // rdx
  unsigned __int64 v25; // r8
  _QWORD *v26; // rcx
  unsigned int v29; // ecx
  unsigned int v32; // r11d
  unsigned int v33; // edx
  __int64 v34; // r8
  unsigned __int64 v35; // r10
  int v36; // eax
  int v37; // ecx
  _DWORD *v38; // r8
  __int64 v39; // rdi
  _BYTE *v40; // rcx
  int v41; // r11d
  unsigned int v42; // eax
  int v43; // ecx
  unsigned int *result; // rax
  __int64 v45; // [rsp+8h] [rbp-50h]
  unsigned int v49; // [rsp+90h] [rbp+38h]
  unsigned int v51; // [rsp+98h] [rbp+40h]
  int v53; // [rsp+A0h] [rbp+48h]

  v9 = a1;
  v10 = 0;
  v11 = 2;
  v51 = 0;
  v12 = (unsigned int)(-1640531535 * *a2);
  v13 = *(_QWORD *)(a6 + 262152);
  v14 = 3;
  v45 = *(unsigned int *)(a6 + 262168);
  v15 = *(_DWORD *)(a6 + 4 * (v12 >> 17));
  v16 = 0;
  v17 = a7 + v15 - (v45 + *(_DWORD *)(a6 + 0x40000) - v13);
  v18 = a3 - v17;
  v49 = 0;
  if ( v18 <= 0xFFFF )
  {
    v19 = v45 + *(_QWORD *)(a6 + 0x40000) - v13;
    do
    {
      v20 = v11--;
      v53 = v11;
      if ( !v20 )
      {
        break;
      }
      v21 = v15 - v45;
      v22 = v21 + v13;
      if ( *(_DWORD *)(v21 + v13) == *a2 )
      {
        v23 = a2 + 1;
        v24 = (_QWORD *)(v22 + 4);
        v25 = (unsigned __int64)a2 + v19 - v15;
        v26 = a2 + 1;
        if ( v25 > a5 )
        {
          v25 = a5;
        }
        if ( (unsigned __int64)v23 >= v25 - 7 )
        {
          while ( (unsigned __int64)v26 < v25 - 7 )
          {
            if ( *v24 != *v26 )
            {
              __asm { tzcnt   rax, rax }
              v29 = ((unsigned int)_RAX >> 3) - (_DWORD)v23 + (_DWORD)v26;
              goto LABEL_26;
            }
            ++v26;
LABEL_14:
            ++v24;
          }
          if ( (unsigned __int64)v26 < v25 - 3 && *(_DWORD *)v24 == *(_DWORD *)v26 )
          {
            v26 = (_QWORD *)((char *)v26 + 4);
            v24 = (_QWORD *)((char *)v24 + 4);
          }
          if ( (unsigned __int64)v26 < v25 - 1 && *(_WORD *)v24 == *(_WORD *)v26 )
          {
            v26 = (_QWORD *)((char *)v26 + 2);
            v24 = (_QWORD *)((char *)v24 + 2);
          }
          if ( (unsigned __int64)v26 < v25 && *(_BYTE *)v24 == *(_BYTE *)v26 )
          {
            LODWORD(v26) = (_DWORD)v26 + 1;
          }
          v29 = (_DWORD)v26 - (_DWORD)v23;
        }
        else
        {
          if ( *v24 == *v23 )
          {
            v26 = a2 + 3;
            goto LABEL_14;
          }
          __asm { tzcnt   rcx, rax }
          v29 = (unsigned int)_RCX >> 3;
        }
LABEL_26:
        v32 = v29 + 4;
        v33 = 0;
        if ( (unsigned __int64)a2 > a4 )
        {
          v34 = a6;
          v35 = 0LL;
          if ( (__int64)(a4 - (_QWORD)a2) <= *(_QWORD *)(a6 + 262152) - v22 )
          {
            v36 = *(_DWORD *)(a6 + 262152) - v22;
          }
          else
          {
            v36 = a4 - (_DWORD)a2;
          }
          v37 = -v36;
          if ( -v36 <= 3 )
          {
LABEL_35:
            if ( (__int64)v35 > v36 )
            {
              v40 = (char *)&a2[v35 / 4 - 1] + 3;
              do
              {
                if ( *v40 != v40[v21 + *(_QWORD *)(v34 + 262152) - (_QWORD)a2] )
                {
                  break;
                }
                --v40;
                --v33;
              }
              while ( (__int64)&v40[1LL - (_QWORD)a2] > v36 );
            }
          }
          else
          {
            v38 = a2 - 1;
            v39 = v22 - (_QWORD)a2;
            while ( *v38 == *(_DWORD *)((char *)v38 + v39) )
            {
              v33 -= 4;
              v37 -= 4;
              v35 -= 4LL;
              --v38;
              if ( v37 <= 3 )
              {
                v34 = a6;
                goto LABEL_35;
              }
            }
            _BitScanReverse(&v42, *v38 ^ *(_DWORD *)((char *)v38 + v39));
            v33 -= (31 - v42) >> 3;
          }
        }
        v41 = v32 - v33;
        if ( v41 <= v14 )
        {
          v16 = v49;
          v10 = v51;
        }
        else
        {
          v14 = v41;
          v49 = v18;
          v16 = v18;
          v51 = v33;
          v10 = v33;
        }
        v11 = v53;
        v13 = *(_QWORD *)(a6 + 262152);
      }
      v43 = *(unsigned __int16 *)(a6 + 2LL * (unsigned __int16)v15 + 0x20000);
      v17 -= v43;
      v15 -= v43;
      v18 = a3 - v17;
    }
    while ( (unsigned int)(a3 - v17) <= 0xFFFF );
    v9 = a1;
  }
  v9[1] = v14;
  result = v9;
  *v9 = v16;
  v9[2] = v10;
  return result;
}
