/*
 * XREFs of ?_GetVolumeByID@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z @ 0x1801AD3E4
 * Callers:
 *     ?GetDeviceProperties@@YAJPEBGPEAPEAUIHWDeviceCustomProperties@@@Z @ 0x1804007B4 (-GetDeviceProperties@@YAJPEBGPEAPEAUIHWDeviceCustomProperties@@@Z.c)
 *     ?_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z @ 0x1805C811C (-_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z.c)
 *     ?_MountPointAdded@CMountPoint@@CAJPEBG0@Z @ 0x1805CB300 (-_MountPointAdded@CMountPoint@@CAJPEBG0@Z.c)
 *     ?_VolumeMountingEvent@CMountPoint@@CAJPEBGK@Z @ 0x1805CBD5C (-_VolumeMountingEvent@CMountPoint@@CAJPEBGK@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x18006F24C (DPA_GetPtr.c)
 */

LPCWSTR *__fastcall CMtPtLocal::_GetVolumeByID(LPCWSTR lpString2)
{
  LPCWSTR *v2; // rbx
  __int64 v3; // rcx
  _DWORD *v4; // rsi
  int i; // edi
  __int64 v6; // rax
  LPCWSTR *Ptr; // rax

  v2 = 0LL;
  v4 = *(_DWORD **)(Global_WindowsStorage_Untyped_MountPoint(lpString2) + 224);
  if ( v4 )
    LODWORD(v4) = *v4;
  for ( i = 0; i < (int)v4; ++i )
  {
    v6 = Global_WindowsStorage_Untyped_MountPoint(v3);
    Ptr = (LPCWSTR *)DPA_GetPtr(*(HDPA *)(v6 + 224), i);
    v2 = Ptr;
    if ( Ptr )
    {
      if ( !lstrcmpiW(Ptr[14], lpString2) )
      {
        _InterlockedIncrement((volatile signed __int32 *)v2 + 46);
        return v2;
      }
      v2 = 0LL;
    }
  }
  return v2;
}
