/*
 * XREFs of BaseRegReleaseKeySemantics @ 0x1800C94B0
 * Callers:
 *     CreateMultipartUserClassKey @ 0x18019287C (CreateMultipartUserClassKey.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall BaseRegReleaseKeySemantics(__int64 a1)
{
  BOOLEAN result; // al

  if ( (*(_BYTE *)a1 & 0x20) != 0 )
    return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *(PVOID *)(a1 + 16));
  return result;
}
