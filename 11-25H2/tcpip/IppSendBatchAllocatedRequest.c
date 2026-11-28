/*
 * XREFs of IppSendBatchAllocatedRequest @ 0x14012A3FC
 * Callers:
 *     IppSendDatagramsCommon @ 0x1400903C0 (IppSendDatagramsCommon.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall IppSendBatchAllocatedRequest(int *a1, unsigned int a2)
{
  __int64 v2; // r9
  __int64 v3; // rdx
  _DWORD *v4; // rdx
  __int64 v5; // r8

  v2 = 0LL;
  if ( !IppBatchPerProcState )
    return 0LL;
  v3 = *((_QWORD *)IppBatchPerProcState + a2);
  if ( a1 == &Ipv4Global )
    v4 = *(_DWORD **)(v3 + 80);
  else
    v4 = *(_DWORD **)(v3 + 88);
  v5 = (unsigned int)*v4;
  if ( (unsigned int)v5 < IppMaxBatchSize )
  {
    *v4 = v5 + 1;
    return &v4[84 * v5 + 2];
  }
  return (_DWORD *)v2;
}
