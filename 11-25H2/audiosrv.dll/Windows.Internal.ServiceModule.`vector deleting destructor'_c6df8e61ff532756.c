/*
 * XREFs of ??_EServiceModule@Internal@Windows@@UEAAPEAXI@Z
 * Callers:
 *     ??_EServiceModule@Internal@Windows@@WCI@EAAPEAXI@Z
 * Callees:
 *     ??1ServiceModule@Internal@Windows@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

Windows::Internal::ServiceModule *__fastcall Windows::Internal::ServiceModule::`vector deleting destructor'(
        Windows::Internal::ServiceModule *this,
        __int64 a2,
        const unsigned __int16 *a3)
{
  char v3; // bl

  v3 = a2;
  Windows::Internal::ServiceModule::~ServiceModule(this, a2, a3);
  if ( (v3 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x38);
  }
  return this;
}
