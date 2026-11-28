/*
 * XREFs of WfpAlepPolicyUpdateWorkQueueRoutine @ 0x140162010
 * Callers:
 *     WfpAlepSecureSocketDelete @ 0x1401287F4 (WfpAlepSecureSocketDelete.c)
 *     WfpAleSecureSocketAdd @ 0x140161C28 (WfpAleSecureSocketAdd.c)
 * Callees:
 *     WfpAlepSecureSocketAddAsync @ 0x140162048 (WfpAlepSecureSocketAddAsync.c)
 *     WfpAlepSecureSocketDeleteAsync @ 0x1401623E4 (WfpAlepSecureSocketDeleteAsync.c)
 */

__int64 __fastcall WfpAlepPolicyUpdateWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rcx
  __int64 result; // rax

  do
  {
    v2 = a1;
    a1 = (_QWORD *)*a1;
    if ( *((_DWORD *)v2 - 2) == 1 )
      result = WfpAlepSecureSocketAddAsync();
    else
      result = WfpAlepSecureSocketDeleteAsync();
  }
  while ( a1 );
  return result;
}
