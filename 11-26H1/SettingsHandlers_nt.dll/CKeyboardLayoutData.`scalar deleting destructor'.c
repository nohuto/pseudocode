/*
 * XREFs of ??_GCKeyboardLayoutData@@QEAAPEAXI@Z
 * Callers:
 *     ??1?$_Temporary_owner@VCKeyboardLayoutData@@@std@@QEAA@XZ
 *     ?_Destroy@?$_Ref_count@VCKeyboardLayoutData@@@std@@EEAAXXZ
 *     ?CreateInstance@CKeyboardLayoutData@@SAJPEBGPEAPEAV1@@Z
 * Callees:
 *     ??1CKeyboardLayoutData@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CKeyboardLayoutData *__fastcall CKeyboardLayoutData::`scalar deleting destructor'(CKeyboardLayoutData *this)
{
  CKeyboardLayoutData::~CKeyboardLayoutData(this);
  operator delete(this);
  return this;
}
