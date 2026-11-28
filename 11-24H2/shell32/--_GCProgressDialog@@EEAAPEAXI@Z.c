/*
 * XREFs of ??_GCProgressDialog@@EEAAPEAXI@Z @ 0x18037D400
 * Callers:
 *     ?Release@CProgressDialog@@UEAAKXZ @ 0x180230AA0 (-Release@CProgressDialog@@UEAAKXZ.c)
 *     ??_ECProgressDialog@@GDA@EAAPEAXI@Z @ 0x18037D3F0 (--_ECProgressDialog@@GDA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CProgressDialog@@EEAA@XZ @ 0x18037D230 (--1CProgressDialog@@EEAA@XZ.c)
 */

CProgressDialog *__fastcall CProgressDialog::`scalar deleting destructor'(CProgressDialog *this, char a2)
{
  CProgressDialog::~CProgressDialog(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x138);
  return this;
}
