/*
 * XREFs of ?SetControlEnabled@CAppControlHost@@UEAAJH@Z @ 0x1801D5070
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CAppControlHost::SetControlEnabled(CAppControlHost *this, int a2)
{
  return DirectUI::Element::SetEnabled((CAppControlHost *)((char *)this - 320), a2 != 0);
}
