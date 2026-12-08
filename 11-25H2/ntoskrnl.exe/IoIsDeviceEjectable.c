/*
 * XREFs of IoIsDeviceEjectable
 * Callers:
 *     MiConstructLoaderEntry
 *     MiCreateImageFileMap
 * Callees:
 *     <none>
 */

bool __fastcall IoIsDeviceEjectable(PDEVICE_OBJECT a1)
{
  return (((a1->Characteristics & 4) == 0) & !_bittest(&InitWinPEModeType, 0x1Fu)) == 0;
}
