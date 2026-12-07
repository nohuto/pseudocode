/*
 * XREFs of PspCalculateUserAttributeListSize
 * Callers:
 *     PspSetupUserProcessAddressSpace
 * Callees:
 *     <none>
 */

__int64 __fastcall PspCalculateUserAttributeListSize(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(unsigned int *)(a1 + 592);
  if ( (_DWORD)v2 )
  {
    return 32 * v2 + *(unsigned int *)(a1 + 596) + 8LL;
  }
  else
  {
    return 0LL;
  }
}
