/*
 * XREFs of ?v_Cancel@CMVPEditControl@@EEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_LoadControlFromIUnknown@CMVPEditControl@@AEAAJPEAUIUnknown@@@Z
 */

void __fastcall CMVPEditControl::v_Cancel(IUnknown **this)
{
  struct IUnknown **v1; // rbx

  v1 = this + 47;
  IUnknown_Set(this + 47, this[46]);
  CMVPEditControl::_LoadControlFromIUnknown(this, *v1);
}
