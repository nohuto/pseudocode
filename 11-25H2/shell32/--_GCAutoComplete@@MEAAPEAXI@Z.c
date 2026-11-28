/*
 * XREFs of ??_GCAutoComplete@@MEAAPEAXI@Z @ 0x18044D2CC
 * Callers:
 *     ?Release@CAutoComplete@@UEAAKXZ @ 0x1800B9B90 (-Release@CAutoComplete@@UEAAKXZ.c)
 *     ??_ECAutoComplete@@OCI@EAAPEAXI@Z @ 0x18044D280 (--_ECAutoComplete@@OCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CAutoComplete@@MEAA@XZ @ 0x18044CC6C (--1CAutoComplete@@MEAA@XZ.c)
 */

CAutoComplete *__fastcall CAutoComplete::`scalar deleting destructor'(CAutoComplete *this, char a2)
{
  CAutoComplete::~CAutoComplete(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x608);
  return this;
}
