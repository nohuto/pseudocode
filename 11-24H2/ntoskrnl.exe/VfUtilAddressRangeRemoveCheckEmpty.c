/*
 * XREFs of VfUtilAddressRangeRemoveCheckEmpty
 * Callers:
 *     IovFreeIrpPrivate
 *     IovpCompleteRequest2
 *     VfIrpDatabaseEntryReleaseLock
 *     VfPendingMoreProcessingRequired
 *     ViPendingCompleteAfterWait
 * Callees:
 *     VfUtilAddressRangeRemove
 */

__int64 __fastcall VfUtilAddressRangeRemoveCheckEmpty(_QWORD *a1, __int64 a2)
{
  __int64 result; // rax

  if ( a2 != *a1 )
  {
    return VfUtilAddressRangeRemove(a1, a2, 208LL);
  }
  result = a2 + 208;
  if ( a2 + 208 != a1[1] )
  {
    return VfUtilAddressRangeRemove(a1, a2, 208LL);
  }
  *a1 = 0LL;
  a1[1] = 0LL;
  return result;
}
