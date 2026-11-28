/*
 * XREFs of ??_GTODSolarScheduler@@UEAAPEAXI@Z @ 0x18059BBE0
 * Callers:
 *     ??1?$unique_ptr@VTODSolarScheduler@@U?$default_delete@VTODSolarScheduler@@@std@@@std@@QEAA@XZ @ 0x18059B9CC (--1-$unique_ptr@VTODSolarScheduler@@U-$default_delete@VTODSolarScheduler@@@std@@@std@@QEAA@XZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ClipboardScanResult@MaliciousTextScanning@@QEAA@XZ @ 0x1802B482C (--1ClipboardScanResult@MaliciousTextScanning@@QEAA@XZ.c)
 */

TODSolarScheduler *__fastcall TODSolarScheduler::`scalar deleting destructor'(TODSolarScheduler *this, char a2)
{
  MaliciousTextScanning::ClipboardScanResult::~ClipboardScanResult(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x60);
  return this;
}
