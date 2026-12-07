/*
 * XREFs of ?OnInput@CProperTreeModuleInner@@UEAAXPEAUInputEvent@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnInputExpando@CProperTreeModuleInner@@AEAAHPEAUInputEvent@DirectUI@@@Z
 */

void __fastcall CProperTreeModuleInner::OnInput(CProperTreeModuleInner *this, struct DirectUI::InputEvent *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rax

  v4 = *((_QWORD *)this + 36);
  if ( !v4
    || (v5 = *((_QWORD *)this + 35)) == 0
    || *(_QWORD *)a2 != v5 && *(_QWORD *)a2 != v4
    || !(unsigned int)CProperTreeModuleInner::_OnInputExpando((struct DirectUI::Element **)this, a2) )
  {
    DirectUI::Element::OnInput((__int64)this, (__int64)a2);
  }
}
