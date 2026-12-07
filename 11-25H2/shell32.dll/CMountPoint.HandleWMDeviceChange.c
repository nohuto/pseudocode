/*
 * XREFs of ?HandleWMDeviceChange@CMountPoint@@SAX_KPEBU_DEV_BROADCAST_HDR@@@Z
 * Callers:
 *     ?_OnDeviceBroadcast@@YAXPEAUHWND__@@_KPEBU_DEV_BROADCAST_HDR@@@Z
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ
 *     ?GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z
 *     ?HandleMountPointLocalEvent@CMountPoint@@SAXPEBGHH@Z
 *     ?OnNetShareArrival@CMountPoint@@SAXPEBG@Z
 *     ?OnNetShareRemoval@CMountPoint@@SAXPEBG@Z
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 */

void __fastcall CMountPoint::HandleWMDeviceChange(__int64 a1, const struct _DEV_BROADCAST_HDR *a2, __int64 a3)
{
  unsigned int v5; // r12d
  unsigned int v6; // edi
  DWORD dbch_size; // eax
  UINT DriveTypeW; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  BOOL v12; // ecx
  UINT v13; // r13d
  int v14; // ebx
  int v15; // esi
  BOOL v16; // r14d
  _RTL_RUN_ONCE *v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  struct CDriveLetterData *DriveLetterData; // rax
  __int64 v21; // rax
  _EVENT_DATA_DESCRIPTOR pszRoot; // [rsp+30h] [rbp-48h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(a1, &Shell32_MountPoint_WMDeviceChange_Start, a3, 1u, &pszRoot);
  }
  if ( a2->dbch_devicetype == 2 && ((a1 - 0x8000) & 0xFFFFFFFFFFFFFFFBuLL) == 0 )
  {
    v5 = a2[1].dbch_devicetype & 1;
    v6 = 0;
    while ( 1 )
    {
      dbch_size = a2[1].dbch_size;
      if ( _bittest((const int *)&dbch_size, v6) )
      {
        break;
      }
LABEL_26:
      if ( (int)++v6 >= 26 )
      {
        goto LABEL_27;
      }
    }
    PathBuildRootW((LPWSTR)&pszRoot, v6);
    DriveTypeW = GetDriveTypeW((LPCWSTR)&pszRoot);
    if ( a1 == 0x8000 )
    {
      v12 = DriveTypeW == 4;
      goto LABEL_21;
    }
    v13 = DriveTypeW;
    v14 = 0;
    v15 = 0;
    v16 = 0;
    v17 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v10);
    CCritSecDelayInitBase::Enter(v17 + 7);
    v19 = Global_WindowsStorage_Untyped_MountPoint(v18);
    DriveLetterData = CDriveLetterCache::GetDriveLetterData((CDriveLetterCache *)(v19 + 264), v6);
    if ( DriveLetterData )
    {
      LOBYTE(v14) = *(_QWORD *)DriveLetterData != 0LL;
      if ( *((_QWORD *)DriveLetterData + 1) )
      {
        v15 = 1;
        v16 = *((_DWORD *)DriveLetterData + 4) != 0;
      }
    }
    v21 = Global_WindowsStorage_Untyped_MountPoint(0LL);
    LeaveCriticalSection((LPCRITICAL_SECTION)(v21 + 56));
    if ( !v15 || v16 )
    {
      goto LABEL_20;
    }
    if ( v14 )
    {
      if ( v13 - 2 > 1 && v13 - 5 > 1 )
      {
        goto LABEL_20;
      }
    }
    else if ( v13 != 1 )
    {
LABEL_20:
      v12 = 0;
LABEL_21:
      if ( v12 )
      {
        if ( a1 == 0x8000 )
        {
          CMountPoint::OnNetShareArrival((WCHAR *)&pszRoot, v9, v11);
        }
        else
        {
          CMountPoint::OnNetShareRemoval((WCHAR *)&pszRoot, v9, v11);
        }
      }
      else
      {
        CMountPoint::HandleMountPointLocalEvent((char *)&pszRoot, a1 == 0x8000, v5);
      }
      goto LABEL_26;
    }
    v12 = 1;
    goto LABEL_21;
  }
LABEL_27:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(a1, &Shell32_MountPoint_WMDeviceChange_Stop, a3, 1u, &pszRoot);
  }
}
