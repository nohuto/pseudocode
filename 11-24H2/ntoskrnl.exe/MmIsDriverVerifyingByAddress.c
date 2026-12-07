/*
 * XREFs of MmIsDriverVerifyingByAddress
 * Callers:
 *     <none>
 * Callees:
 *     MiLockLoadedDataTableEntryIfNecessary
 *     MmUnlockLoadedDataTableEntry
 */

LOGICAL __stdcall MmIsDriverVerifyingByAddress(PVOID AddressWithinSection)
{
  LOGICAL v2; // ebx
  __int64 *v3; // rax
  int v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0;
  if ( !(_DWORD)VfRuleClasses )
  {
    return 0;
  }
  v2 = 0;
  v3 = MiLockLoadedDataTableEntryIfNecessary((unsigned __int64)AddressWithinSection, &v4);
  if ( v3 )
  {
    v2 = (*((_DWORD *)v3 + 26) >> 25) & 1;
    if ( v4 )
    {
      MmUnlockLoadedDataTableEntry((__int64)v3);
    }
  }
  return v2;
}
