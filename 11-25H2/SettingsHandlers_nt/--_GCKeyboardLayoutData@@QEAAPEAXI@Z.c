/*
 * XREFs of ??_GCKeyboardLayoutData@@QEAAPEAXI@Z @ 0x18014DF0C
 * Callers:
 *     ??1?$_Temporary_owner@VCKeyboardLayoutData@@@std@@QEAA@XZ @ 0x18014D7B8 (--1-$_Temporary_owner@VCKeyboardLayoutData@@@std@@QEAA@XZ.c)
 *     ?_Destroy@?$_Ref_count@VCKeyboardLayoutData@@@std@@EEAAXXZ @ 0x180151BC0 (-_Destroy@-$_Ref_count@VCKeyboardLayoutData@@@std@@EEAAXXZ.c)
 *     ?CreateInstance@CKeyboardLayoutData@@SAJPEBGPEAPEAV1@@Z @ 0x18015BCC0 (-CreateInstance@CKeyboardLayoutData@@SAJPEBGPEAPEAV1@@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CKeyboardLayoutData@@QEAA@XZ @ 0x18015BC98 (--1CKeyboardLayoutData@@QEAA@XZ.c)
 */

CKeyboardLayoutData *__fastcall CKeyboardLayoutData::`scalar deleting destructor'(CKeyboardLayoutData *this)
{
  CKeyboardLayoutData::~CKeyboardLayoutData(this);
  operator delete(this);
  return this;
}
