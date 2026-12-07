/*
 * XREFs of LfsVerifyLogSpaceAvail
 * Callers:
 *     LfsWriteLogRecordIntoLogPage
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall LfsVerifyLogSpaceAvail(__int64 a1, __int64 a2, int a3, int a4, char a5, _DWORD *a6)
{
  unsigned __int64 v8; // r14
  int v9; // edi
  __int64 v12; // rsi
  __int64 v13; // rdx
  unsigned int v14; // ecx
  int v15; // edx
  _DWORD *v16; // r8
  unsigned int v17; // r9d
  unsigned int v18; // edx
  int v19; // r8d
  int v20; // edi
  int v21; // eax
  __int64 v22; // rsi
  __int64 v23; // rbp
  unsigned __int64 v24; // r10
  int v26; // r8d
  int v27; // edx
  signed __int64 v28; // rax
  __int64 *v29; // r13
  __int64 v30; // rax
  __int64 v31; // rbp
  int v32; // ebp
  unsigned int v33; // ecx
  unsigned int i; // eax
  __int64 v35; // [rsp+50h] [rbp+8h]

  v8 = 0LL;
  v9 = a4;
  v12 = *(_QWORD *)(a1 + 400);
  v13 = *(_QWORD *)(a1 + 144);
  v14 = 0;
  *a6 = 0;
  if ( v13 != a1 + 144 )
  {
    if ( (*(_DWORD *)(v13 + 84) & 0xC) == 0 )
    {
      goto LABEL_6;
    }
    v15 = *(_DWORD *)(a1 + 44) & *(_DWORD *)(v13 + 40);
    if ( !v15 )
    {
      goto LABEL_6;
    }
    v14 = *(_DWORD *)(a1 + 40) - v15;
LABEL_5:
    v12 += v14;
LABEL_6:
    v16 = (_DWORD *)(a1 + 428);
    goto LABEL_7;
  }
  v16 = (_DWORD *)(a1 + 428);
  if ( (*(_DWORD *)(a1 + 428) & 0x10) != 0 )
  {
    v16 = (_DWORD *)(a1 + 428);
    if ( (*(_DWORD *)(a1 + 44) & *(_DWORD *)(a1 + 72)) != 0 )
    {
      v14 = *(_DWORD *)(a1 + 40) - (*(_DWORD *)(a1 + 44) & *(_DWORD *)(a1 + 72));
      goto LABEL_5;
    }
  }
LABEL_7:
  v17 = *(unsigned __int16 *)(a1 + 96);
  v18 = v17 + a3;
  v19 = *v16 & 8;
  if ( v19 )
  {
    if ( v14 && v18 < v14 && v14 - v18 < v17 )
    {
      v18 = v14;
    }
    goto LABEL_12;
  }
  if ( v14 )
  {
    v31 = *(_QWORD *)(a1 + 88);
    if ( v14 == v31 || v18 <= v14 )
    {
      v32 = v31 - v14;
      goto LABEL_43;
    }
    v18 += v14;
  }
  v32 = 0;
LABEL_43:
  if ( a5 )
  {
    v33 = *(_DWORD *)(a1 + 88);
    for ( i = a3 + v17 + v32; i > v33; i -= v33 )
    {
      ;
    }
    v18 += v33 - i;
  }
LABEL_12:
  if ( v9 )
  {
    v20 = 2 * v9;
    if ( v19 )
    {
      v20 = a4;
    }
    v21 = 2 * *(unsigned __int16 *)(a1 + 96);
    if ( v20 < 0 )
    {
      v9 = v20 - v21;
    }
    else
    {
      v9 = v21 + v20;
    }
  }
  v22 = v12 - *(_QWORD *)(a1 + 384);
  v23 = (int)(v18 + v9);
  if ( qword_140098D78 )
  {
    v24 = *(_QWORD *)(a1 + 344);
    if ( (signed __int64)v24 < *(_QWORD *)(a1 + 352) )
    {
      v26 = *(_DWORD *)(a1 + 120);
      v27 = *(_DWORD *)(a1 + 48);
      HIDWORD(v35) = *(_QWORD *)(a1 + 264) << v26 >> ((unsigned __int8)v26 - 3) >> 32;
      LODWORD(v35) = v27 & (*(_QWORD *)(a1 + 264) << v26 >> ((unsigned __int8)v26 - 3));
      v28 = v24 << v26 >> ((unsigned __int8)v26 - 3);
      LODWORD(v28) = v27 & v28;
      if ( v28 == v35 )
      {
        if ( *(_QWORD *)(a1 + 264) >> *(_DWORD *)(a1 + 124) != v24 >> *(_DWORD *)(a1 + 124) )
        {
          v8 = *(_QWORD *)(a1 + 376);
        }
      }
      else if ( v28 >= v35 )
      {
        v8 = v35 + *(_QWORD *)(a1 + 376) - v28;
      }
      else
      {
        v8 = v35 - v28;
      }
      v29 = (__int64 *)(a1 + 352);
      if ( (__int64)(v22 - *(unsigned int *)(a1 + 408) * (v8 >> *(_DWORD *)(a1 + 52))) <= 0 )
      {
        if ( (int)((__int64 (__fastcall *)(_QWORD, __int64, __int64))qword_140098D78)(*(_QWORD *)(a1 + 24), a1, a1) < 0 )
        {
          ++*(_DWORD *)(a1 + 364);
          v29 = (__int64 *)(a1 + 352);
        }
        v30 = *v29;
        ++*(_DWORD *)(a1 + 360);
        *(_QWORD *)(a1 + 344) = v30;
      }
    }
  }
  if ( v23 > v22 )
  {
    *a6 = -1073741432;
    return 0LL;
  }
  else
  {
    *(_QWORD *)(a1 + 384) += v9;
    *(_QWORD *)(a2 + 40) += v9;
    return 100 * (v22 - v23) / *(_QWORD *)(a1 + 368);
  }
}
