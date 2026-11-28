/*
 * XREFs of WfpAleTokenCleanupWorkQueueRoutine @ 0x140040EB0
 * Callers:
 *     WfpAlepTokenInformationCleanup @ 0x1400414E0 (WfpAlepTokenInformationCleanup.c)
 * Callees:
 *     WfpAleFreeTokenInformation @ 0x140040F0C (WfpAleFreeTokenInformation.c)
 *     WfpAleDecrementWaitRef @ 0x140041030 (WfpAleDecrementWaitRef.c)
 */

__int64 __fastcall WfpAleTokenCleanupWorkQueueRoutine(_QWORD *a1)
{
  void *v2; // rcx
  _QWORD *v3; // rdi
  __int64 v4; // rcx
  __int64 result; // rax

  do
  {
    v2 = (void *)*(a1 - 8);
    v3 = a1;
    a1 = (_QWORD *)*a1;
    if ( v2 )
      ObCloseHandle(v2, 0);
    v4 = v3[7];
    if ( v4 )
      WfpAleDecrementWaitRef(v4 + 32);
    result = WfpAleFreeTokenInformation(v3 - 16);
  }
  while ( a1 );
  return result;
}
