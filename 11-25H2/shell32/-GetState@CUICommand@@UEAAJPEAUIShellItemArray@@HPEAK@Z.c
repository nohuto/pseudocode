/*
 * XREFs of ?GetState@CUICommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18028AC60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CUICommand::GetState(struct IUnknown **this, struct IShellItemArray *a2, int a3, unsigned int *a4)
{
  return CUICommand::get_State(this - 1, a2, a3, (int *)a4);
}
