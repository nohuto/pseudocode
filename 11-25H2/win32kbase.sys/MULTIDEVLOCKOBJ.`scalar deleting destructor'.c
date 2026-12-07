/*
 * XREFs of ??_GMULTIDEVLOCKOBJ@@QEAAPEAXI@Z
 * Callers:
 *     ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXPEAU_MDEV@@PEAPEAU4@KU_CDS_INTERNAL_FLAGS@@PEAE@Z
 *     ?DrvCreateMDEV@@YAPEAU_MDEV@@PEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAXKPEAU1@KHHPEAUD3DKMT_GETPATHSMODALITY@@@Z
 * Callees:
 *     ??1MULTIDEVLOCKOBJ@@QEAA@XZ
 *     GreDeleteFastMutex
 */

char **__fastcall MULTIDEVLOCKOBJ::`scalar deleting destructor'(char **Buffer, __int64 a2, __int64 a3, __int64 a4)
{
  MULTIDEVLOCKOBJ::~MULTIDEVLOCKOBJ(Buffer, a2, a3, a4);
  GreDeleteFastMutex((char *)Buffer);
  return Buffer;
}
