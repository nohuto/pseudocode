/*
 * XREFs of ??_GCCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@UEAAPEAXI@Z @ 0x1801AE4B0
 * Callers:
 *     ??_ECCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@WCA@EAAPEAXI@Z @ 0x1801AE4A0 (--_ECCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@UEAA@XZ @ 0x1801AE158 (--1CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::`scalar deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::~CCorpDeviceManagementEnrollmentCollection(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
