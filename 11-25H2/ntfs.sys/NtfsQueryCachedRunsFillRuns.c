/*
 * XREFs of NtfsQueryCachedRunsFillRuns
 * Callers:
 *     NtfsQueryCachedRuns
 * Callees:
 *     <none>
 */

_BYTE *__fastcall NtfsQueryCachedRunsFillRuns(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4,
        _QWORD *a5,
        unsigned __int64 a6,
        _BYTE *a7)
{
  int v9; // ebx
  int v10; // r12d
  int v11; // r15d
  int v12; // r14d
  unsigned int v13; // r11d
  int v14; // eax
  _QWORD *v15; // rdx
  unsigned int v16; // esi
  _BYTE *result; // rax
  __int64 v18; // rax
  __int64 v19; // r8
  __int64 v20; // rdi
  int v21; // eax
  bool v22; // cc
  int v23; // [rsp+30h] [rbp+8h]

  v9 = 0;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  *a7 = 0;
  v13 = 0;
  v14 = *(_DWORD *)(a2 + 4) & 4;
  v23 = v14;
  if ( *(_WORD *)(a3 + 62) )
  {
    while ( 1 )
    {
      v15 = (_QWORD *)((*a5 + 3LL) & 0xFFFFFFFFFFFFFFFCuLL);
      if ( v14 )
      {
        v16 = *(unsigned __int16 *)(*(_QWORD *)(a3 + 16) + 2LL * v13);
        if ( v16 == 0xFFFF )
        {
          goto LABEL_4;
        }
      }
      else
      {
        v16 = v13;
      }
      v18 = *(_QWORD *)(a3 + 8);
      v19 = *(_QWORD *)(v18 + 24LL * v16 + 8);
      v20 = *(_QWORD *)(v18 + 24LL * v16);
      if ( !v19 )
      {
        goto LABEL_4;
      }
      v21 = *(_DWORD *)(a2 + 4);
      ++v10;
      if ( (v21 & 0x20) != 0 )
      {
        break;
      }
      if ( (v21 & 0x40) != 0 )
      {
        if ( v20 < *(_QWORD *)(a2 + 8) )
        {
          goto LABEL_4;
        }
        v22 = v20 <= *(_QWORD *)(a2 + 16);
LABEL_16:
        if ( v22 )
        {
          goto LABEL_21;
        }
        goto LABEL_4;
      }
      if ( (v21 & 0x80u) == 0 || v19 >= *(_QWORD *)(a2 + 8) && v19 <= *(_QWORD *)(a2 + 16) )
      {
LABEL_21:
        ++v11;
        *a5 = v15 + 2;
        if ( (unsigned __int64)(v15 + 2) <= a6 )
        {
          *a7 = 1;
          *v15 = *(_QWORD *)(*(_QWORD *)(a3 + 8) + 24LL * v16);
          v15[1] = *(_QWORD *)(*(_QWORD *)(a3 + 8) + 24LL * v16 + 8);
          *a7 = 0;
          if ( !v9 )
          {
            v9 = (_DWORD)v15 - (_DWORD)a4;
          }
          ++v12;
        }
      }
LABEL_4:
      ++v13;
      v14 = v23;
      if ( v13 >= *(unsigned __int16 *)(a3 + 62) )
      {
        goto LABEL_5;
      }
    }
    if ( v19 < (unsigned int)(*(_DWORD *)(a2 + 8) + 1) )
    {
      goto LABEL_4;
    }
    v22 = v19 <= (unsigned int)(*(_DWORD *)(a2 + 12) + 1);
    goto LABEL_16;
  }
LABEL_5:
  result = a4 + 18;
  if ( (unsigned __int64)(a4 + 18) <= a6 )
  {
    *a7 = 1;
    result = a7;
    a4[13] = v10;
    a4[14] = v11;
    a4[15] = v12;
    a4[16] = v9;
    *a7 = 0;
  }
  return result;
}
