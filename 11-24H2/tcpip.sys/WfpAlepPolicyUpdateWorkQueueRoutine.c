/*
 * XREFs of WfpAlepPolicyUpdateWorkQueueRoutine
 * Callers:
 *     WfpAlepSecureSocketDelete
 *     WfpAleSecureSocketAdd
 * Callees:
 *     WfpAlepSecureSocketAddAsync
 *     WfpAlepSecureSocketDeleteAsync
 */

void __fastcall WfpAlepPolicyUpdateWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rcx
  _DWORD *v3; // rcx

  do
  {
    v2 = a1;
    a1 = (_QWORD *)*a1;
    v3 = v2 - 1;
    if ( *v3 == 1 )
    {
      WfpAlepSecureSocketAddAsync((__int64)v3);
    }
    else
    {
      WfpAlepSecureSocketDeleteAsync((__int64)v3);
    }
  }
  while ( a1 );
}
