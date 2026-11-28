/*
 * XREFs of ?_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z @ 0x1805C8568
 * Callers:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x18001CA18 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?GetMountPointAfterVolumeResolution@CMountPoint@@CA?AV?$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@wil@@@wil@@PEBGHW4AddToDriveLetterCache@@0I@Z @ 0x1805C72F4 (-GetMountPointAfterVolumeResolution@CMountPoint@@CA-AV-$com_ptr_t@VCMountPoint@@Uerr_returncode_.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18001EBC8 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z @ 0x1800B48A4 (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z.c)
 *     ??$SafeRelease@VCMtPtRemote@@@@YAXPEAPEAVCMtPtRemote@@@Z @ 0x1800B5880 (--$SafeRelease@VCMtPtRemote@@@@YAXPEAPEAVCMtPtRemote@@@Z.c)
 *     ?_GetVolumeByMtPt@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z @ 0x1800B6C34 (-_GetVolumeByMtPt@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z.c)
 *     ?Release@CVolume@@QEAAKXZ @ 0x180116540 (-Release@CVolume@@QEAAKXZ.c)
 *     ?_RemoveLocalMountPoint@CMountPoint@@KAJPEBG@Z @ 0x18021B098 (-_RemoveLocalMountPoint@CMountPoint@@KAJPEBG@Z.c)
 *     ?_CreateVolumeFromReg@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@@Z @ 0x1805C449C (-_CreateVolumeFromReg@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@@Z.c)
 *     ?_GetMountPointForFolderFromCache@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z @ 0x1805C86FC (-_GetMountPointForFolderFromCache@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z.c)
 *     ?_InitLocalDrives@CMountPoint@@CAJXZ @ 0x1805C8E58 (-_InitLocalDrives@CMountPoint@@CAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  unsigned int v13; // edx
  _RTL_CRITICAL_SECTION *v14; // rax
  __int64 result; // rax
  __int64 v16; // r8
  unsigned int v17; // edx
  struct CMtPtLocal *v18; // [rsp+48h] [rbp+28h] BYREF
  CVolume *v19; // [rsp+50h] [rbp+30h] BYREF

  *a2 = 0LL;
  v18 = 0LL;
  if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(a1) + 1124) )
    CMountPoint::_InitLocalDrives();
  v5 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v4);
  CCritSecDelayInitBase::Enter(v5);
  CMountPoint::_GetMountPointForFolderFromCache(a1, &v18);
  if ( (unsigned int)IsDesktopExplorerProcess() )
  {
LABEL_11:
    v9 = v18;
    goto LABEL_12;
  }
  v7 = Global_WindowsStorage_Untyped_MountPoint(v6);
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, WCHAR *))(*(_QWORD *)(v7 + 1288) + 8LL))(v7 + 1288, 0LL, a1);
  v9 = v18;
  if ( v18 )
  {
    if ( v8 )
    {
      if ( !(*(unsigned int (__fastcall **)(struct CMtPtLocal *))(*(_QWORD *)v18 + 608LL))(v18) )
        goto LABEL_12;
      SafeRelease<CMtPtRemote>(&v18);
      VolumeByMtPt = CMtPtLocal::_GetVolumeByMtPt(a1);
      v12 = VolumeByMtPt;
      if ( VolumeByMtPt )
      {
        if ( (int)CMtPtLocal::_CreateMtPtLocalWithVolume(a1, VolumeByMtPt, v11) >= 0 )
          CMountPoint::_GetMountPointForFolderFromCache(a1, &v18);
        CVolume::Release(v12, v13);
      }
    }
    else
    {
      CMountPoint::_RemoveLocalMountPoint(a1);
      SafeRelease<CMtPtRemote>(&v18);
    }
    goto LABEL_11;
  }
  if ( v8 )
  {
    v19 = 0LL;
    if ( (int)CMtPtLocal::_CreateVolumeFromReg((char *)a1, &v19) >= 0 )
    {
      if ( (int)CMtPtLocal::_CreateMtPtLocalWithVolume(a1, v19, v16) >= 0 )
      {
        CMountPoint::_GetMountPointForFolderFromCache(a1, &v18);
        v9 = v18;
      }
      CVolume::Release(v19, v17);
    }
  }
LABEL_12:
  v14 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint(v6);
  LeaveCriticalSection(v14);
  result = 2147500037LL;
  if ( v9 )
  {
    *a2 = v9;
    return 0LL;
  }
  return result;
}
