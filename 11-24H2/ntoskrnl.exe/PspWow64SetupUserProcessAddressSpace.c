/*
 * XREFs of PspWow64SetupUserProcessAddressSpace
 * Callers:
 *     PspSetupUserProcessAddressSpace
 * Callees:
 *     PspWow64ThunkProcessParameters
 */

NTSTATUS __fastcall PspWow64SetupUserProcessAddressSpace(__int64 a1, __int64 a2)
{
  __int64 *v2; // r8
  NTSTATUS result; // eax
  __int16 v4; // cx
  __int64 v5; // rcx

  v2 = *(__int64 **)(a1 + 784);
  result = 0;
  if ( v2 )
  {
    v4 = *(_WORD *)(a1 + 1772);
    if ( v4 == 332 || v4 == 452 )
    {
      v5 = *v2;
      *(_DWORD *)(a2 + 236) = *v2;
      return PspWow64ThunkProcessParameters(v5, *(unsigned int **)(a2 + 216), (_DWORD *)(a2 + 232));
    }
  }
  return result;
}
