/*
 * XREFs of ??_GCHandWritingData@@QEAAPEAXI@Z
 * Callers:
 *     ??1?$_Temporary_owner@VCHandWritingData@@@std@@QEAA@XZ
 *     ?_Destroy@?$_Ref_count@VCHandWritingData@@@std@@EEAAXXZ
 *     ?CreateInstance@CHandWritingData@@SAJPEBGPEAPEAV1@@Z
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CHandWritingData *__fastcall CHandWritingData::`scalar deleting destructor'(CHandWritingData *this)
{
  operator delete(this);
  return this;
}
