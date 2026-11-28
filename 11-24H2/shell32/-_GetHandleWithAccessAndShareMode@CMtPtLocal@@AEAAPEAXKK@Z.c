/*
 * XREFs of ?_GetHandleWithAccessAndShareMode@CMtPtLocal@@AEAAPEAXKK@Z @ 0x1800DB37C
 * Callers:
 *     ?_ForceCheckMediaPresent@CMtPtLocal@@AEAAHXZ @ 0x1802293A4 (-_ForceCheckMediaPresent@CMtPtLocal@@AEAAHXZ.c)
 *     ?CloseSession@CMtPtLocal@@UEAAXXZ @ 0x1805AC7D0 (-CloseSession@CMtPtLocal@@UEAAXXZ.c)
 *     ?Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z @ 0x1805AC940 (-Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z.c)
 *     ?GetBusType@CMtPtLocal@@AEAAJPEAW4_STORAGE_BUS_TYPE@@@Z @ 0x1805AD184 (-GetBusType@CMtPtLocal@@AEAAJPEAW4_STORAGE_BUS_TYPE@@@Z.c)
 *     ?IsDirty@CMtPtLocal@@UEAAHXZ @ 0x1805ADC60 (-IsDirty@CMtPtLocal@@UEAAHXZ.c)
 *     ?IsVirtualDevice@CMtPtLocal@@QEAAHXZ @ 0x1805AE048 (-IsVirtualDevice@CMtPtLocal@@QEAAHXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800D9E74 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     _GetVolumeNameForVolumeMountPointWithTimeout @ 0x1800DB574 (_GetVolumeNameForVolumeMountPointWithTimeout.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

HANDLE __fastcall CMtPtLocal::_GetHandleWithAccessAndShareMode(CMtPtLocal *this, DWORD a2, DWORD a3)
{
  __int64 v5; // rcx
  unsigned __int16 *v6; // rbx
  WCHAR FileName[56]; // [rsp+40h] [rbp-98h] BYREF

  if ( CMtPtLocal::CanUseVolume(this) )
  {
    StringCchCopyW((char *)FileName, 50LL, *(char **)(*(_QWORD *)(v5 + 576) + 8LL));
  }
  else
  {
    v6 = (unsigned __int16 *)(v5 + 52);
    if ( !(unsigned int)GetVolumeNameForVolumeMountPointWithTimeout((unsigned __int16 *)(v5 + 52), FileName) )
    {
      StringCchCopyW((char *)FileName, 50LL, (char *)L"\\\\.\\A:");
      FileName[4] = (unsigned __int16)CharUpperW((LPWSTR)*v6);
      return CreateFileW(FileName, a2, a3, 0LL, 3u, 0, 0LL);
    }
  }
  FileName[48] = 0;
  return CreateFileW(FileName, a2, a3, 0LL, 3u, 0, 0LL);
}
