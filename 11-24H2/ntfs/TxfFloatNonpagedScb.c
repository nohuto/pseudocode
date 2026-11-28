/*
 * XREFs of TxfFloatNonpagedScb @ 0x14010FD08
 * Callers:
 *     TxfPurgeDataStream @ 0x140053EB4 (TxfPurgeDataStream.c)
 *     TxfActOnFile @ 0x1401EA744 (TxfActOnFile.c)
 *     TxfTransSetAttrSizes @ 0x1402A1420 (TxfTransSetAttrSizes.c)
 * Callees:
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1401A9AE0 (NtfsDeleteInternalAttributeStream.c)
 */

void __fastcall TxfFloatNonpagedScb(__int64 a1, _QWORD *a2)
{
  _QWORD *PoolWithTag; // rdi
  __int64 v5; // r8
  _DWORD *v6; // rdx

  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, 0x48uLL, 0x3066744Eu);
  LOBYTE(v5) = 1;
  NtfsDeleteInternalAttributeStream(a1, a2, v5, 0LL);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a2[23] + 328LL) + 136LL), 1u);
  v6 = (_DWORD *)a2[36];
  if ( !v6[16] )
  {
    if ( (v6[17] & 1) != 0 )
      *(_WORD *)v6 = 0;
    else
      ExFreeToLookasideListEx(&NtfsScbNonpagedLookasideList, v6);
    a2[36] = 0LL;
  }
  memset(PoolWithTag, 0, 0x48uLL);
  *(_DWORD *)PoolWithTag = 4720391;
  PoolWithTag[5] = a2[24];
  a2[36] = PoolWithTag;
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2[23] + 328LL) + 136LL));
}
