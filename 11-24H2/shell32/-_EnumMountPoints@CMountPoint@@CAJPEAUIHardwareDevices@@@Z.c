/*
 * XREFs of ?_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z @ 0x1805B1974
 * Callers:
 *     ?_InitLocalDriveHelper@CMountPoint@@SAJXZ @ 0x1805B2454 (-_InitLocalDriveHelper@CMountPoint@@SAJXZ.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z @ 0x1800D90D4 (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z.c)
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z @ 0x1800D9434 (-IsDriveLetter@CMountPoint@@SAHPEBG@Z.c)
 *     ?Release@CVolume@@QEAAKXZ @ 0x18011C020 (-Release@CVolume@@QEAAKXZ.c)
 *     ?_EnumMountPointsNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z @ 0x18019A584 (-_EnumMountPointsNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z.c)
 *     ?_GetVolumeByID@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z @ 0x1801B36E4 (-_GetVolumeByID@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_HandleSubstDrives@CMountPoint@@CAXPEAVCCritSecDelayInitBase@@@Z @ 0x1805B2210 (-_HandleSubstDrives@CMountPoint@@CAXPEAVCCritSecDelayInitBase@@@Z.c)
 *     ?RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z @ 0x1805B3070 (-RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMountPoint::_EnumMountPoints(struct IHardwareDevices *a1)
{
  int v2; // edi
  LPCWSTR *VolumeByID; // rax
  __int64 v4; // r8
  CVolume *v5; // rbx
  unsigned int v6; // edx
  __int64 v7; // rcx
  __int64 v8; // rax
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  LPCWSTR lpString2; // [rsp+38h] [rbp-18h] BYREF
  __int64 v12; // [rsp+40h] [rbp-10h] BYREF

  if ( (unsigned int)IsDesktopExplorerProcess() )
  {
    v12 = 0LL;
    v2 = (*(__int64 (__fastcall **)(struct IHardwareDevices *, __int64 *))(*(_QWORD *)a1 + 32LL))(a1, &v12);
    if ( v2 >= 0 )
    {
      pv = 0LL;
      for ( lpString2 = 0LL;
            !(*(unsigned int (__fastcall **)(__int64, LPVOID *, LPCWSTR *))(*(_QWORD *)v12 + 24LL))(
               v12,
               &pv,
               &lpString2);
            CoTaskMemFree((LPVOID)lpString2) )
      {
        VolumeByID = CMtPtLocal::_GetVolumeByID(lpString2);
        v5 = (CVolume *)VolumeByID;
        if ( VolumeByID )
        {
          CMtPtLocal::_CreateMtPtLocalWithVolume((const unsigned __int16 *)pv, (struct CVolume *)VolumeByID, v4);
          CVolume::Release(v5, v6);
        }
        if ( !CMountPoint::IsDriveLetter((const unsigned __int16 *)pv) )
        {
          v8 = Global_WindowsStorage_Untyped_MountPoint(v7);
          CRegSupport::RSSetTextValue(
            (CRegSupport *)(v8 + 1192),
            0LL,
            (const unsigned __int16 *)pv,
            &pszStart,
            0xFFFFFFFF);
        }
        CoTaskMemFree(pv);
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v12);
  }
  else
  {
    v2 = CMountPoint::_EnumMountPointsNonPrimaryProcess(0LL);
  }
  CMountPoint::_HandleSubstDrives(0LL);
  return (unsigned int)v2;
}
