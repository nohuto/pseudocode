/*
 * XREFs of CmAllocateExtraParameter
 * Callers:
 *     VrpPostOpenOrCreate
 *     VrpPreOpenOrCreate
 * Callees:
 *     CmpAllocatePool
 */

char *CmAllocateExtraParameter()
{
  char *result; // rax

  result = (char *)CmpAllocatePool(POOL_FLAG_PAGED, 0x50uLL, 0x50454D43u);
  if ( result )
  {
    *((_QWORD *)result + 5) = 32LL;
    *((_QWORD *)result + 4) = VrpOriginalKeyNameParameterCleanup;
    *((_OWORD *)result + 1) = VRP_ORIGINAL_KEY_NAME_PARAMETER_GUID;
    result += 48;
  }
  return result;
}
