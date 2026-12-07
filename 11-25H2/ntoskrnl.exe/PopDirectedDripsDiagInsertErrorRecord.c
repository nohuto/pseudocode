/*
 * XREFs of PopDirectedDripsDiagInsertErrorRecord
 * Callers:
 *     PopDirectedDripsDiagTraceBroadcastFailureDevice
 *     PopDirectedDripsDiagTraceProblemDevice
 * Callees:
 *     ExAllocatePool2
 */

_QWORD *__fastcall PopDirectedDripsDiagInsertErrorRecord(__int64 a1, __int64 a2, int a3)
{
  __int64 *v3; // rbx
  __int64 *v5; // rcx
  _QWORD *result; // rax

  v3 = (__int64 *)(a1 + 24);
  v5 = *(__int64 **)(a1 + 24);
  if ( v5 )
  {
    do
    {
      if ( v5[1] == a2 && *((_DWORD *)v5 + 4) == a3 )
      {
        break;
      }
      v3 = v5;
      v5 = (__int64 *)*v5;
    }
    while ( v5 );
    result = (_QWORD *)*v3;
    if ( *v3 )
    {
      goto LABEL_6;
    }
  }
  result = ExAllocatePool2(POOL_FLAG_PAGED, 0x18uLL, 'gidP');
  *v3 = (__int64)result;
  if ( result )
  {
    result[1] = a2;
    *(_DWORD *)(*v3 + 16) = a3;
    result = (_QWORD *)*v3;
LABEL_6:
    ++*((_DWORD *)result + 5);
  }
  return result;
}
