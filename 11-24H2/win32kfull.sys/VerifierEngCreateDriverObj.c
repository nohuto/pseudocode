/*
 * XREFs of VerifierEngCreateDriverObj
 * Callers:
 *     <none>
 * Callees:
 *     ?VerifierRandomFailure@@YAHK@Z
 *     EngCreateDriverObj
 */

HDRVOBJ __fastcall VerifierEngCreateDriverObj(PVOID pvObj, FREEOBJPROC pFreeObjProc, HDEV hdev)
{
  if ( (unsigned int)VerifierRandomFailure((int)pvObj, (int)pFreeObjProc) )
  {
    return 0LL;
  }
  else
  {
    return EngCreateDriverObj(pvObj, pFreeObjProc, hdev);
  }
}
