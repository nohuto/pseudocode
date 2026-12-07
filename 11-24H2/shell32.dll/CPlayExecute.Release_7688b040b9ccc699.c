/*
 * XREFs of ?Release@CPlayExecute@@UEAAKXZ
 * Callers:
 *     ?Release@CDiscImageMountVerb@@WHA@EAAKXZ
 *     ?Release@CDiscImageMountVerb@@WHI@EAAKXZ
 *     ?Release@COpenControlPanel@@WBI@EAAKXZ
 *     ?Release@COpenControlPanel@@WCA@EAAKXZ
 *     ?Release@COpenControlPanel@@WIA@EAAKXZ
 *     ?Release@CPlayExecute@@WBA@EAAKXZ
 * Callees:
 *     ?Release@CExecuteCommandBase@@UEAAKXZ
 */

// attributes: thunk
__int64 __fastcall CPlayExecute::Release(CExecuteCommandBase *this)
{
  return CExecuteCommandBase::Release(this);
}
