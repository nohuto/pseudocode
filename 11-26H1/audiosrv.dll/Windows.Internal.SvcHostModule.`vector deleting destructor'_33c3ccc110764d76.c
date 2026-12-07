/*
 * XREFs of ??_ESvcHostModule@Internal@Windows@@UEAAPEAXI@Z
 * Callers:
 *     ??_ESvcHostModule@Internal@Windows@@WCI@EAAPEAXI@Z
 * Callees:
 *     ??1SvcHostModule@Internal@Windows@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

Windows::Internal::SvcHostModule *__fastcall Windows::Internal::SvcHostModule::`vector deleting destructor'(
        Windows::Internal::SvcHostModule *this,
        __int64 a2,
        const unsigned __int16 *a3)
{
  char v3; // bl

  v3 = a2;
  Windows::Internal::SvcHostModule::~SvcHostModule(this, a2, a3);
  if ( (v3 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x40);
  }
  return this;
}
