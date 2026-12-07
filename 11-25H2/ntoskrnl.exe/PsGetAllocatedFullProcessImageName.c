/*
 * XREFs of PsGetAllocatedFullProcessImageName
 * Callers:
 *     PfCalculateProcessHash
 *     PiUEventHandleVetoEvent
 *     PnpLogVetoInformation
 *     ViCreateProcessCallbackInternal
 * Callees:
 *     ExAllocatePool2
 *     memmove
 */

__int64 __fastcall PsGetAllocatedFullProcessImageName(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rdi
  _QWORD *Pool2; // rax
  _QWORD *v5; // rbx

  v2 = *(_QWORD *)(a1 + 848);
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, *(unsigned __int16 *)(v2 + 2) + 16LL, 'nIsP');
  v5 = Pool2;
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  *(_OWORD *)Pool2 = *(_OWORD *)v2;
  if ( Pool2[1] )
  {
    Pool2[1] = Pool2 + 2;
    memmove(Pool2 + 2, *(const void **)(v2 + 8), *(unsigned __int16 *)(v2 + 2));
  }
  *a2 = v5;
  return 0LL;
}
