/*
 * XREFs of ??_GCJapaneseIMEData@@QEAAPEAXI@Z @ 0x1800FA300
 * Callers:
 *     ?Release@?$CTSmartObj@PEAVCJapaneseIMEData@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x1800FA5E4 (-Release@-$CTSmartObj@PEAVCJapaneseIMEData@@V-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewM.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CJapaneseIMEData *__fastcall CJapaneseIMEData::`scalar deleting destructor'(CJapaneseIMEData *this)
{
  operator delete(this);
  return this;
}
