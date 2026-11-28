/*
 * XREFs of ??_GCHandWritingData@@QEAAPEAXI@Z @ 0x18014DEE8
 * Callers:
 *     ??1?$_Temporary_owner@VCHandWritingData@@@std@@QEAA@XZ @ 0x18014D798 (--1-$_Temporary_owner@VCHandWritingData@@@std@@QEAA@XZ.c)
 *     ?_Destroy@?$_Ref_count@VCHandWritingData@@@std@@EEAAXXZ @ 0x180151BA0 (-_Destroy@-$_Ref_count@VCHandWritingData@@@std@@EEAAXXZ.c)
 *     ?CreateInstance@CHandWritingData@@SAJPEBGPEAPEAV1@@Z @ 0x18015B640 (-CreateInstance@CHandWritingData@@SAJPEBGPEAPEAV1@@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CHandWritingData *__fastcall CHandWritingData::`scalar deleting destructor'(CHandWritingData *this)
{
  operator delete(this);
  return this;
}
