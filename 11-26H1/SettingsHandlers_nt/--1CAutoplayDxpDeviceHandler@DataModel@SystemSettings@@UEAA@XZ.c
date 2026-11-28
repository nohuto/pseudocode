/*
 * XREFs of ??1CAutoplayDxpDeviceHandler@DataModel@SystemSettings@@UEAA@XZ @ 0x1800ACACC
 * Callers:
 *     ??_GCAutoplayDxpDeviceHandler@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800ACB80 (--_GCAutoplayDxpDeviceHandler@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18005A53C (--1String@Internal@Windows@@QEAA@XZ.c)
 */

void __fastcall SystemSettings::DataModel::CAutoplayDxpDeviceHandler::~CAutoplayDxpDeviceHandler(HSTRING *this)
{
  Windows::Internal::String::~String(this + 28);
  SystemSettings::DataModel::CAutoplayDeviceHandler::~CAutoplayDeviceHandler((SystemSettings::DataModel::CAutoplayDeviceHandler *)this);
}
