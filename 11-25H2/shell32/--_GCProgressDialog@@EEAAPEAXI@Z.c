/*
 * XREFs of ??_GCProgressDialog@@EEAAPEAXI@Z @ 0x180384AB0
 * Callers:
 *     ?Release@CProgressDialog@@UEAAKXZ @ 0x18022D640 (-Release@CProgressDialog@@UEAAKXZ.c)
 *     ??_ECProgressDialog@@GDA@EAAPEAXI@Z @ 0x180384AA0 (--_ECProgressDialog@@GDA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CProgressDialog@@EEAA@XZ @ 0x1803848E0 (--1CProgressDialog@@EEAA@XZ.c)
 */

CProgressDialog *__fastcall CProgressDialog::`scalar deleting destructor'(CProgressDialog *this, char a2)
{
  CProgressDialog::~CProgressDialog(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x138);
  return this;
}
