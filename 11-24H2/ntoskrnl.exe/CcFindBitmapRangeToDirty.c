/*
 * XREFs of CcFindBitmapRangeToDirty
 * Callers:
 *     CcSetDirtyInMask
 * Callees:
 *     ExAllocatePoolWithTag
 *     memset_0
 */

_QWORD *__fastcall CcFindBitmapRangeToDirty(__int64 a1, __int64 a2, void **a3)
{
  _QWORD *result; // rax
  _QWORD *v5; // rdx
  _QWORD *v6; // rsi
  _QWORD *v7; // rdi
  signed __int64 v9; // rbx
  signed __int64 v10; // rcx
  bool v11; // zf
  void *v12; // rbx
  __int64 v13; // rcx
  _QWORD *v14; // rax
  __int64 v15; // rax

  result = *(_QWORD **)(a1 + 16);
  v5 = (_QWORD *)(a1 + 16);
  v6 = 0LL;
  v7 = (_QWORD *)(a1 + 16);
  v9 = a2 & 0xFFFFFFFFFFFFE000uLL;
  while ( 1 )
  {
    v10 = result[2];
    if ( v9 == v10 )
    {
      return result;
    }
    if ( *((_DWORD *)result + 8) || v6 )
    {
      if ( v9 > v10 )
      {
        v7 = result;
      }
    }
    else
    {
      v6 = result;
    }
    result = (_QWORD *)*result;
    if ( result == v5 )
    {
      break;
    }
    if ( v9 < result[2] && v6 )
    {
      goto LABEL_17;
    }
  }
  if ( v6 )
  {
LABEL_17:
    v13 = *v6;
    if ( *(_QWORD **)(*v6 + 8LL) != v6 || (v14 = (_QWORD *)v6[1], (_QWORD *)*v14 != v6) )
    {
LABEL_21:
      __fastfail(3u);
    }
    *v14 = v13;
    *(_QWORD *)(v13 + 8) = v14;
  }
  else
  {
    result = ExAllocatePoolWithTag((POOL_TYPE)1536, 0x30uLL, 'rBcC');
    v6 = result;
    if ( !result )
    {
      return result;
    }
  }
  v15 = *v7;
  if ( *(_QWORD **)(*v7 + 8LL) != v7 )
  {
    goto LABEL_21;
  }
  *v6 = v15;
  v6[1] = v7;
  *(_QWORD *)(v15 + 8) = v6;
  *v7 = v6;
  v11 = v6[5] == 0LL;
  v6[2] = v9;
  *((_DWORD *)v6 + 6) = -1;
  *((_DWORD *)v6 + 7) = 0;
  if ( v11 )
  {
    v12 = *a3;
    memset_0(*a3, 0, 0x400uLL);
    v6[5] = v12;
    *a3 = 0LL;
  }
  return v6;
}
