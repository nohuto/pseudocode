/*
 * XREFs of EtwpFindAndLockBufferForFlushing
 * Callers:
 *     EtwpBufferingModeFlush
 * Callees:
 *     <none>
 */

__int64 __fastcall EtwpFindAndLockBufferForFlushing(__int64 a1, __int64 a2)
{
  _QWORD *v2; // r8
  _QWORD *v3; // rax
  bool i; // zf
  __int64 v5; // rcx

  v2 = (_QWORD *)(a1 + 80);
  v3 = *(_QWORD **)(a1 + 80);
  for ( i = v3 == (_QWORD *)(a1 + 80); ; i = v3 == v2 )
  {
    if ( i )
    {
      v3 = 0LL;
    }
    if ( !v3 )
    {
      return 0LL;
    }
    v5 = v3[2];
    if ( *(_QWORD *)(v5 + 24) == a2 )
    {
      break;
    }
    v3 = (_QWORD *)*v3;
  }
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(v5 + 44), 3, 0) )
  {
    return 0LL;
  }
  if ( *(_QWORD *)(v5 + 24) != a2 )
  {
    _InterlockedExchange((volatile __int32 *)(v5 + 44), 0);
    return 0LL;
  }
  return v5;
}
