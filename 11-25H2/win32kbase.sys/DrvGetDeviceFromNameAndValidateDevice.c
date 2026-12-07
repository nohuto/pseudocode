/*
 * XREFs of ?DrvGetDeviceFromNameAndValidateDevice@@YAJPEAU_UNICODE_STRING@@W4_MODE@@PEAPEAUtagGRAPHICS_DEVICE@@@Z
 * Callers:
 *     DrvCreatePhysicalMonitorObjects
 *     DrvGetSuggestedPhysicalMonitorArraySize
 *     DrvPVPGetFirstActiveMonitor
 * Callees:
 *     ?DrvProbeAndCaptureString@@YAJPEAU_UNICODE_STRING@@PEAUAUTO_FREE_STRING@@@Z
 *     DrvGetDeviceFromName
 *     GreDeleteFastMutex
 */

__int64 __fastcall DrvGetDeviceFromNameAndValidateDevice(
        struct _UNICODE_STRING *a1,
        __int64 a2,
        struct tagGRAPHICS_DEVICE **a3,
        __int64 a4)
{
  __int64 DeviceFromName; // rdi
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  int v10; // eax
  PCUNICODE_STRING String1; // [rsp+48h] [rbp+20h] BYREF

  DeviceFromName = 0LL;
  if ( (_DWORD)a2 == 1 )
  {
    String1 = 0LL;
    if ( (int)DrvProbeAndCaptureString(a1, (struct AUTO_FREE_STRING *)&String1) >= 0 )
    {
      DeviceFromName = DrvGetDeviceFromName(String1, v6, v7, v8);
    }
    if ( String1 )
    {
      GreDeleteFastMutex((char *)String1);
    }
  }
  else
  {
    DeviceFromName = DrvGetDeviceFromName(a1, a2, (__int64)a3, a4);
  }
  if ( !DeviceFromName )
  {
    return 3223193057LL;
  }
  v10 = *(_DWORD *)(DeviceFromName + 160);
  if ( (v10 & 1) == 0 )
  {
    return 3223193058LL;
  }
  if ( (v10 & 8) != 0 )
  {
    return 3223193059LL;
  }
  *a3 = (struct tagGRAPHICS_DEVICE *)DeviceFromName;
  return 0LL;
}
