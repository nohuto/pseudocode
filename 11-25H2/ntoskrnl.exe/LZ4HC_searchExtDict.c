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
  unsigned int *v9; // rdi
  unsigned int v10; // r9d
  int v11; // r11d
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rbx
  int v15; // r13d
  __int64 v16; // r10
  unsigned int v17; // r8d
  int v18; // r12d
  unsigned int v19; // ebp
  unsigned int v20; // edi
  int v21; // eax
  __int64 v22; // r15
  __int64 v23; // rsi
  _QWORD *v24; // r11
  _QWORD *v25; // rdx
  unsigned __int64 v26; // r9
  _QWORD *v27; // rcx
  unsigned int v30; // ecx
  unsigned int v33; // ebx
  unsigned int v34; // edx
  __int64 v35; // r10
  unsigned __int64 v36; // r11
  int v37; // ecx
  int v38; // r8d
  _DWORD *v39; // r9
  __int64 v40; // rsi
  __int64 v41; // r9
  _BYTE *v42; // rcx
  __int64 v43; // r10
  int v44; // ebx
  unsigned int v45; // eax
  int v46; // ecx
  unsigned int *result; // rax
  __int64 v48; // [rsp+8h] [rbp-60h]
  __int64 v49; // [rsp+10h] [rbp-58h]
  int v51; // [rsp+78h] [rbp+10h]
  unsigned int v54; // [rsp+A0h] [rbp+38h]
  unsigned int v56; // [rsp+A8h] [rbp+40h]
  int v58; // [rsp+B0h] [rbp+48h]

  v9 = a1;
  v10 = 0;
  v11 = 2;
  v56 = 0;
  v12 = *a2;
  v13 = *(_QWORD *)(a6 + 262152);
  v14 = *(unsigned int *)(a6 + 262168);
  v15 = 3;
  v16 = v14 + *(_QWORD *)(a6 + 0x40000) - v13;
  v48 = v13;
  v49 = v16;
  v51 = v12;
  v17 = 0;
  v18 = a7 + *(_DWORD *)(a6 + 4 * ((unsigned __int64)(unsigned int)(-1640531535 * v12) >> 17)) - v16;
  v19 = a3 - v18;
  v54 = 0;
  if ( v19 <= 0xFFFF )
  {
    v20 = *(_DWORD *)(a6 + 4 * ((unsigned __int64)(unsigned int)(-1640531535 * v12) >> 17));
    do
    {
      v21 = v11--;
      v58 = v11;
      if ( !v21 )
      {
        break;
      }
      v22 = v20 - v14;
      v23 = v22 + v13;
      if ( *(_DWORD *)(v22 + v13) == v51 )
      {
        v24 = a2 + 1;
        v25 = (_QWORD *)(v23 + 4);
        v26 = (unsigned __int64)a2 + v16 - v20;
        v27 = a2 + 1;
        if ( v26 > a5 )
        {
          v26 = a5;
        }
        if ( (unsigned __int64)v24 >= v26 - 7 )
        {
          while ( (unsigned __int64)v27 < v26 - 7 )
          {
            if ( *v25 != *v27 )
            {
              __asm { tzcnt   rax, r8 }
              v30 = ((unsigned int)_RAX >> 3) - (_DWORD)v24 + (_DWORD)v27;
              goto LABEL_26;
            }
            ++v27;
LABEL_14:
            ++v25;
          }
          if ( (unsigned __int64)v27 < v26 - 3 && *(_DWORD *)v25 == *(_DWORD *)v27 )
          {
            v27 = (_QWORD *)((char *)v27 + 4);
            v25 = (_QWORD *)((char *)v25 + 4);
          }
          if ( (unsigned __int64)v27 < v26 - 1 && *(_WORD *)v25 == *(_WORD *)v27 )
          {
            v27 = (_QWORD *)((char *)v27 + 2);
            v25 = (_QWORD *)((char *)v25 + 2);
          }
          if ( (unsigned __int64)v27 < v26 && *(_BYTE *)v25 == *(_BYTE *)v27 )
          {
            LODWORD(v27) = (_DWORD)v27 + 1;
          }
          v30 = (_DWORD)v27 - (_DWORD)v24;
        }
        else
        {
          if ( *v25 == *v24 )
          {
            v27 = a2 + 3;
            goto LABEL_14;
          }
          __asm { tzcnt   rcx, r8 }
          v30 = (unsigned int)_RCX >> 3;
        }
LABEL_26:
        v33 = v30 + 4;
        v34 = 0;
        if ( (unsigned __int64)a2 > a4 )
        {
          v35 = *(_QWORD *)(a6 + 262152);
          v36 = 0LL;
          if ( (__int64)(a4 - (_QWORD)a2) <= v48 - v23 )
          {
            v37 = v48 - v23;
          }
          else
          {
            v37 = a4 - (_DWORD)a2;
          }
          v38 = -v37;
          if ( -v37 <= 3 )
          {
LABEL_35:
            v41 = v37;
            if ( (__int64)v36 > v37 )
            {
              v42 = (char *)&a2[v36 / 4 - 1] + 3;
              v43 = v22 + v35 - (_QWORD)a2;
              do
              {
                if ( *v42 != v42[v43] )
                {
                  break;
                }
                --v42;
                --v34;
              }
              while ( (__int64)&v42[1LL - (_QWORD)a2] > v41 );
            }
          }
          else
          {
            v39 = a2 - 1;
            v40 = v23 - (_QWORD)a2;
            while ( *v39 == *(_DWORD *)((char *)v39 + v40) )
            {
              v34 -= 4;
              v38 -= 4;
              v36 -= 4LL;
              --v39;
              if ( v38 <= 3 )
              {
                v35 = *(_QWORD *)(a6 + 262152);
                goto LABEL_35;
              }
            }
            _BitScanReverse(&v45, *v39 ^ *(_DWORD *)((char *)v39 + v40));
            v34 -= (31 - v45) >> 3;
          }
        }
        v16 = v49;
        v44 = v33 - v34;
        v11 = v58;
        if ( v44 <= v15 )
        {
          v17 = v54;
          v10 = v56;
        }
        else
        {
          v15 = v44;
          v54 = v19;
          v17 = v19;
          v56 = v34;
          v10 = v34;
        }
        v14 = *(unsigned int *)(a6 + 262168);
        v13 = *(_QWORD *)(a6 + 262152);
      }
      v46 = *(unsigned __int16 *)(a6 + 2LL * (unsigned __int16)v20 + 0x20000);
      v18 -= v46;
      v20 -= v46;
      v19 = a3 - v18;
    }
    while ( (unsigned int)(a3 - v18) <= 0xFFFF );
    v9 = a1;
  }
  v9[1] = v15;
  result = v9;
  *v9 = v17;
  v9[2] = v10;
  return result;
}
