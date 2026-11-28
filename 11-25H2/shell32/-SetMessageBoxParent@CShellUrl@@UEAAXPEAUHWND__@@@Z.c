/*
 * XREFs of ?SetMessageBoxParent@CShellUrl@@UEAAXPEAUHWND__@@@Z @ 0x180450F80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CShellUrl::SetMessageBoxParent(CShellUrl *this, HWND a2)
{
  *((_QWORD *)this + 11) = GetAncestor(a2, 2u);
}
