/*
 * XREFs of ??_GCProgressDialog@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECProgressDialog@@GDA@EAAPEAXI@Z
 *     ?Release@CProgressDialog@@UEAAKXZ
 * Callees:
 *     ??1CProgressDialog@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CProgressDialog *__fastcall CProgressDialog::`scalar deleting destructor'(CProgressDialog *this, char a2)
{
  CProgressDialog::~CProgressDialog(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x138);
  }
  return this;
}
