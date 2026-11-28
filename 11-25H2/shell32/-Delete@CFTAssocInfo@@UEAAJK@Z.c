/*
 * XREFs of ?Delete@CFTAssocInfo@@UEAAJK@Z @ 0x1805DE490
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18001D9E0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     UserAssocSet @ 0x18055B0B4 (UserAssocSet.c)
 */

__int64 __fastcall CFTAssocInfo::Delete(CFTAssocInfo *this, int a2)
{
  __int64 result; // rax
  int v4; // eax
  LSTATUS v5; // esi
  unsigned int v6; // r10d
  HKEY hkey; // [rsp+30h] [rbp-88h] BYREF
  WCHAR SubKey[48]; // [rsp+40h] [rbp-78h] BYREF

  result = 2147942487LL;
  if ( a2 )
  {
    if ( a2 == 0x10000000 )
    {
      if ( *((_DWORD *)this + 274) == 1 )
      {
        UserAssocSet(0, (WCHAR *)this + 288, 0LL, 0);
        return 0LL;
      }
      else
      {
        return 2147500033LL;
      }
    }
  }
  else
  {
    v4 = *((_DWORD *)this + 274);
    v5 = -1;
    if ( v4 == 2 )
    {
      if ( *((_DWORD *)this + 405) == 4 )
      {
        hkey = 0LL;
        if ( (int)StringCchCopyW((char *)SubKey, 46LL, (char *)this + 576) >= 0
          && (int)StringCchCatW(SubKey, v6, (char *)L"\\shell") >= 0 )
        {
          v5 = RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 0x3001Fu, &hkey);
          if ( !v5 )
          {
            v5 = SHDeleteKeyW(hkey, (LPCWSTR)this + 550);
            RegCloseKey(hkey);
          }
        }
      }
    }
    else if ( v4 == 1 )
    {
      v5 = SHDeleteKeyW(HKEY_CLASSES_ROOT, (LPCWSTR)this + 288);
    }
    return v5 != 0 ? 0x80004005 : 0;
  }
  return result;
}
