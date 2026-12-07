/*
 * XREFs of ?_GetHandleWithAccessAndShareMode@CMtPtLocal@@AEAAPEAXKK@Z
 * Callers:
 *     ?_ForceCheckMediaPresent@CMtPtLocal@@AEAAHXZ
 *     ?CloseSession@CMtPtLocal@@UEAAXXZ
 *     ?Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z
 *     ?GetBusType@CMtPtLocal@@AEAAJPEAW4_STORAGE_BUS_TYPE@@@Z
 *     ?IsDirty@CMtPtLocal@@UEAAHXZ
 *     ?IsVirtualDevice@CMtPtLocal@@QEAAHXZ
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _GetVolumeNameForVolumeMountPointWithTimeout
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
    if ( !GetVolumeNameForVolumeMountPointWithTimeout((char *)(v5 + 52), (char *)FileName) )
    {
      StringCchCopyW((char *)FileName, 50LL, (char *)L"\\\\.\\A:");
      FileName[4] = (unsigned __int16)CharUpperW((LPWSTR)*v6);
      return CreateFileW(FileName, a2, a3, 0LL, 3u, 0, 0LL);
    }
  }
  FileName[48] = 0;
  return CreateFileW(FileName, a2, a3, 0LL, 3u, 0, 0LL);
}
