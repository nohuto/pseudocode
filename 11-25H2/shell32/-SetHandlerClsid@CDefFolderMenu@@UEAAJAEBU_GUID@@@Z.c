/*
 * XREFs of ?SetHandlerClsid@CDefFolderMenu@@UEAAJAEBU_GUID@@@Z @ 0x18026CBD0
 * Callers:
 *     <none>
 * Callees:
 *     DSA_DeleteAllItems @ 0x18004E394 (DSA_DeleteAllItems.c)
 *     DCA_IsItemPresent @ 0x1800CF9F8 (DCA_IsItemPresent.c)
 *     ?DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z @ 0x1800D18D8 (-DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z.c)
 */

__int64 __fastcall CDefFolderMenu::SetHandlerClsid(CDefFolderMenu *this, struct _GUID *a2)
{
  int IsItemPresent; // esi

  *((_DWORD *)this + 323) |= 0x120u;
  IsItemPresent = DCA_IsItemPresent(*((_QWORD *)this + 19), a2);
  DSA_DeleteAllItems(*((HDSA *)this + 18));
  DSA_DeleteAllItems(*((HDSA *)this + 19));
  if ( (unsigned int)DCA_InsertItem(*((struct _DCA **)this + 18), 0x7FFFFFFF, a2) && IsItemPresent )
    DCA_InsertItem(*((struct _DCA **)this + 19), 0x7FFFFFFF, a2);
  return 0LL;
}
