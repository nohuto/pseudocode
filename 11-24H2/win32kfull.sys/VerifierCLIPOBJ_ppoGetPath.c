/*
 * XREFs of VerifierCLIPOBJ_ppoGetPath
 * Callers:
 *     <none>
 * Callees:
 *     ?ppoGetPath@XCLIPOBJ@@QEAAPEAU_PATHOBJ@@XZ
 *     ?VerifierRandomFailure@@YAHK@Z
 */

struct _PATHOBJ *__fastcall VerifierCLIPOBJ_ppoGetPath(XCLIPOBJ *this, int a2)
{
  if ( (unsigned int)VerifierRandomFailure((int)this, a2) )
  {
    return 0LL;
  }
  else
  {
    return XCLIPOBJ::ppoGetPath(this);
  }
}
