/*
 * XREFs of VerifierCLIPOBJ_ppoGetPath
 * Callers:
 *     <none>
 * Callees:
 *     ?ppoGetPath@XCLIPOBJ@@QEAAPEAU_PATHOBJ@@XZ
 *     ?VerifierRandomFailure@@YAHK@Z
 */

struct _PATHOBJ *__fastcall VerifierCLIPOBJ_ppoGetPath(XCLIPOBJ *this)
{
  if ( (unsigned int)VerifierRandomFailure((__int64)this) )
  {
    return 0LL;
  }
  else
  {
    return XCLIPOBJ::ppoGetPath(this);
  }
}
