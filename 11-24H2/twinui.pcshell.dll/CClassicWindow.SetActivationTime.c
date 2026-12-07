/*
 * XREFs of ?SetActivationTime@CClassicWindow@@UEAAXXZ
 * Callers:
 *     ?UpdateLastActivatedTime@CClassicWindowManager@@UEAAJPEAUHWND__@@@Z
 * Callees:
 *     <none>
 */

void __fastcall CClassicWindow::SetActivationTime(_FILETIME *this)
{
  GetSystemTimeAsFileTime(this + 4);
}
