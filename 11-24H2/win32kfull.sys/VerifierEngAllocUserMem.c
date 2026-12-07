/*
 * XREFs of VerifierEngAllocUserMem
 * Callers:
 *     <none>
 * Callees:
 *     ?VerifierRandomFailure@@YAHK@Z
 */

PVOID __fastcall VerifierEngAllocUserMem(SIZE_T cjMemSize, ULONG ulTag)
{
  if ( (unsigned int)VerifierRandomFailure(cjMemSize, ulTag) )
  {
    return 0LL;
  }
  else
  {
    return EngAllocUserMem(cjMemSize, ulTag);
  }
}
