/*
 * XREFs of ??_GCAutoComplete@@MEAAPEAXI@Z
 * Callers:
 *     ??_ECAutoComplete@@OCI@EAAPEAXI@Z
 *     ?Release@CAutoComplete@@UEAAKXZ
 * Callees:
 *     ??1CAutoComplete@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CAutoComplete *__fastcall CAutoComplete::`scalar deleting destructor'(CAutoComplete *this, char a2)
{
  CAutoComplete::~CAutoComplete(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x608);
  }
  return this;
}
