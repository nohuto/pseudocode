/*
 * XREFs of ?_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z
 * Callers:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z
 *     ?GetMountPointAfterVolumeResolution@CMountPoint@@CA?AV?$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@wil@@@wil@@PEBGHW4AddToDriveLetterCache@@0I@Z
 * Callees:
 *     ??$SafeRelease@VCMtPtRemote@@@@YAXPEAPEAVCMtPtRemote@@@Z
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z
 *     ?_CreateVolumeFromReg@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@@Z
 *     ?_GetMountPointForFolderFromCache@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z
 *     ?_GetVolumeByMtPt@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z
 *     ?_InitLocalDrives@CMountPoint@@CAJXZ
 *     ?_RemoveLocalMountPoint@CMountPoint@@KAJPEBG@Z
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ
 *     ?Release@CVolume@@QEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMountPoint::_GetMountPointForFolder(WCHAR *a1, struct CMtPtLocal **a2)
{
  __int64 v4; // rcx
  _RTL_RUN_ONCE *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rax
  int v8; // eax
  struct CMtPtLocal *v9; // rdi
  struct CVolume *VolumeByMtPt; // rax
  __int64 v11; // r8
  CVolume *v12; // rdi
  _RTL_CRITICAL_SECTION *v13; // rax
  __int64 result; // rax
  __int64 v15; // r8
  struct CMtPtLocal *v16; // [rsp+48h] [rbp+28h] BYREF
  CVolume *v17; // [rsp+50h] [rbp+30h] BYREF

  *a2 = 0LL;
  v16 = 0LL;
  if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(a1) + 1124) )
  {
    CMountPoint::_InitLocalDrives(v4);
  }
  v5 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v4);
  CCritSecDelayInitBase::Enter(v5);
  CMountPoint::_GetMountPointForFolderFromCache(a1, &v16);
  if ( (unsigned int)IsDesktopExplorerProcess() )
  {
LABEL_11:
    v9 = v16;
    goto LABEL_12;
  }
  v7 = Global_WindowsStorage_Untyped_MountPoint(v6);
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, WCHAR *))(*(_QWORD *)(v7 + 1288) + 8LL))(v7 + 1288, 0LL, a1);
  v9 = v16;
  if ( v16 )
  {
    if ( v8 )
    {
      if ( !(*(unsigned int (__fastcall **)(struct CMtPtLocal *))(*(_QWORD *)v16 + 608LL))(v16) )
      {
        goto LABEL_12;
      }
      SafeRelease<CMtPtRemote>(&v16);
      VolumeByMtPt = CMtPtLocal::_GetVolumeByMtPt((char *)a1);
      v12 = VolumeByMtPt;
      if ( VolumeByMtPt )
      {
        if ( (int)CMtPtLocal::_CreateMtPtLocalWithVolume(a1, VolumeByMtPt, v11) >= 0 )
        {
          CMountPoint::_GetMountPointForFolderFromCache(a1, &v16);
        }
        CVolume::Release(v12);
      }
    }
    else
    {
      CMountPoint::_RemoveLocalMountPoint(a1);
      SafeRelease<CMtPtRemote>(&v16);
    }
    goto LABEL_11;
  }
  if ( v8 )
  {
    v17 = 0LL;
    if ( (int)CMtPtLocal::_CreateVolumeFromReg((char *)a1, &v17) >= 0 )
    {
      if ( (int)CMtPtLocal::_CreateMtPtLocalWithVolume(a1, v17, v15) >= 0 )
      {
        CMountPoint::_GetMountPointForFolderFromCache(a1, &v16);
        v9 = v16;
      }
      CVolume::Release(v17);
    }
  }
LABEL_12:
  v13 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint(v6);
  LeaveCriticalSection(v13);
  result = 2147500037LL;
  if ( v9 )
  {
    *a2 = v9;
    return 0LL;
  }
  return result;
}
