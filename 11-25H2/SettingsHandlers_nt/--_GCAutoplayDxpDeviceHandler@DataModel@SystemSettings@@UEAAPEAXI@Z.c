/*
 * XREFs of ??_GCAutoplayDxpDeviceHandler@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180106FE0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CAutoplayDxpDeviceHandler@DataModel@SystemSettings@@UEAA@XZ @ 0x180106F2C (--1CAutoplayDxpDeviceHandler@DataModel@SystemSettings@@UEAA@XZ.c)
 */

HSTRING *__fastcall SystemSettings::DataModel::CAutoplayDxpDeviceHandler::`scalar deleting destructor'(
        HSTRING *this,
        char a2)
{
  SystemSettings::DataModel::CAutoplayDxpDeviceHandler::~CAutoplayDxpDeviceHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
