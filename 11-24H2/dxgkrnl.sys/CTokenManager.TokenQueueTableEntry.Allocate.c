/*
 * XREFs of ?Allocate@TokenQueueTableEntry@CTokenManager@@SAPEAXPEAU_RTL_GENERIC_TABLE@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PVOID __fastcall CTokenManager::TokenQueueTableEntry::Allocate(_RTL_GENERIC_TABLE *Table, SIZE_T ByteSize)
{
  PVOID result; // rax

  ByteSize = (unsigned int)ByteSize;
  result = 0LL;
  if ( (_DWORD)ByteSize )
  {
    if ( (unsigned int)ByteSize > 0x7FFFFFFFuLL )
    {
      return result;
    }
  }
  else
  {
    ByteSize = 1LL;
  }
  return ExAllocatePool2(POOL_FLAG_PAGED, ByteSize, 'etMT');
}
