/*
 * XREFs of ?IsHandlerAvailable@CDefFolderMenu@@UEAAJAEBU_GUID@@@Z @ 0x18026E860
 * Callers:
 *     <none>
 * Callees:
 *     DCA_IsItemPresent @ 0x18002A9D8 (DCA_IsItemPresent.c)
 */

_BOOL8 __fastcall CDefFolderMenu::IsHandlerAvailable(CDefFolderMenu *this, struct _GUID *a2)
{
  return (unsigned int)DCA_IsItemPresent(*((_QWORD *)this + 16), a2) == 0;
}
