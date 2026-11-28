/*
 * XREFs of ??_GCCorpDeviceManagementDiagnostics@WorkplaceHandlers@SystemSettings@@UEAAPEAXI@Z @ 0x18020EFC0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CCorpDeviceManagementDiagnostics@WorkplaceHandlers@SystemSettings@@UEAA@XZ @ 0x18020EEA0 (--1CCorpDeviceManagementDiagnostics@WorkplaceHandlers@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::WorkplaceHandlers::CCorpDeviceManagementDiagnostics *__fastcall SystemSettings::WorkplaceHandlers::CCorpDeviceManagementDiagnostics::`scalar deleting destructor'(
        SystemSettings::WorkplaceHandlers::CCorpDeviceManagementDiagnostics *this,
        char a2)
{
  SystemSettings::WorkplaceHandlers::CCorpDeviceManagementDiagnostics::~CCorpDeviceManagementDiagnostics(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
