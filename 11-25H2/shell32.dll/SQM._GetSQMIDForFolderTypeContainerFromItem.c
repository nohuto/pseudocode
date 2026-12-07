/*
 * XREFs of ?_GetSQMIDForFolderTypeContainerFromItem@SQM@@YAIPEAUIShellItem@@@Z
 * Callers:
 *     ?GetSQMIDForFolderTypeContainer@SQM@@YAIPEAUIUnknown@@@Z
 * Callees:
 *     ?_FindSQMIDFromArray@SQM@@YAIPEBGHIPEBUSQMSTRIDPAIR@1@@Z
 *     ?_IsFilteredSet@SQM@@YAHPEAUIShellItem@@@Z
 *     ?GetShellFolderTypeFromItem@@YAJPEAUIShellItem@@PEAU_GUID@@@Z
 *     ?IsItemUnderStorageProvider@@YA_NPEAUIShellItem@@PEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SQM::_GetSQMIDForFolderTypeContainerFromItem(struct IShellItem *this, struct IShellItem *a2)
{
  unsigned int v3; // ebx
  LPWSTR ExtensionW; // rax
  const WCHAR *v5; // rax
  unsigned int SQMIDFromArray; // eax
  LPCWSTR pszPath; // [rsp+20h] [rbp-30h] BYREF
  __int64 v9; // [rsp+28h] [rbp-28h] BYREF
  struct _GUID v10; // [rsp+38h] [rbp-18h] BYREF

  v3 = 3;
  if ( (unsigned int)SQM::_IsFilteredSet((SQM *)this, a2) )
  {
    return 7;
  }
  v10 = 0LL;
  if ( (int)GetShellFolderTypeFromItem((IUnknown *)this, &v10) >= 0 )
  {
    v9 = 0LL;
    if ( (int)SHGetFolderTypeDescription(
                (__int64)&v10,
                (__int64)&GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80,
                (__int64)&v9) >= 0 )
    {
      pszPath = 0LL;
      if ( (*(int (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)v9 + 48LL))(v9, &pszPath) < 0 )
      {
LABEL_17:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        return v3;
      }
      ExtensionW = PathFindExtensionW(pszPath);
      if ( ExtensionW && *ExtensionW )
      {
        v5 = ExtensionW + 1;
      }
      else
      {
        v5 = pszPath;
      }
      SQMIDFromArray = SQM::_FindSQMIDFromArray(v5, 0LL, 6u, (__int64)&off_18065AEE0);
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
      {
        v3 = 8;
      }
      goto LABEL_16;
    }
  }
  return v3;
}
