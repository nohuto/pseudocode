/*
 * XREFs of ?SetDefaultHandler@CAutoplayDxpDeviceHandler@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x1800AD8B0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180021EB8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?SetDxpAction@CAutoplayDxpDeviceHandler@DataModel@SystemSettings@@QEAAJK@Z @ 0x1800AD92C (-SetDxpAction@CAutoplayDxpDeviceHandler@DataModel@SystemSettings@@QEAAJK@Z.c)
 */

int __fastcall SystemSettings::DataModel::CAutoplayDxpDeviceHandler::SetDefaultHandler(
        SystemSettings::DataModel::CAutoplayDxpDeviceHandler *this,
        SystemSettings::DataModel *a2,
        const unsigned __int16 *a3)
{
  unsigned int v3; // ebx
  const unsigned __int16 *v7; // r8

  v3 = 0;
  if ( !*((_BYTE *)this + 208) )
    return -2147467259;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FF588, a3) )
    return SystemSettings::DataModel::CAutoplayDxpDeviceHandler::SetDxpAction(this, v3);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FF658, v7) )
  {
    v3 = 1;
    return SystemSettings::DataModel::CAutoplayDxpDeviceHandler::SetDxpAction(this, v3);
  }
  return -2147024809;
}
