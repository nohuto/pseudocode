/*
 * XREFs of ?CanUseVolume@CMtPtLocal@@QEBAHXZ
 * Callers:
 *     ?_GetDriveName@CMtPtLocal@@EEAAJPEAGK@Z
 *     ?_GetDriveType@CMtPtLocal@@EEAAHXZ
 *     ?_GetGVIDriveFlags@CMtPtLocal@@EEAAHXZ
 *     ?_GetGVILabel@CMtPtLocal@@EEAAHPEAGK@Z
 *     ?_GetHandleWithAccessAndShareMode@CMtPtLocal@@AEAAPEAXKK@Z
 *     ?_GetNameForFctCall@CMtPtLocal@@EEAAPEBGXZ
 *     ?_InitWithVolume@CMtPtLocal@@AEAAJPEBGPEAVCVolume@@@Z
 *     ?_MountPointAdded@CMountPoint@@CAJPEBG0@Z
 *     ?_MountPointRemoved@CMountPoint@@CAJPEBG@Z
 *     ?_NeedToRefresh@CMtPtLocal@@EEAAHXZ
 *     ?_ProcessAutoRunFile@CMountPoint@@QEAAHXZ
 *     ?_Sniff@CAutoPlayParams@@AEAAJXZ
 *     ?DoAutorun@CAutoPlayParams@@QEAAJXZ
 *     ?GetAttributes@CMtPtLocal@@UEAAKXZ
 *     ?GetAutorunContentType@CMtPtLocal@@UEAAKXZ
 *     ?GetAutorunIcon@CMtPtLocal@@QEAAJPEAGK@Z
 *     ?GetBusType@CMtPtLocal@@AEAAJPEAW4_STORAGE_BUS_TYPE@@@Z
 *     ?GetCDInfo@CMtPtLocal@@UEAAJPEAK0@Z
 *     ?GetFileSystemName@CMtPtLocal@@UEAAHPEAGK@Z
 *     ?GetIcon@CMtPtLocal@@UEAAIPEAGK@Z
 *     ?GetLabel@CMtPtLocal@@UEAAJPEAGKPEAH@Z
 *     ?GetMTPTContentType@CMtPtLocal@@UEAAKXZ
 *     ?GetMTPTDriveType@CMtPtLocal@@UEAAKXZ
 *     ?GetSerialNumber@CMtPtLocal@@UEAAJPEAK@Z
 *     ?GetShellDescriptionID@CMtPtLocal@@UEAAKXZ
 *     ?GetTypeString@CMtPtLocal@@UEAAXPEAGK@Z
 *     ?GetVolumeInformationFlags@CMtPtLocal@@UEAAKXZ
 *     ?HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z
 *     ?Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z
 *     ?IsAudioCD@CMtPtLocal@@UEAAHXZ
 *     ?IsAutorunPresent@CMtPtLocal@@UEAAHXZ
 *     ?IsCDROM@CMtPtLocal@@UEAAHXZ
 *     ?IsDVD@CMtPtLocal@@UEAAHXZ
 *     ?IsDVDRAMMedia@CMtPtLocal@@UEAAHXZ
 *     ?IsEjectable@CMtPtLocal@@UEAAHXZ
 *     ?IsFixedDisk@CMtPtLocal@@UEAAHXZ
 *     ?IsFloppy35@CMtPtLocal@@UEAAHXZ
 *     ?IsFloppy525@CMtPtLocal@@UEAAHXZ
 *     ?IsFormatted@CMtPtLocal@@UEAAHXZ
 *     ?IsMediaPresent@CMtPtLocal@@UEAAHXZ
 *     ?IsMediaRemovable@CMtPtLocal@@UEAAHXZ
 *     ?IsRemovableDevice@CMtPtLocal@@UEAAHXZ
 *     ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z
 *     ?PromptUserWinUI@CAutoPlayParams@@AEAAJKPEAUHWND__@@AEA_NAEBU_GUID@@@Z
 *     ?SetLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z
 *     ?StoreIconForUpdateImage@CMtPtLocal@@UEAAXH@Z
 *     ?SupportsMediaPresenceNotifications@CMtPtLocal@@UEAAHXZ
 *     SHGetDriveMedia
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CMtPtLocal::CanUseVolume(CMtPtLocal *this)
{
  __int64 v1; // rdx
  _BOOL8 result; // rax

  v1 = *((_QWORD *)this + 72);
  result = 0LL;
  if ( v1 )
  {
    if ( (*(_BYTE *)(v1 + 32) & 6) == 0 )
    {
      return *(_DWORD *)v1 == 0;
    }
  }
  return result;
}
