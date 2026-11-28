/*
 * XREFs of ??_GCHandWritingData@@QEAAPEAXI@Z @ 0x1800F2A38
 * Callers:
 *     ??1?$_Temporary_owner@VCHandWritingData@@@std@@QEAA@XZ @ 0x1800F22E8 (--1-$_Temporary_owner@VCHandWritingData@@@std@@QEAA@XZ.c)
 *     ?_Destroy@?$_Ref_count@VCHandWritingData@@@std@@EEAAXXZ @ 0x1800F6830 (-_Destroy@-$_Ref_count@VCHandWritingData@@@std@@EEAAXXZ.c)
 *     ?CreateInstance@CHandWritingData@@SAJPEBGPEAPEAV1@@Z @ 0x180100930 (-CreateInstance@CHandWritingData@@SAJPEBGPEAPEAV1@@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CHandWritingData *__fastcall CHandWritingData::`scalar deleting destructor'(CHandWritingData *this)
{
  operator delete(this);
  return this;
}
