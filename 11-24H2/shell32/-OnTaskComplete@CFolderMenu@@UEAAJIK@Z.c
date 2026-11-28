/*
 * XREFs of ?OnTaskComplete@CFolderMenu@@UEAAJIK@Z @ 0x180447EB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolderMenu::OnTaskComplete(HMENU *this, unsigned int a2, unsigned int a3)
{
  return CFolderMenu::_UpdateBackgroundTaskMenuItem((CFolderMenu *)(this - 5), this[6], a2, a3);
}
