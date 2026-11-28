/*
 * XREFs of ??_GCBacklightController@@QEAAPEAXI@Z @ 0x180108288
 * Callers:
 *     ??0InputGlobalToolHandler@@QEAA@XZ @ 0x1800F7450 (--0InputGlobalToolHandler@@QEAA@XZ.c)
 *     ??1?$unique_ptr@VCBacklightController@@U?$default_delete@VCBacklightController@@@std@@@std@@QEAA@XZ @ 0x180245720 (--1-$unique_ptr@VCBacklightController@@U-$default_delete@VCBacklightController@@@std@@@std@@QEAA.c)
 *     ??1InputGlobalToolHandler@@QEAA@XZ @ 0x180245740 (--1InputGlobalToolHandler@@QEAA@XZ.c)
 *     ??1CHardwareButtonFlyout@@QEAA@XZ @ 0x1803700B8 (--1CHardwareButtonFlyout@@QEAA@XZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CBacklightController *__fastcall CBacklightController::`scalar deleting destructor'(CBacklightController *this)
{
  operator delete(this, (const struct std::nothrow_t *)0x30);
  return this;
}
