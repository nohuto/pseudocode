/*
 * XREFs of PnpDelayedRemoveWorkerContextCreate
 * Callers:
 *     PnpChainDereferenceComplete
 * Callees:
 *     ExAllocatePool2
 */

_QWORD *__fastcall PnpDelayedRemoveWorkerContextCreate(__int64 a1)
{
  _QWORD *result; // rax
  __int64 v3; // r8
  __int64 v4; // rcx

  result = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'TpnP');
  v3 = 0LL;
  if ( result )
  {
    result[2] = a1;
    result[1] = *(_QWORD *)(a1 + 56);
    v4 = *(_QWORD *)(a1 + 56);
    if ( v4 )
    {
      v3 = *(_QWORD *)(*(_QWORD *)(v4 + 312) + 40LL);
    }
    *result = v3;
  }
  return result;
}
