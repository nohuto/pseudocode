/*
 * XREFs of HeapInsertFreeList
 * Callers:
 *     NewNameSpaceObject
 *     ParseAcquire
 *     ParseArg
 *     ParseCall
 *     ParseObjName
 *     PushCall
 *     ReadObject
 *     WriteField
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall HeapInsertFreeList(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rax
  _QWORD *i; // r8
  _QWORD *v5; // rcx
  __int64 *v6; // r9
  _QWORD *v7; // r11
  _QWORD *v8; // r11
  unsigned __int64 result; // rax
  __int64 v10; // rcx
  _QWORD *v11; // r8
  __int64 v12; // rbx
  __int64 v13; // rcx
  _QWORD *v14; // rax
  __int64 v15; // rcx
  __int64 *v16; // rcx
  __int64 **v17; // rax

  v2 = *(_QWORD **)(a1 + 40);
  for ( i = (_QWORD *)(a1 + 40); v2 != i; v2 = (_QWORD *)*v2 )
  {
    if ( a2 + 2 < v2 )
    {
      break;
    }
  }
  v5 = (_QWORD *)v2[1];
  if ( (_QWORD *)*v5 != v2 )
  {
    goto LABEL_10;
  }
  v6 = a2 + 2;
  a2[3] = v5;
  a2[2] = v2;
  *v5 = a2 + 2;
  v2[1] = a2 + 2;
  v7 = (_QWORD *)a2[2];
  if ( v7 != i )
  {
    v12 = *((unsigned int *)a2 + 1);
    if ( v7 - 2 == (_QWORD *)((char *)a2 + v12) )
    {
      *((_DWORD *)a2 + 1) = v12 + *((_DWORD *)v7 - 3);
      v13 = *v7;
      if ( *(_QWORD **)(*v7 + 8LL) != v7 )
      {
        goto LABEL_10;
      }
      v14 = (_QWORD *)v7[1];
      if ( (_QWORD *)*v14 != v7 )
      {
        goto LABEL_10;
      }
      *v14 = v13;
      *(_QWORD *)(v13 + 8) = v14;
    }
  }
  v8 = (_QWORD *)a2[3];
  if ( v8 != i )
  {
    v15 = *((unsigned int *)v8 - 3);
    if ( a2 == (_QWORD *)((char *)v8 + v15 - 16) )
    {
      *((_DWORD *)v8 - 3) = *((_DWORD *)a2 + 1) + v15;
      v16 = (__int64 *)*v6;
      if ( *(__int64 **)(*v6 + 8) != v6 )
      {
        goto LABEL_10;
      }
      v17 = (__int64 **)a2[3];
      if ( *v17 != v6 )
      {
        goto LABEL_10;
      }
      *v17 = v16;
      a2 = v8 - 2;
      v16[1] = (__int64)v17;
    }
  }
  result = (unsigned __int64)a2 + *((unsigned int *)a2 + 1);
  if ( *(_QWORD *)(a1 + 32) > result )
  {
    return result;
  }
  result = (unsigned __int64)(a2 + 2);
  *(_QWORD *)(a1 + 32) = a2;
  v10 = a2[2];
  if ( *(_QWORD **)(v10 + 8) != a2 + 2 || (v11 = (_QWORD *)a2[3], *v11 != result) )
  {
LABEL_10:
    __fastfail(3u);
  }
  *v11 = v10;
  *(_QWORD *)(v10 + 8) = v11;
  return result;
}
