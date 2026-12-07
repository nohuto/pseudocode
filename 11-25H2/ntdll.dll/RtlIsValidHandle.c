/*
 * XREFs of RtlIsValidHandle
 * Callers:
 *     RtlpFreeHandleForAtom
 * Callees:
 *     <none>
 */

BOOLEAN RtlIsValidHandle(PRTL_HANDLE_TABLE HandleTable, PRTL_HANDLE_TABLE_ENTRY Handle)
{
  if ( !Handle
    || Handle < HandleTable->CommittedHandles
    || Handle >= HandleTable->UnCommittedHandles
    || ((HandleTable->SizeOfHandleTableEntry - 1) & (unsigned int)Handle) != 0 )
  {
    return 0;
  }
  else
  {
    return Handle->Flags & 1;
  }
}
