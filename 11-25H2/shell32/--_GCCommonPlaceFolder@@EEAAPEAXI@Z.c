/*
 * XREFs of ??_GCCommonPlaceFolder@@EEAAPEAXI@Z @ 0x180407A10
 * Callers:
 *     ??_ECCommonPlaceFolder@@GHA@EAAPEAXI@Z @ 0x1804079D0 (--_ECCommonPlaceFolder@@GHA@EAAPEAXI@Z.c)
 *     ??_ECCommonPlaceFolder@@GIA@EAAPEAXI@Z @ 0x1804079E0 (--_ECCommonPlaceFolder@@GIA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CCommonPlaceFolder@@EEAA@XZ @ 0x180407658 (--1CCommonPlaceFolder@@EEAA@XZ.c)
 */

CCommonPlaceFolder *__fastcall CCommonPlaceFolder::`scalar deleting destructor'(CCommonPlaceFolder *this, char a2)
{
  CCommonPlaceFolder::~CCommonPlaceFolder(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xA8);
  return this;
}
