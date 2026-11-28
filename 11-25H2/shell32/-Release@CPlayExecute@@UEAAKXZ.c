/*
 * XREFs of ?Release@CPlayExecute@@UEAAKXZ @ 0x1802A9E30
 * Callers:
 *     ?Release@CPlayExecute@@WBA@EAAKXZ @ 0x1802A9E40 (-Release@CPlayExecute@@WBA@EAAKXZ.c)
 *     ?Release@COpenControlPanel@@WBI@EAAKXZ @ 0x1802A9E50 (-Release@COpenControlPanel@@WBI@EAAKXZ.c)
 *     ?Release@COpenControlPanel@@WCA@EAAKXZ @ 0x1802A9E60 (-Release@COpenControlPanel@@WCA@EAAKXZ.c)
 *     ?Release@CDiscImageMountVerb@@WHA@EAAKXZ @ 0x1802A9E70 (-Release@CDiscImageMountVerb@@WHA@EAAKXZ.c)
 *     ?Release@CDiscImageMountVerb@@WHI@EAAKXZ @ 0x18032D340 (-Release@CDiscImageMountVerb@@WHI@EAAKXZ.c)
 *     ?Release@COpenControlPanel@@WIA@EAAKXZ @ 0x18032D350 (-Release@COpenControlPanel@@WIA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CPlayExecute::Release(CExecuteCommandBase *this)
{
  return CExecuteCommandBase::Release(this);
}
