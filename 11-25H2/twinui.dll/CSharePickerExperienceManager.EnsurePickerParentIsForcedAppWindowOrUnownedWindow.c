/*
 * XREFs of ?EnsurePickerParentIsForcedAppWindowOrUnownedWindow@CSharePickerExperienceManager@@AEAAXXZ
 * Callers:
 *     ?ShowPicker@CSharePickerExperienceManager@@AEAAJXZ
 * Callees:
 *     <none>
 */

void __fastcall CSharePickerExperienceManager::EnsurePickerParentIsForcedAppWindowOrUnownedWindow(HWND *this)
{
  HWND Window; // rax

  while ( (GetWindowLongW(this[12], -20) & 0x40000) == 0 )
  {
    Window = GetWindow(this[12], 4u);
    if ( !Window )
    {
      break;
    }
    this[12] = Window;
  }
}
