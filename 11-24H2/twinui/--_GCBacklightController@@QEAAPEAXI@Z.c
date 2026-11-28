/*
 * XREFs of ??_GCBacklightController@@QEAAPEAXI@Z @ 0x1801084C8
 * Callers:
 *     ??0InputGlobalToolHandler@@QEAA@XZ @ 0x1800F7500 (--0InputGlobalToolHandler@@QEAA@XZ.c)
 *     ??1?$unique_ptr@VCBacklightController@@U?$default_delete@VCBacklightController@@@std@@@std@@QEAA@XZ @ 0x180246620 (--1-$unique_ptr@VCBacklightController@@U-$default_delete@VCBacklightController@@@std@@@std@@QEAA.c)
 *     ??1InputGlobalToolHandler@@QEAA@XZ @ 0x180246640 (--1InputGlobalToolHandler@@QEAA@XZ.c)
 *     ??1CHardwareButtonFlyout@@QEAA@XZ @ 0x180370DD8 (--1CHardwareButtonFlyout@@QEAA@XZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CBacklightController *__fastcall CBacklightController::`scalar deleting destructor'(CBacklightController *this)
{
  operator delete(this, (const struct std::nothrow_t *)0x30);
  return this;
}
