/*
 * XREFs of ?_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z
 * Callers:
 *     ?_InitLocalDriveHelper@CMountPoint@@SAJXZ
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z
 *     ?_EnumMountPointsNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z
 *     ?_GetVolumeByID@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z
 *     ?_HandleSubstDrives@CMountPoint@@CAXPEAVCCritSecDelayInitBase@@@Z
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z
 *     ?Release@CVolume@@QEAAKXZ
 *     ?RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMountPoint::_EnumMountPoints(struct IHardwareDevices *a1)
{
  int v2; // edi
  LPCWSTR *VolumeByID; // rax
  __int64 v4; // r8
  CVolume *v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rax
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  LPCWSTR lpString2; // [rsp+38h] [rbp-18h] BYREF
  __int64 v11; // [rsp+40h] [rbp-10h] BYREF

  if ( (unsigned int)IsDesktopExplorerProcess() )
  {
    v11 = 0LL;
    v2 = (*(__int64 (__fastcall **)(struct IHardwareDevices *, __int64 *))(*(_QWORD *)a1 + 32LL))(a1, &v11);
    if ( v2 >= 0 )
    {
      pv = 0LL;
      for ( lpString2 = 0LL;
            !(*(unsigned int (__fastcall **)(__int64, LPVOID *, LPCWSTR *))(*(_QWORD *)v11 + 24LL))(
               v11,
               &pv,
               &lpString2);
            CoTaskMemFree((LPVOID)lpString2) )
      {
        VolumeByID = CMtPtLocal::_GetVolumeByID(lpString2);
        v5 = (CVolume *)VolumeByID;
        if ( VolumeByID )
        {
          CMtPtLocal::_CreateMtPtLocalWithVolume((WCHAR *)pv, (struct CVolume *)VolumeByID, v4);
          CVolume::Release(v5);
        }
        if ( !CMountPoint::IsDriveLetter((WCHAR *)pv) )
        {
          v7 = Global_WindowsStorage_Untyped_MountPoint(v6);
          CRegSupport::RSSetTextValue(
            (CRegSupport *)(v7 + 1192),
            0LL,
            (const unsigned __int16 *)pv,
            &pszStart,
            0xFFFFFFFF);
        }
        CoTaskMemFree(pv);
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v11);
  }
  else
  {
    v2 = CMountPoint::_EnumMountPointsNonPrimaryProcess(0LL);
  }
  CMountPoint::_HandleSubstDrives(0LL);
  return (unsigned int)v2;
}
