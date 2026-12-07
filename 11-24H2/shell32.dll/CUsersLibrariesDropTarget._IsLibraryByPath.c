/*
 * XREFs of ?_IsLibraryByPath@CUsersLibrariesDropTarget@@AEAAHPEAUIShellItem@@@Z
 * Callers:
 *     ?DragEnter@CUsersLibrariesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 * Callees:
 *     ?GetIdentityItemName@@YAJPEAUIShellItem@@W4_SIGDN@@PEAPEAG@Z
 *     __security_check_cookie
 */

_BOOL8 __fastcall CUsersLibrariesDropTarget::_IsLibraryByPath(CUsersLibrariesDropTarget *this, struct IShellItem *a2)
{
  BOOL v2; // ebx
  const WCHAR *ExtensionW; // rax
  LPCWSTR pszPath; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  pszPath = 0LL;
  if ( (int)GetIdentityItemName(a2, 0x80058000, (unsigned __int16 **)&pszPath) >= 0 )
  {
    ExtensionW = PathFindExtensionW(pszPath);
    if ( ExtensionW )
    {
      v2 = StrCmpICW(ExtensionW, L".library-ms") == 0;
    }
    CoTaskMemFree((LPVOID)pszPath);
  }
  return v2;
}
