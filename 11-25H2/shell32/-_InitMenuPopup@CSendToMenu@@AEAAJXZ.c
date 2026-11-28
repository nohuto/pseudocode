/*
 * XREFs of ?_InitMenuPopup@CSendToMenu@@AEAAJXZ @ 0x1800A9388
 * Callers:
 *     ?_InitializeWrappedMenu@CSendToMenu@@AEAAJPEAUIUnknown@@PEAUIDataObject@@W4DEFAULT_FOLDER_MENU_RESTRICTIONS@@@Z @ 0x1800A8B80 (-_InitializeWrappedMenu@CSendToMenu@@AEAAJPEAUIUnknown@@PEAUIDataObject@@W4DEFAULT_FOLDER_MENU_R.c)
 *     ?QueryContextMenu@CSendToMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1800A8E70 (-QueryContextMenu@CSendToMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?HandleMenuMsg2@CSendToMenu@@UEAAJI_K_JPEA_J@Z @ 0x1804D53D0 (-HandleMenuMsg2@CSendToMenu@@UEAAJI_K_JPEA_J@Z.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800803D8 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSendToMenu::_InitMenuPopup(CSendToMenu *this, __int64 a2, __int64 a3)
{
  HRESULT Instance; // ebx
  LPVOID v5; // r11
  void *v7; // [rsp+30h] [rbp-30h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-28h] BYREF
  _QWORD v9[2]; // [rsp+40h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer((__int64)this, &SendTo_Populate_Start, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v9);
  ppv = 0LL;
  Instance = CoCreateInstance(&CLSID_NamespaceWalker, 0LL, 3u, &GUID_57ced8a7_3f4a_432c_9350_30f24483f74f, &ppv);
  if ( Instance >= 0 )
  {
    v9[0] = 0LL;
    Instance = CShellItemArrayAsCollection_CreateInstance(0LL, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, v9);
    if ( Instance >= 0 )
    {
      v7 = 0LL;
      if ( SHGetKnownFolderItem(&FOLDERID_SendTo, KF_FLAG_DEFAULT, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v7) >= 0 )
      {
        (*(void (__fastcall **)(_QWORD, void *))(*(_QWORD *)v9[0] + 40LL))(v9[0], v7);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
      }
      if ( !*((_BYTE *)this + 480) )
      {
        if ( !(unsigned int)SHWindowsPolicy(&POLID_NoDrivesInSendToMenu)
          && SHGetKnownFolderItem(
               &FOLDERID_ComputerFolder,
               KF_FLAG_DEFAULT,
               0LL,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               &v7) >= 0 )
        {
          (*(void (__fastcall **)(_QWORD, void *))(*(_QWORD *)v9[0] + 40LL))(v9[0], v7);
          (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
        }
        if ( (*((_DWORD *)this + 22) & 0x40100) == 0x100
          && SHGetKnownFolderItem(
               &FOLDERID_UsersFiles,
               KF_FLAG_DEFAULT,
               0LL,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               &v7) >= 0 )
        {
          (*(void (__fastcall **)(_QWORD, void *))(*(_QWORD *)v9[0] + 40LL))(v9[0], v7);
          (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
        }
      }
      v5 = ppv;
      *((_DWORD *)this + 16) = 0;
      *((_DWORD *)this + 26) = 0;
      Instance = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, _QWORD, unsigned __int64))(*(_QWORD *)v5 + 24LL))(
                   v5,
                   v9[0],
                   ~(unsigned __int16)(*((_DWORD *)this + 22) >> 3) & 0x200 | 0x404u,
                   0LL,
                   ((unsigned __int64)this + 40) & -(__int64)(this != 0LL));
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v9[0] + 16LL))(v9[0]);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)Instance;
}
