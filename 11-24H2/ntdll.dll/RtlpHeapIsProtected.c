/*
 * XREFs of RtlpHeapIsProtected
 * Callers:
 *     RtlpEnumProcessHeaps
 *     RtlpHpStackTraceHeapDisable
 *     RtlpLockHeapForClone
 *     RtlpQueryExtendedHeapInformation
 *     RtlpSetRequestedFrontEndHeap
 *     RtlpUnlockHeapForClone
 *     RtlSetHeapDebuggingInformation
 *     RtlSetHeapInformation
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpHeapIsProtected(__int64 a1)
{
  int v1; // eax

  if ( *(_DWORD *)(a1 + 16) == -571548178 )
  {
    v1 = *(unsigned __int16 *)(a1 + 30) >> 1;
  }
  else
  {
    LOBYTE(v1) = *(_BYTE *)(a1 + 563);
  }
  return v1 & 1;
}
