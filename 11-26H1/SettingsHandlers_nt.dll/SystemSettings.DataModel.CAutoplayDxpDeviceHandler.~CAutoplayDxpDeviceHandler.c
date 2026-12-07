/*
 * XREFs of ??1CAutoplayDxpDeviceHandler@DataModel@SystemSettings@@UEAA@XZ
 * Callers:
 *     ??_GCAutoplayDxpDeviceHandler@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callees:
 *     ??1CAutoplayDeviceHandler@DataModel@SystemSettings@@UEAA@XZ
 *     ??1String@Internal@Windows@@QEAA@XZ
 */

void __fastcall SystemSettings::DataModel::CAutoplayDxpDeviceHandler::~CAutoplayDxpDeviceHandler(HSTRING *this)
{
  Windows::Internal::String::~String(this + 28);
  SystemSettings::DataModel::CAutoplayDeviceHandler::~CAutoplayDeviceHandler((SystemSettings::DataModel::CAutoplayDeviceHandler *)this);
}
