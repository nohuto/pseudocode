/*
 * XREFs of ??_GCSearchServicesProvider@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECSearchServicesProvider@@WCA@EAAPEAXI@Z
 * Callees:
 *     ??1CSearchServicesProvider@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CSearchServicesProvider *__fastcall CSearchServicesProvider::`scalar deleting destructor'(
        CSearchServicesProvider *this,
        char a2)
{
  CSearchServicesProvider::~CSearchServicesProvider(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x78);
  }
  return this;
}
