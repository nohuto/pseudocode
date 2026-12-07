/*
 * XREFs of ??_GPickerItemSelected@CAppInstanceView@@QEAAPEAXI@Z
 * Callers:
 *     ??1CAppInstanceView@@UEAA@XZ
 *     ?_DeselectFileItem@CAppInstanceView@@AEAAJPEBG@Z
 *     ?_SelectFileItem@CAppInstanceView@@AEAAJPEBGPEAUIShellItem@@@Z
 * Callees:
 *     ??1PickerItemSelected@CAppInstanceView@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CAppInstanceView::PickerItemSelected *__fastcall CAppInstanceView::PickerItemSelected::`scalar deleting destructor'(
        CAppInstanceView::PickerItemSelected *this,
        char a2)
{
  CAppInstanceView::PickerItemSelected::~PickerItemSelected(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x20);
  }
  return this;
}
