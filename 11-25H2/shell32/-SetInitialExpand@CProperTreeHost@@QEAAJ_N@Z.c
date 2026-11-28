/*
 * XREFs of ?SetInitialExpand@CProperTreeHost@@QEAAJ_N@Z @ 0x18022A4A0
 * Callers:
 *     ?LayoutInitialized@CProperTreeModuleInner@@UEAAJXZ @ 0x1801952F0 (-LayoutInitialized@CProperTreeModuleInner@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CProperTreeHost::SetInitialExpand(CProperTreeHost *this, bool a2)
{
  struct DirectUI::Value *Bool; // rax
  DirectUI::Value *v4; // rdi
  unsigned int v6; // ebx

  Bool = DirectUI::Value::CreateBool(a2);
  v4 = Bool;
  if ( !Bool )
    return 2147942414LL;
  v6 = DirectUI::Element::SetValue(this, (const struct DirectUI::PropertyInfo *)&off_18062B280, 1, Bool);
  DirectUI::Value::Release(v4);
  return v6;
}
