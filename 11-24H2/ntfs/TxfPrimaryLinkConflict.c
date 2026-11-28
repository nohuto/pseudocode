/*
 * XREFs of TxfPrimaryLinkConflict @ 0x1400431EC
 * Callers:
 *     TxfDoAddRemoveNameWork @ 0x1401672F8 (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     memcmp @ 0x14005B4E0 (memcmp.c)
 */

bool __fastcall TxfPrimaryLinkConflict(__int64 a1, __int64 a2, __int64 a3, unsigned __int8 *a4)
{
  if ( (a4[65] & 1) == 0 || (*(_BYTE *)(a3 + 64) & 1) == 0 || !*(_WORD *)a3 )
    return 0;
  if ( *(_WORD *)a3 == a4[64] )
    return memcmp(a4 + 66, (const void *)(a2 + *(unsigned __int16 *)(a3 + 2)), 2LL * a4[64]) != 0;
  return 1;
}
