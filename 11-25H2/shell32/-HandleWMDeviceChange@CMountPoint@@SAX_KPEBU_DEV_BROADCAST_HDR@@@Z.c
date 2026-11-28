/*
 * XREFs of ?HandleWMDeviceChange@CMountPoint@@SAX_KPEBU_DEV_BROADCAST_HDR@@@Z @ 0x180226EFC
 * Callers:
 *     ?_OnDeviceBroadcast@@YAXPEAUHWND__@@_KPEBU_DEV_BROADCAST_HDR@@@Z @ 0x180198158 (-_OnDeviceBroadcast@@YAXPEAUHWND__@@_KPEBU_DEV_BROADCAST_HDR@@@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18001EBC8 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x18008BEB8 (McGenEventWrite_EventWriteTransfer.c)
 *     ?GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z @ 0x18014FEB4 (-GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?HandleMountPointLocalEvent@CMountPoint@@SAXPEBGHH@Z @ 0x1805C9AF4 (-HandleMountPointLocalEvent@CMountPoint@@SAXPEBGHH@Z.c)
 *     ?OnNetShareArrival@CMountPoint@@SAXPEBG@Z @ 0x1805CA66C (-OnNetShareArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnNetShareRemoval@CMountPoint@@SAXPEBG@Z @ 0x1805CA938 (-OnNetShareRemoval@CMountPoint@@SAXPEBG@Z.c)
 */

void __fastcall CMountPoint::HandleWMDeviceChange(__int64 a1, const struct _DEV_BROADCAST_HDR *a2, __int64 a3)
{
  int v5; // r12d
  unsigned int v6; // edi
  DWORD dbch_size; // eax
  UINT DriveTypeW; // eax
  __int64 v9; // rcx
  BOOL v10; // ecx
  UINT v11; // r13d
  int v12; // ebx
  int v13; // esi
  BOOL v14; // r14d
  _RTL_RUN_ONCE *v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  struct CDriveLetterData *DriveLetterData; // rax
  __int64 v19; // rax
  WCHAR pszRoot[8]; // [rsp+30h] [rbp-48h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(
      a1,
      &Shell32_MountPoint_WMDeviceChange_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)pszRoot);
  if ( a2->dbch_devicetype == 2 && ((a1 - 0x8000) & 0xFFFFFFFFFFFFFFFBuLL) == 0 )
  {
    v5 = a2[1].dbch_devicetype & 1;
    v6 = 0;
    while ( 1 )
    {
      dbch_size = a2[1].dbch_size;
      if ( _bittest((const int *)&dbch_size, v6) )
        break;
LABEL_26:
      if ( (int)++v6 >= 26 )
        goto LABEL_27;
    }
    PathBuildRootW(pszRoot, v6);
    DriveTypeW = GetDriveTypeW(pszRoot);
    if ( a1 == 0x8000 )
    {
      v10 = DriveTypeW == 4;
      goto LABEL_21;
    }
    v11 = DriveTypeW;
    v12 = 0;
    v13 = 0;
    v14 = 0;
    v15 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v9);
    CCritSecDelayInitBase::Enter(v15 + 7);
    v17 = Global_WindowsStorage_Untyped_MountPoint(v16);
    DriveLetterData = CDriveLetterCache::GetDriveLetterData((CDriveLetterCache *)(v17 + 264), v6);
    if ( DriveLetterData )
    {
      LOBYTE(v12) = *(_QWORD *)DriveLetterData != 0LL;
      if ( *((_QWORD *)DriveLetterData + 1) )
      {
        v13 = 1;
        v14 = *((_DWORD *)DriveLetterData + 4) != 0;
      }
    }
    v19 = Global_WindowsStorage_Untyped_MountPoint(0LL);
    LeaveCriticalSection((LPCRITICAL_SECTION)(v19 + 56));
    if ( !v13 || v14 )
      goto LABEL_20;
    if ( v12 )
    {
      if ( v11 - 2 > 1 && v11 - 5 > 1 )
        goto LABEL_20;
    }
    else if ( v11 != 1 )
    {
LABEL_20:
      v10 = 0;
LABEL_21:
      if ( v10 )
      {
        if ( a1 == 0x8000 )
          CMountPoint::OnNetShareArrival(pszRoot);
        else
          CMountPoint::OnNetShareRemoval(pszRoot);
      }
      else
      {
        CMountPoint::HandleMountPointLocalEvent(pszRoot, a1 == 0x8000, v5);
      }
      goto LABEL_26;
    }
    v10 = 1;
    goto LABEL_21;
  }
LABEL_27:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(
      a1,
      &Shell32_MountPoint_WMDeviceChange_Stop,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)pszRoot);
}
