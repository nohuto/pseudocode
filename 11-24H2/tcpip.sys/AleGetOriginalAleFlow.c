/*
 * XREFs of AleGetOriginalAleFlow
 * Callers:
 *     <none>
 * Callees:
 *     AleFindOriginalRedirectRecordInList
 */

__int64 __fastcall AleGetOriginalAleFlow(__int64 a1)
{
  __int64 OriginalRedirectRecordInList; // rax

  OriginalRedirectRecordInList = AleFindOriginalRedirectRecordInList(a1);
  return KfdAleAcquireEndpointContextFromFlow(*(_QWORD *)(OriginalRedirectRecordInList + 504));
}
