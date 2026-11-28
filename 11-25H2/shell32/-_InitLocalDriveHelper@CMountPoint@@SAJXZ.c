/*
 * XREFs of ?_InitLocalDriveHelper@CMountPoint@@SAJXZ @ 0x1805C8BFC
 * Callers:
 *     ?FirstHardwareEnumThreadProc@@YAKPEAX@Z @ 0x1805C6F10 (-FirstHardwareEnumThreadProc@@YAKPEAX@Z.c)
 *     ?_InitLocalDrives@CMountPoint@@CAJXZ @ 0x1805C8E58 (-_InitLocalDrives@CMountPoint@@CAJXZ.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?Create@?$CDPA_Base@VCShare@@V?$CTContainer_PolicyUnOwned@VCShare@@@@@@QEAAHH@Z @ 0x180128AE8 (-Create@-$CDPA_Base@VCShare@@V-$CTContainer_PolicyUnOwned@VCShare@@@@@@QEAAHH@Z.c)
 *     ?DestroyCallback@?$CDPA@VCVolume@@V?$CTContainer_PolicyUnOwned@VCVolume@@@@@@QEAAXP6AHPEAVCVolume@@PEAX@Z1@Z @ 0x18022DE7C (-DestroyCallback@-$CDPA@VCVolume@@V-$CTContainer_PolicyUnOwned@VCVolume@@@@@@QEAAXP6AHPEAVCVolum.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z @ 0x1805C811C (-_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z.c)
 *     ?_EnumVolumes@CMountPoint@@CAJPEAUIHardwareDevices@@@Z @ 0x1805C8260 (-_EnumVolumes@CMountPoint@@CAJPEAUIHardwareDevices@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 CMountPoint::_InitLocalDriveHelper(void)
{
  __int64 v0; // rcx
  HRESULT Instance; // ebx
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rax
  struct IHardwareDevices *ppv; // [rsp+38h] [rbp-20h] BYREF

  ppv = 0LL;
  if ( (unsigned int)IsDesktopExplorerProcess() )
  {
    Instance = CoCreateInstance(
                 &CLSID_HardwareDevices,
                 0LL,
                 0x4004u,
                 &GUID_3b0f86b5_8113_439d_b2a3_2766c839d073,
                 (LPVOID *)&ppv);
    if ( Instance < 0 )
      goto LABEL_13;
  }
  else
  {
    Instance = 1;
  }
  if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v0) + 1140) )
  {
    if ( *(_QWORD *)(Global_WindowsStorage_Untyped_MountPoint(v2) + 224)
      || (v4 = Global_WindowsStorage_Untyped_MountPoint(v3),
          CDPA_Base<CShare,CTContainer_PolicyUnOwned<CShare>>::Create((HDPA *)(v4 + 224))) )
    {
      Instance = CMountPoint::_EnumVolumes(ppv);
      if ( Instance >= 0 )
      {
        Instance = CMountPoint::_EnumMountPoints(ppv);
        if ( Instance < 0 )
        {
          v6 = Global_WindowsStorage_Untyped_MountPoint(v5);
          CDPA<CVolume,CTContainer_PolicyUnOwned<CVolume>>::DestroyCallback((struct _DPA **)(v6 + 224));
        }
        else
        {
          *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v5) + 1124) = 1;
        }
      }
    }
    else
    {
      Instance = -2147024882;
    }
  }
LABEL_13:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
  return (unsigned int)Instance;
}
