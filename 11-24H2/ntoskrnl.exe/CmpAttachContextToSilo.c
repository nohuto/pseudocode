/*
 * XREFs of CmpAttachContextToSilo
 * Callers:
 *     CmpGetOrCreateContextForSiloNoRef
 * Callees:
 *     PsInsertPermanentSiloContextEx
 */

__int64 __fastcall CmpAttachContextToSilo(__int64 a1, __int64 a2)
{
  int inserted; // ecx
  __int64 result; // rax

  inserted = PsInsertPermanentSiloContextEx(a1, CmpSiloContextSlot, a2, 0);
  result = 0LL;
  if ( inserted < 0 )
  {
    return (unsigned int)inserted;
  }
  return result;
}
