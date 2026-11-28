/*
 * XREFs of ?_GetSQMIDForFolderTypeContainerFromItem@SQM@@YAIPEAUIShellItem@@@Z @ 0x18054EEA4
 * Callers:
 *     ?GetSQMIDForFolderTypeContainer@SQM@@YAIPEAUIUnknown@@@Z @ 0x18054EC00 (-GetSQMIDForFolderTypeContainer@SQM@@YAIPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?GetShellFolderTypeFromItem@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x180132B80 (-GetShellFolderTypeFromItem@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?IsItemUnderStorageProvider@@YA_NPEAUIShellItem@@PEBG@Z @ 0x180344820 (-IsItemUnderStorageProvider@@YA_NPEAUIShellItem@@PEBG@Z.c)
 *     ?_FindSQMIDFromArray@SQM@@YAIPEBGHIPEBUSQMSTRIDPAIR@1@@Z @ 0x18054EDD8 (-_FindSQMIDFromArray@SQM@@YAIPEBGHIPEBUSQMSTRIDPAIR@1@@Z.c)
 *     ?_IsFilteredSet@SQM@@YAHPEAUIShellItem@@@Z @ 0x18054EFF8 (-_IsFilteredSet@SQM@@YAHPEAUIShellItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SQM::_GetSQMIDForFolderTypeContainerFromItem(struct IShellItem *this, struct IShellItem *a2)
{
  unsigned int v3; // ebx
  __int64 v4; // r9
  LPWSTR ExtensionW; // rax
  const WCHAR *v6; // rax
  unsigned int SQMIDFromArray; // eax
  LPCWSTR pszPath; // [rsp+20h] [rbp-30h] BYREF
  __int64 v10; // [rsp+28h] [rbp-28h] BYREF
  struct _GUID v11; // [rsp+38h] [rbp-18h] BYREF

  v3 = 3;
  if ( (unsigned int)SQM::_IsFilteredSet((SQM *)this, a2) )
    return 7;
  v11 = 0LL;
  if ( (int)GetShellFolderTypeFromItem((IUnknown *)this, &v11) >= 0 )
  {
    v10 = 0LL;
    if ( (int)SHGetFolderTypeDescription(&v11, &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, &v10, v4) >= 0 )
    {
      pszPath = 0LL;
      if ( (*(int (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)v10 + 48LL))(v10, &pszPath) < 0 )
      {
LABEL_17:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
        return v3;
      }
      ExtensionW = PathFindExtensionW(pszPath);
      if ( ExtensionW && *ExtensionW )
        v6 = ExtensionW + 1;
      else
        v6 = pszPath;
      SQMIDFromArray = SQM::_FindSQMIDFromArray(v6, 0LL, 6u, (__int64)&off_18065AEE0);
      if ( SQMIDFromArray == -1 )
      {
        v3 = 5;
      }
      else
      {
        v3 = SQMIDFromArray;
        if ( SQMIDFromArray != 5 && SQMIDFromArray != 3 )
        {
LABEL_16:
          CoTaskMemFree((LPVOID)pszPath);
          goto LABEL_17;
        }
      }
      if ( IsItemUnderStorageProvider(this, L"SkyDrive") )
        v3 = 8;
      goto LABEL_16;
    }
  }
  return v3;
}
