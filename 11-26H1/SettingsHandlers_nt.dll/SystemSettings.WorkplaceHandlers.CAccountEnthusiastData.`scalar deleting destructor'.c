/*
 * XREFs of ??_GCAccountEnthusiastData@WorkplaceHandlers@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAccountEnthusiastData@WorkplaceHandlers@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

HSTRING *__fastcall SystemSettings::WorkplaceHandlers::CAccountEnthusiastData::`scalar deleting destructor'(
        HSTRING *this,
        char a2)
{
  SystemSettings::WorkplaceHandlers::CAccountEnthusiastData::~CAccountEnthusiastData(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
