/*
 * XREFs of ?GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z @ 0x18001E2AC
 * Callers:
 *     ?GetIcon@CMtPtRemote@@UEAAIPEAGK@Z @ 0x1801C4810 (-GetIcon@CMtPtRemote@@UEAAIPEAGK@Z.c)
 *     ?_EjectCurrentMedia@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x18025329C (-_EjectCurrentMedia@CCDBurn@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_GetFormatInfoSupportedMedia@CFormatEngine@@AEAAJXZ @ 0x180262204 (-_GetFormatInfoSupportedMedia@CFormatEngine@@AEAAJXZ.c)
 *     ?_MakeBurnerDrivesCbxItem@@YAJPEAUCBXITEM@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18038F890 (-_MakeBurnerDrivesCbxItem@@YAJPEAUCBXITEM@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_CloseThreadProc@CCloseSession@@AEAAKXZ @ 0x1804860B0 (-_CloseThreadProc@CCloseSession@@AEAAKXZ.c)
 * Callees:
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x18001DC84 (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18001EBC8 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 */

__int64 __fastcall CMountPoint::GetMountPoint(unsigned int a1, struct CMountPoint **a2)
{
  unsigned int MountPointForDriveLetter; // ebx
  __int64 v5; // rax
  __int64 v6; // rax

  *a2 = 0LL;
  MountPointForDriveLetter = -2147024809;
  if ( a1 <= 0x19 )
  {
    v5 = Global_WindowsStorage_Untyped_MountPoint();
    CCritSecDelayInitBase::Enter((PVOID)(v5 + 56));
    MountPointForDriveLetter = -2147467260;
    if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 1140) )
      MountPointForDriveLetter = CMountPoint::_GetMountPointForDriveLetter(a1, a2);
    v6 = Global_WindowsStorage_Untyped_MountPoint();
    LeaveCriticalSection((LPCRITICAL_SECTION)(v6 + 56));
  }
  return MountPointForDriveLetter;
}
