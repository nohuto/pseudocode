/*
 * XREFs of ??_GCAccountEnthusiast@WorkplaceHandlers@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::WorkplaceHandlers::CAccountEnthusiast *__fastcall SystemSettings::WorkplaceHandlers::CAccountEnthusiast::`scalar deleting destructor'(
        SystemSettings::WorkplaceHandlers::CAccountEnthusiast *this,
        char a2)
{
  SystemSettings::WorkplaceHandlers::CAccountEnthusiast::~CAccountEnthusiast(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
