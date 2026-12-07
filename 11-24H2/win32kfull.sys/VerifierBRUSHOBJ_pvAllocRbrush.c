/*
 * XREFs of VerifierBRUSHOBJ_pvAllocRbrush
 * Callers:
 *     <none>
 * Callees:
 *     ?VerifierRandomFailure@@YAHK@Z
 *     BRUSHOBJ_pvAllocRbrush
 */

PVOID __fastcall VerifierBRUSHOBJ_pvAllocRbrush(BRUSHOBJ *pbo, ULONG cj)
{
  if ( (unsigned int)VerifierRandomFailure((int)pbo, cj) )
  {
    return 0LL;
  }
  else
  {
    return BRUSHOBJ_pvAllocRbrush(pbo, cj);
  }
}
