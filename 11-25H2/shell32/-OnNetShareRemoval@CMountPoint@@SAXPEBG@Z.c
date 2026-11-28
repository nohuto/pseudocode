/*
 * XREFs of ?OnNetShareRemoval@CMountPoint@@SAXPEBG@Z @ 0x1805CA938
 * Callers:
 *     ?HandleWMDeviceChange@CMountPoint@@SAX_KPEBU_DEV_BROADCAST_HDR@@@Z @ 0x180226EFC (-HandleWMDeviceChange@CMountPoint@@SAX_KPEBU_DEV_BROADCAST_HDR@@@Z.c)
 * Callees:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x18001CA18 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18001CE5C (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18001EBC8 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x18008BEB8 (McGenEventWrite_EventWriteTransfer.c)
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z @ 0x1800B4C04 (-IsDriveLetter@CMountPoint@@SAHPEBG@Z.c)
 *     ?SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z @ 0x18014FE68 (-SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z.c)
 *     ?_InitNetDrives@CMountPoint@@CAJXZ @ 0x1801E9EF4 (-_InitNetDrives@CMountPoint@@CAJXZ.c)
 *     ?GetRemote@CDriveLetterCache@@QEAAPEAVCMtPtRemote@@H@Z @ 0x18022772C (-GetRemote@CDriveLetterCache@@QEAAPEAVCMtPtRemote@@H@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?CDBurn_OnDeviceChange@@YAJHPEBG@Z @ 0x18024C3E4 (-CDBurn_OnDeviceChange@@YAJHPEBG@Z.c)
 *     ?IsUnavailableNetDrive@CMtPtRemote@@UEAAHXZ @ 0x1805CC5B0 (-IsUnavailableNetDrive@CMtPtRemote@@UEAAHXZ.c)
 */

void __fastcall CMountPoint::OnNetShareRemoval(WCHAR *a1, __int64 a2, __int64 a3)
{
  _RTL_RUN_ONCE *v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rbx
  unsigned int DriveNumberW; // eax
  CMtPtRemote *Remote; // rax
  CMountPoint *v14; // rsi
  int IsUnavailableNetDrive; // ebx
  _RTL_RUN_ONCE *v16; // rax
  __int64 v17; // rcx
  CDriveLetterCache *v18; // rbx
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rax
  CMountPoint *v22[2]; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (__int64)a1,
      &Shell32_MountPoint_WMDeviceChange_NetShareRemoval_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v22);
  v4 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(a1);
  CCritSecDelayInitBase::Enter(v4 + 7);
  if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v5) + 1120) )
    CMountPoint::_InitNetDrives(v6);
  v7 = Global_WindowsStorage_Untyped_MountPoint(v6);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v7 + 56));
  if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v8) + 1120) )
  {
    v11 = Global_WindowsStorage_Untyped_MountPoint(v9);
    DriveNumberW = PathGetDriveNumberW(a1);
    Remote = CDriveLetterCache::GetRemote((CDriveLetterCache *)(v11 + 264), DriveNumberW);
    v14 = Remote;
    if ( !Remote
      || (IsUnavailableNetDrive = CMtPtRemote::IsUnavailableNetDrive(Remote),
          CMountPoint::Release(v14),
          !IsUnavailableNetDrive) )
    {
      v16 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v9);
      CCritSecDelayInitBase::Enter(v16 + 7);
      v18 = (CDriveLetterCache *)(Global_WindowsStorage_Untyped_MountPoint(v17) + 264);
      v19 = PathGetDriveNumberW(a1);
      CDriveLetterCache::SetRemote(v18, v19, 0LL);
      v21 = Global_WindowsStorage_Untyped_MountPoint(v20);
      LeaveCriticalSection((LPCRITICAL_SECTION)(v21 + 56));
      SHChangeNotify(128, 5u, a1, 0LL);
      v22[0] = 0LL;
      if ( (int)CMountPoint::GetMountPoint(a1, 0, v22) >= 0 )
      {
        if ( CMountPoint::IsDriveLetter(a1) )
          CDBurn_OnDeviceChange(1, a1);
        SHChangeNotify(256, 5u, a1, 0LL);
        CMountPoint::Release(v22[0]);
      }
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(
      v9,
      &Shell32_MountPoint_WMDeviceChange_NetShareRemoval_Stop,
      v10,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v22);
}
