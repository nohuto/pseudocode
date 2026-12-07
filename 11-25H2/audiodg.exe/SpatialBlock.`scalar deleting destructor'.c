/*
 * XREFs of ??_GSpatialBlock@@QEAAPEAXI@Z
 * Callers:
 *     ??1?$unique_ptr@VSpatialBlock@@U?$default_delete@VSpatialBlock@@@std@@@std@@QEAA@XZ
 *     ??1CSpatialCrossProcessBaseEndpoint@@UEAA@XZ
 *     ?MapCPMemory@CSpatialCrossProcessBaseEndpoint@@IEAAJPEAUICrossProcessMemory@@@Z
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SpatialBlock *__fastcall SpatialBlock::`scalar deleting destructor'(SpatialBlock *this)
{
  operator delete(this);
  return this;
}
