/*
 * XREFs of ??_GCorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@UEAAPEAXI@Z @ 0x18020A680
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@UEAA@XZ @ 0x18020A450 (--1CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *__fastcall SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::`scalar deleting destructor'(
        SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *this,
        char a2)
{
  SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::~CorpDeviceEmailDialog(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
