/*
 * XREFs of ?_MountPointAdded@CMountPoint@@CAJPEBG0@Z @ 0x1805B4B40
 * Callers:
 *     ?_EventProc@CMountPoint@@CAKPEAX@Z @ 0x1805B4590 (-_EventProc@CMountPoint@@CAKPEAX@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18002020C (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x180021E58 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x1800B1B68 (McGenEventWrite_EventWriteTransfer.c)
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z @ 0x1800D90D4 (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800D9E74 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?Release@CVolume@@QEAAKXZ @ 0x18011C020 (-Release@CVolume@@QEAAKXZ.c)
 *     ?GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z @ 0x180161F40 (-GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z.c)
 *     ?_GetVolumeByID@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z @ 0x1801B36E4 (-_GetVolumeByID@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?OnMountPointArrival@CMountPoint@@SAXPEBG@Z @ 0x1805B3ADC (-OnMountPointArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?_SlashToPound@CMountPoint@@CAIPEBGPEAGK@Z @ 0x1805B5148 (-_SlashToPound@CMountPoint@@CAIPEBGPEAGK@Z.c)
 */

__int64 __fastcall CMountPoint::_MountPointAdded(WCHAR *a1, const unsigned __int16 *a2, __int64 a3)
{
  int MtPtLocalWithVolume; // esi
  BOOL v6; // ebp
  HANDLE v7; // rax
  __int64 v8; // rcx
  void *v9; // rbx
  _RTL_RUN_ONCE *v10; // rax
  LPCWSTR *VolumeByID; // rdi
  __int64 v12; // rcx
  __int64 v13; // rbx
  unsigned int DriveNumberW; // eax
  CMtPtLocal *Local; // rcx
  __int64 v16; // r8
  BOOL CanUseVolume; // ebx
  CMountPoint *v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  _BYTE v24[16]; // [rsp+30h] [rbp-248h] BYREF
  WCHAR Name[264]; // [rsp+40h] [rbp-238h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (__int64)a1,
      &Shell32_MountPoint_MountPointAdded_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v24);
  MtPtLocalWithVolume = -2147467259;
  v6 = 1;
  CMountPoint::_SlashToPound(a2, Name, a3);
  v7 = OpenEventW(0x1F0003u, 0, Name);
  v9 = v7;
  if ( v7 )
  {
    WaitForSingleObject(v7, 0x7530u);
    CloseHandle(v9);
  }
  v10 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v8);
  CCritSecDelayInitBase::Enter(v10 + 7);
  VolumeByID = CMtPtLocal::_GetVolumeByID(a2);
  v13 = Global_WindowsStorage_Untyped_MountPoint(v12);
  DriveNumberW = PathGetDriveNumberW(a1);
  Local = CDriveLetterCache::GetLocal((CDriveLetterCache *)(v13 + 264), DriveNumberW);
  if ( Local )
  {
    CanUseVolume = CMtPtLocal::CanUseVolume(Local);
    CMountPoint::Release(v18);
    v6 = !CanUseVolume;
  }
  if ( VolumeByID )
    MtPtLocalWithVolume = CMtPtLocal::_CreateMtPtLocalWithVolume(a1, (struct CVolume *)VolumeByID, v16);
  v19 = Global_WindowsStorage_Untyped_MountPoint(Local);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v19 + 56));
  if ( VolumeByID )
  {
    if ( MtPtLocalWithVolume >= 0 && v6 )
      CMountPoint::OnMountPointArrival(a1, v20, v22);
    CVolume::Release((CVolume *)VolumeByID, v20);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(
      v21,
      &Shell32_MountPoint_MountPointAdded_Stop,
      v22,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v24);
  return (unsigned int)MtPtLocalWithVolume;
}
