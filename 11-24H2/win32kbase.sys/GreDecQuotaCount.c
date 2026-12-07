/*
 * XREFs of GreDecQuotaCount
 * Callers:
 *     HMChangeOwnerPheProcessWorker
 * Callees:
 *     ??0?$SEMOBJ@$0BE@@@QEAA@XZ
 *     ?vUnlock@?$SEMOBJ@$0BE@@@QEAAXXZ
 */

void __fastcall GreDecQuotaCount(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  _ERESOURCE *v4; // [rsp+30h] [rbp+8h] BYREF

  SEMOBJ<20>::SEMOBJ<20>(&v4);
  --*(_DWORD *)(a1 + 60);
  SEMOBJ<20>::vUnlock(&v4, v2, v3);
}
