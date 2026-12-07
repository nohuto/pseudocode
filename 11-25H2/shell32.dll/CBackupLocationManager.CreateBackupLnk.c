/*
 * XREFs of ?CreateBackupLnk@CBackupLocationManager@@QEBAJPEBGPEAUIShellLinkW@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     ?PinShellLink@CPinnedList@@UEAAJPEBGPEAUIShellLinkW@@@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_PersistLnk@CBackupLocationManager@@AEBAJPEAUIShellLinkW@@PEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?GetBackupPath@CBackupLocationManager@@QEBAJPEAPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?s_ShouldCreateNewFile@CBackupLocationManager@@CAJPEAGI@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBackupLocationManager::CreateBackupLnk(
        PCWSTR *this,
        char *a2,
        struct IShellLinkW *a3,
        LPITEMIDLIST *a4)
{
  int BackupPath; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // r9
  unsigned __int16 *v13; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v14; // [rsp+28h] [rbp-D8h]
  __int64 v15; // [rsp+30h] [rbp-D0h]
  WCHAR pszDir[264]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszPath[264]; // [rsp+250h] [rbp+150h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4A8h] [rbp+3A8h]

  *a4 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v13);
  v14 = -1LL;
  v15 = -1LL;
  BackupPath = CBackupLocationManager::GetBackupPath(this, &v13);
  v9 = BackupPath;
  if ( BackupPath >= 0 )
  {
    BackupPath = StringCchCopyW((char *)pszDir, 260LL, (char *)v13);
    v9 = BackupPath;
    if ( BackupPath >= 0 )
    {
      BackupPath = StringCchCopyW((char *)pszPath, 260LL, a2);
      v9 = BackupPath;
      if ( BackupPath >= 0 )
      {
        BackupPath = PathCchAppend(pszPath, 0x104uLL, L".lnk");
        v9 = BackupPath;
        if ( BackupPath >= 0 )
        {
          if ( PathCleanupSpec(pszDir, pszPath) < 0 )
          {
            v9 = -2147467259;
            v11 = 2147500037LL;
            v10 = 3301LL;
            goto LABEL_6;
          }
          BackupPath = PathCchAppend(pszDir, 0x104uLL, pszPath);
          v9 = BackupPath;
          if ( BackupPath >= 0 )
          {
            BackupPath = CBackupLocationManager::s_ShouldCreateNewFile(pszDir);
            v9 = BackupPath;
            if ( BackupPath >= 0 )
            {
              BackupPath = CBackupLocationManager::_PersistLnk(this, a3, pszDir, a4);
              v9 = BackupPath;
              if ( BackupPath >= 0 )
              {
                v9 = 0;
                goto LABEL_20;
              }
              v10 = 3304LL;
            }
            else
            {
              v10 = 3303LL;
            }
          }
          else
          {
            v10 = 3302LL;
          }
        }
        else
        {
          v10 = 3300LL;
        }
      }
      else
      {
        v10 = 3299LL;
      }
    }
    else
    {
      v10 = 3296LL;
    }
  }
  else
  {
    v10 = 3293LL;
  }
  v11 = (unsigned int)BackupPath;
LABEL_6:
  wil::details::in1diag3::Return_Hr(retaddr, v10, (__int64)"shell\\shell32\\pinnedlist.cpp", (const char *)v11);
LABEL_20:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v13);
  return v9;
}
