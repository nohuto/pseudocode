/*
 * XREFs of ??_GLOCATIONDISPLAYINFO@@QEAAPEAXI@Z @ 0x180384B2C
 * Callers:
 *     ?_ThreadProc@CProgressDialog@@AEAAKXZ @ 0x1801D68E0 (-_ThreadProc@CProgressDialog@@AEAAKXZ.c)
 *     ??1?$CAutoMemPtr@ULOCATIONDISPLAYINFO@@@@QEAA@XZ @ 0x1803848BC (--1-$CAutoMemPtr@ULOCATIONDISPLAYINFO@@@@QEAA@XZ.c)
 *     ?_GetLocationDisplayInfo@CProgressDialog@@AEAAJPEAUIShellItem@@W4LOCATIONTYPE@@PEAPEAULOCATIONDISPLAYINFO@@@Z @ 0x180387478 (-_GetLocationDisplayInfo@CProgressDialog@@AEAAJPEAUIShellItem@@W4LOCATIONTYPE@@PEAPEAULOCATIONDI.c)
 *     ?_HandleUpdateLocations@CProgressDialogUI@@AEAAXW4LOCATIONTYPE@@PEAULOCATIONDISPLAYINFO@@@Z @ 0x1803878BC (-_HandleUpdateLocations@CProgressDialogUI@@AEAAXW4LOCATIONTYPE@@PEAULOCATIONDISPLAYINFO@@@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1LOCATIONDISPLAYINFO@@QEAA@XZ @ 0x180384A78 (--1LOCATIONDISPLAYINFO@@QEAA@XZ.c)
 */

void **__fastcall LOCATIONDISPLAYINFO::`scalar deleting destructor'(void **this)
{
  LOCATIONDISPLAYINFO::~LOCATIONDISPLAYINFO(this);
  operator delete(this, (const struct std::nothrow_t *)0x10);
  return this;
}
