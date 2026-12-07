/*
 * XREFs of ??_GCBacklightController@@QEAAPEAXI@Z
 * Callers:
 *     ??0InputGlobalToolHandler@@QEAA@XZ
 *     ??1?$unique_ptr@VCBacklightController@@U?$default_delete@VCBacklightController@@@std@@@std@@QEAA@XZ
 *     ??1CHardwareButtonFlyout@@QEAA@XZ
 *     ??1InputGlobalToolHandler@@QEAA@XZ
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CBacklightController *__fastcall CBacklightController::`scalar deleting destructor'(CBacklightController *this)
{
  operator delete(this, (const struct std::nothrow_t *)0x30);
  return this;
}
