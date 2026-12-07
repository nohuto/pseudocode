/*
 * XREFs of RtlpGetContainingRange
 * Callers:
 *     RtlpQueryExtendedInformationHeap
 * Callees:
 *     <none>
 */

_DWORD *__fastcall RtlpGetContainingRange(
        unsigned __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 *a3,
        unsigned __int64 *a4,
        _DWORD *a5,
        _DWORD *a6)
{
  _QWORD *v6; // r10
  _QWORD *v7; // r14
  _QWORD *v8; // rdi
  _QWORD *v9; // r11
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rax
  _DWORD *result; // rax
  unsigned __int64 v16; // r9

  v6 = 0LL;
  v7 = (_QWORD *)(a1 + 96);
  v8 = *(_QWORD **)(a1 + 96);
  v9 = 0LL;
  while ( v8 != v7 )
  {
    v12 = v8[2];
    if ( a2 >= v12 )
    {
      v16 = v12 + v8[3];
      if ( a2 < v16 )
      {
        *a3 = v12;
        *a4 = v16;
        *a5 = 0;
        goto LABEL_13;
      }
      if ( !v6 || v6[4] < v12 )
      {
        v6 = v8 - 2;
      }
    }
    else if ( !v9 || v9[4] > v12 )
    {
      v9 = v8 - 2;
    }
    v8 = (_QWORD *)*v8;
  }
  if ( v6 )
  {
    v13 = v6[4] + v6[5];
  }
  else
  {
    v13 = a1;
    if ( a1 + 24 == *(_QWORD *)(*(_QWORD *)(a1 + 40) + 288LL) )
    {
      v13 = *(_QWORD *)(a1 + 40);
    }
  }
  *a3 = v13;
  if ( v9 )
  {
    v14 = v9[4];
  }
  else
  {
    v14 = v13 + ((unsigned __int64)*(unsigned int *)(a1 + 56) << 12);
  }
  *a4 = v14;
  *a5 = 1;
LABEL_13:
  result = a6;
  *a6 = (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 112LL) & 0x40000) != 0 ? 64 : 4;
  return result;
}
