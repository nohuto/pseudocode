/*
 * XREFs of PspUnlockJobConditionally
 * Callers:
 *     NtSetInformationJobObject
 *     PspJobDelete
 *     PspRemoveProcessFromJobChain
 *     PspSetNetRateControl
 * Callees:
 *     ExReleaseResourceLite
 */

void __fastcall PspUnlockJobConditionally(__int64 a1, __int64 a2)
{
  __int64 i; // r8

  for ( i = 0LL; !(_DWORD)i; i = 1LL )
  {
    if ( a1 == *(_QWORD *)(a2 + 8 * i) )
    {
      return;
    }
  }
  ExReleaseResourceLite((PERESOURCE)(a1 + 56));
}
