/*
 * XREFs of ?CheckAccess@CFTAssocStore@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 */

LSTATUS __fastcall CFTAssocStore::CheckAccess(CFTAssocStore *this)
{
  LSTATUS result; // eax
  int v2; // ebx
  HKEY hKey; // [rsp+50h] [rbp-28h] BYREF
  DWORD dwDisposition; // [rsp+58h] [rbp-20h] BYREF

  result = CFTAssocStore::_hresAccess;
  if ( CFTAssocStore::_hresAccess == -2147418113 )
  {
    dwDisposition = 0;
    v2 = 0;
    hKey = 0LL;
    result = 1;
    CFTAssocStore::_hresAccess = 1;
    while ( 1 )
    {
      if ( v2 > 1 )
      {
        return result;
      }
      ++v2;
      if ( RegCreateKeyExW(
             HKEY_CLASSES_ROOT,
             L"{A4BFEC7C-F821-11d2-86BE-0000F8757D7E}",
             0,
             0LL,
             0,
             0x20006u,
             0LL,
             &hKey,
             &dwDisposition) )
      {
        goto LABEL_9;
      }
      if ( dwDisposition != 1 )
      {
        break;
      }
      RegCloseKey(hKey);
      result = RegDeleteKeyExW(HKEY_CLASSES_ROOT, L"{A4BFEC7C-F821-11d2-86BE-0000F8757D7E}", 0, 0);
      if ( result )
      {
        goto LABEL_9;
      }
      CFTAssocStore::_hresAccess = 0;
LABEL_10:
      if ( result != 1 )
      {
        return result;
      }
    }
    RegDeleteKeyExW(HKEY_CLASSES_ROOT, L"{A4BFEC7C-F821-11d2-86BE-0000F8757D7E}", 0, 0);
LABEL_9:
    result = CFTAssocStore::_hresAccess;
    goto LABEL_10;
  }
  return result;
}
