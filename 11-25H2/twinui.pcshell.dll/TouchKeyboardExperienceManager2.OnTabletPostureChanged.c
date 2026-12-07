/*
 * XREFs of ?OnTabletPostureChanged@TouchKeyboardExperienceManager2@@EEAAX_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnTabletPostureChanged@TabTipAdapter@KeyboardHosting@@QEAAX_N@Z
 */

void __fastcall TouchKeyboardExperienceManager2::OnTabletPostureChanged(
        TouchKeyboardExperienceManager2 *this,
        __int64 a2)
{
  KeyboardHosting::TabTipAdapter *v2; // rcx

  v2 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 13);
  if ( v2 )
  {
    KeyboardHosting::TabTipAdapter::OnTabletPostureChanged(v2, a2);
  }
}
