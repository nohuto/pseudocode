/*
 * XREFs of ?HandleMountPointLocalEvent@CMountPoint@@SAXPEBGHH@Z @ 0x1805C9AF4
 * Callers:
 *     ?HandleWMDeviceChange@CMountPoint@@SAX_KPEBU_DEV_BROADCAST_HDR@@@Z @ 0x180226EFC (-HandleWMDeviceChange@CMountPoint@@SAX_KPEBU_DEV_BROADCAST_HDR@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18001EBC8 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x18008BEB8 (McGenEventWrite_EventWriteTransfer.c)
 *     ?SetLocal@CDriveLetterCache@@QEAAXHPEAVCMtPtLocal@@@Z @ 0x1800B5830 (-SetLocal@CDriveLetterCache@@QEAAXHPEAVCMtPtLocal@@@Z.c)
 *     ?GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z @ 0x18015B720 (-GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMtPtLocal@@@WRL@Microsoft@@IEAAKXZ @ 0x18021608C (-InternalRelease@-$ComPtr@VCMtPtLocal@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?Attach@?$ComPtr@VCMtPtLocal@@@WRL@Microsoft@@QEAAXPEAVCMtPtLocal@@@Z @ 0x1805C9AC0 (-Attach@-$ComPtr@VCMtPtLocal@@@WRL@Microsoft@@QEAAXPEAVCMtPtLocal@@@Z.c)
 *     ?OnMediaRemoval@CMountPoint@@SAXPEBG@Z @ 0x1805CA078 (-OnMediaRemoval@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnMountPointRemoval@CMountPoint@@SAXPEBG@Z @ 0x1805CA59C (-OnMountPointRemoval@CMountPoint@@SAXPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CMountPoint::HandleMountPointLocalEvent(char *a1, int a2, __int64 a3)
{
  int v3; // esi
  char *v5; // rax
  char *v6; // rbx
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // r8
  unsigned int DriveNumberW; // ebp
  int v11; // esi
  __int64 v12; // rcx
  _RTL_RUN_ONCE *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  struct CMtPtLocal *Local; // rax
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // r8
  CMountPoint *v22[2]; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v23[16]; // [rsp+40h] [rbp-28h] BYREF

  v3 = a3;
  if ( a2 )
  {
    v5 = (char *)LocalAlloc(0x40u, 0xCuLL);
    v6 = v5;
    if ( v5 )
    {
      v7 = StringCchCopyW(v5, 4LL, a1);
      *((_DWORD *)v6 + 2) = v3;
      if ( v7 < 0 || !QueueUserWorkItem(CMountPoint::HandleMountPointLocalEventThreadProc, v6, 0) )
        LocalFree(v6);
    }
  }
  else if ( (_DWORD)a3 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EventWriteTransfer(
        (__int64)a1,
        &Shell32_MountPoint_WMDeviceChange_MediaRemoval_Start,
        a3,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v22);
    CMountPoint::OnMediaRemoval((const unsigned __int16 *)a1);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EventWriteTransfer(
        v8,
        &Shell32_MountPoint_WMDeviceChange_MediaRemoval_Stop,
        v9,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v22);
  }
  else
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EventWriteTransfer(
        (__int64)a1,
        &Shell32_MountPoint_WMDeviceChange_MountPointRemoval_Start,
        a3,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v22);
    DriveNumberW = PathGetDriveNumberW((LPCWSTR)a1);
    v11 = 0;
    v13 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v12);
    CCritSecDelayInitBase::Enter(v13 + 7);
    v22[0] = 0LL;
    v15 = Global_WindowsStorage_Untyped_MountPoint(v14);
    Local = CDriveLetterCache::GetLocal((CDriveLetterCache *)(v15 + 264), DriveNumberW);
    Microsoft::WRL::ComPtr<CMtPtLocal>::Attach(v22, Local);
    if ( v22[0] )
    {
      v11 = 1;
      v18 = Global_WindowsStorage_Untyped_MountPoint(v17);
      CDriveLetterCache::SetLocal((CDriveLetterCache *)(v18 + 264), DriveNumberW, 0LL);
    }
    v19 = Global_WindowsStorage_Untyped_MountPoint(v17);
    LeaveCriticalSection((LPCRITICAL_SECTION)(v19 + 56));
    if ( v11 )
      CMountPoint::OnMountPointRemoval((const unsigned __int16 *)a1);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EventWriteTransfer(
        v20,
        &Shell32_MountPoint_WMDeviceChange_MountPointRemoval_Stop,
        v21,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v23);
    Microsoft::WRL::ComPtr<CMtPtLocal>::InternalRelease(v22);
  }
}
