/*
 * XREFs of WfpAleTokenCleanupWorkQueueRoutine
 * Callers:
 *     WfpAlepTokenInformationCleanup
 * Callees:
 *     WfpAleDecrementWaitRef
 *     WfpAleFreeTokenInformation
 */

void __fastcall WfpAleTokenCleanupWorkQueueRoutine(_QWORD *a1)
{
  void *v2; // rcx
  _QWORD *v3; // rdi
  __int64 v4; // rcx

  do
  {
    v2 = (void *)*(a1 - 8);
    v3 = a1;
    a1 = (_QWORD *)*a1;
    if ( v2 )
    {
      ObCloseHandle(v2, 0);
    }
    v4 = v3[7];
    if ( v4 )
    {
      WfpAleDecrementWaitRef(v4 + 32);
    }
    WfpAleFreeTokenInformation((__int64)(v3 - 16));
  }
  while ( a1 );
}
