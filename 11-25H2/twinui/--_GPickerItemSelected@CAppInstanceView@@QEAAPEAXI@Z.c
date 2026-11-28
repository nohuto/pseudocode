/*
 * XREFs of ??_GPickerItemSelected@CAppInstanceView@@QEAAPEAXI@Z @ 0x180282ACC
 * Callers:
 *     ??1CAppInstanceView@@UEAA@XZ @ 0x180288DC4 (--1CAppInstanceView@@UEAA@XZ.c)
 *     ?_DeselectFileItem@CAppInstanceView@@AEAAJPEBG@Z @ 0x180294F4C (-_DeselectFileItem@CAppInstanceView@@AEAAJPEBG@Z.c)
 *     ?_SelectFileItem@CAppInstanceView@@AEAAJPEBGPEAUIShellItem@@@Z @ 0x180296DF4 (-_SelectFileItem@CAppInstanceView@@AEAAJPEBGPEAUIShellItem@@@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1PickerItemSelected@CAppInstanceView@@QEAA@XZ @ 0x180282848 (--1PickerItemSelected@CAppInstanceView@@QEAA@XZ.c)
 */

CAppInstanceView::PickerItemSelected *__fastcall CAppInstanceView::PickerItemSelected::`scalar deleting destructor'(
        CAppInstanceView::PickerItemSelected *this,
        char a2)
{
  CAppInstanceView::PickerItemSelected::~PickerItemSelected(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x20);
  return this;
}
