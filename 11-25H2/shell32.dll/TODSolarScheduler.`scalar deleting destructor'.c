/*
 * XREFs of ??_GTODSolarScheduler@@UEAAPEAXI@Z
 * Callers:
 *     ??1?$unique_ptr@VTODSolarScheduler@@U?$default_delete@VTODSolarScheduler@@@std@@@std@@QEAA@XZ
 * Callees:
 *     ??1ClipboardScanResult@MaliciousTextScanning@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

TODSolarScheduler *__fastcall TODSolarScheduler::`scalar deleting destructor'(TODSolarScheduler *this, char a2)
{
  MaliciousTextScanning::ClipboardScanResult::~ClipboardScanResult(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x60);
  }
  return this;
}
