/*
 * XREFs of ??_GLOCATIONDISPLAYINFO@@QEAAPEAXI@Z
 * Callers:
 *     ??1?$CAutoMemPtr@ULOCATIONDISPLAYINFO@@@@QEAA@XZ
 *     ?_GetLocationDisplayInfo@CProgressDialog@@AEAAJPEAUIShellItem@@W4LOCATIONTYPE@@PEAPEAULOCATIONDISPLAYINFO@@@Z
 *     ?_HandleUpdateLocations@CProgressDialogUI@@AEAAXW4LOCATIONTYPE@@PEAULOCATIONDISPLAYINFO@@@Z
 *     ?_ThreadProc@CProgressDialog@@AEAAKXZ
 * Callees:
 *     ??1LOCATIONDISPLAYINFO@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void **__fastcall LOCATIONDISPLAYINFO::`scalar deleting destructor'(void **this)
{
  LOCATIONDISPLAYINFO::~LOCATIONDISPLAYINFO(this);
  operator delete(this, (const struct std::nothrow_t *)0x10);
  return this;
}
