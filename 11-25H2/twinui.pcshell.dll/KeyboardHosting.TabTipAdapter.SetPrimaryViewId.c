/*
 * XREFs of ?SetPrimaryViewId@TabTipAdapter@KeyboardHosting@@QEAAXI@Z
 * Callers:
 *     ?PublishPrimaryViewId@TouchKeyboardExperienceManager2@@EEAAXI@Z
 * Callees:
 *     ?SetPrimaryViewId@TabTipAdapterPolicy@KeyboardHosting@@UEAAJI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall KeyboardHosting::TabTipAdapter::SetPrimaryViewId(KeyboardHosting::TabTipAdapter *this, int a2)
{
  KeyboardHosting::TabTipAdapterPolicy *v2; // rcx
  void (*v3)(void); // rax

  if ( *((_DWORD *)this + 234) != a2 )
  {
    *((_DWORD *)this + 234) = a2;
    v2 = (KeyboardHosting::TabTipAdapterPolicy *)*((_QWORD *)this + 16);
    v3 = *(void (**)(void))(*(_QWORD *)v2 + 296LL);
    if ( (char *)v3 == (char *)KeyboardHosting::TabTipAdapterPolicy::SetPrimaryViewId )
    {
      KeyboardHosting::TabTipAdapterPolicy::SetPrimaryViewId(v2, a2);
    }
    else
    {
      v3();
    }
  }
}
