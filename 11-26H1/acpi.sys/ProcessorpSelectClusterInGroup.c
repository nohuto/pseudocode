/*
 * XREFs of ProcessorpSelectClusterInGroup
 * Callers:
 *     ProcessorpSelectProcessorSetFromClusters
 * Callees:
 *     <none>
 */

_QWORD *__fastcall ProcessorpSelectClusterInGroup(__int64 a1, char a2, _QWORD *a3)
{
  _QWORD *v3; // r10
  _QWORD *v5; // r9
  _QWORD *result; // rax
  __int64 v7; // rcx
  _QWORD *v8; // rdx
  _QWORD *v9; // rcx

  v3 = (_QWORD *)(a1 + 16);
  v5 = *(_QWORD **)(a1 + 16);
  if ( v5 == (_QWORD *)(a1 + 16) )
  {
    goto LABEL_10;
  }
  do
  {
    result = v5;
    if ( !a2 )
    {
      goto LABEL_6;
    }
    if ( v5[4] )
    {
      break;
    }
    v5 = (_QWORD *)*v5;
  }
  while ( v5 != v3 );
  if ( v5 == v3 )
  {
LABEL_10:
    __fastfail(3u);
  }
LABEL_6:
  v7 = *result;
  if ( *(_QWORD **)(*result + 8LL) != result )
  {
    goto LABEL_10;
  }
  v8 = (_QWORD *)result[1];
  if ( (_QWORD *)*v8 != result )
  {
    goto LABEL_10;
  }
  *v8 = v7;
  *(_QWORD *)(v7 + 8) = v8;
  v9 = *(_QWORD **)(a1 + 24);
  if ( (_QWORD *)*v9 != v3 )
  {
    goto LABEL_10;
  }
  *result = v3;
  result[1] = v9;
  *v9 = result;
  *(_QWORD *)(a1 + 24) = result;
  *a3 = result;
  return result;
}
