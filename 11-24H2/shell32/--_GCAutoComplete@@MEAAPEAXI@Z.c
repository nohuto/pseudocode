/*
 * XREFs of ??_GCAutoComplete@@MEAAPEAXI@Z @ 0x18044129C
 * Callers:
 *     ?Release@CAutoComplete@@UEAAKXZ @ 0x180069D20 (-Release@CAutoComplete@@UEAAKXZ.c)
 *     ??_ECAutoComplete@@OCI@EAAPEAXI@Z @ 0x180441250 (--_ECAutoComplete@@OCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CAutoComplete@@MEAA@XZ @ 0x180440D9C (--1CAutoComplete@@MEAA@XZ.c)
 */

CAutoComplete *__fastcall CAutoComplete::`scalar deleting destructor'(CAutoComplete *this, char a2)
{
  CAutoComplete::~CAutoComplete(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x608);
  return this;
}
