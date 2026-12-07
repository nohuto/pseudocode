/*
 * XREFs of ??_GCCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@WCA@EAAPEAXI@Z
 * Callees:
 *     ??1CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

RTL_SRWLOCK *__fastcall SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::`scalar deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::~CCorpDeviceManagementEnrollmentCollection(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
