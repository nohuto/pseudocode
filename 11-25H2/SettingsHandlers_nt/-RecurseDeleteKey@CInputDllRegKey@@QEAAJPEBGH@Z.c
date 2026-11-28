/*
 * XREFs of ?RecurseDeleteKey@CInputDllRegKey@@QEAAJPEBGH@Z @ 0x1802B767C
 * Callers:
 *     ?RecurseDeleteKey@CInputDllRegKey@@QEAAJPEBGH@Z @ 0x1802B767C (-RecurseDeleteKey@CInputDllRegKey@@QEAAJPEBGH@Z.c)
 *     ?WriteKeyboardRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@_NAEAVCInputDllRegKey@@22@Z @ 0x1802B7ED0 (-WriteKeyboardRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@_NAEAVCInputDllRegKe.c)
 *     ?WriteSortOrder@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputDllRegKey@@0AEAVCSortOrder@@@Z @ 0x1802B8200 (-WriteSortOrder@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputDllRegKey@@0AEAVCSortOrder@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ?Close@CInputDllRegKey@@QEAAJXZ @ 0x1802AFFE4 (-Close@CInputDllRegKey@@QEAAJXZ.c)
 *     ?Open@CInputDllRegKey@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x1802B6A54 (-Open@CInputDllRegKey@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?RecurseDeleteKey@CInputDllRegKey@@QEAAJPEBGH@Z @ 0x1802B767C (-RecurseDeleteKey@CInputDllRegKey@@QEAAJPEBGH@Z.c)
 */

__int64 __fastcall CInputDllRegKey::RecurseDeleteKey(CInputDllRegKey *this, const WCHAR *a2, int a3)
{
  HKEY v7; // rdx
  unsigned __int32 v8; // ebx
  DWORD cchName; // [rsp+40h] [rbp-C0h] BYREF
  void **v11; // [rsp+48h] [rbp-B8h] BYREF
  HKEY hKey; // [rsp+50h] [rbp-B0h]
  _FILETIME ftLastWriteTime; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR Name[256]; // [rsp+60h] [rbp-A0h] BYREF

  v11 = &CInputDllEnumRegBase::`vftable';
  v7 = (HKEY)*((_QWORD *)this + 1);
  hKey = 0LL;
  v8 = CInputDllRegKey::Open((CInputDllRegKey *)&v11, v7, a2, 0x2001Fu);
  if ( !v8 )
  {
    ftLastWriteTime = 0LL;
    while ( 1 )
    {
      cchName = 256;
      if ( RegEnumKeyExW(hKey, 0, Name, &cchName, 0LL, 0LL, 0LL, &ftLastWriteTime) )
        break;
      Name[255] = 0;
      v8 = CInputDllRegKey::RecurseDeleteKey((CInputDllRegKey *)&v11, (const unsigned __int16 *)Name, 1);
      if ( v8 )
        goto LABEL_10;
    }
    if ( a3 )
    {
      CInputDllRegKey::Close((CInputDllRegKey *)&v11);
      v8 = RegDeleteKeyExW(*((HKEY *)this + 1), a2, 0, 0);
    }
    else
    {
      do
      {
        cchName = 256;
        if ( RegEnumValueW(hKey, 0, Name, &cchName, 0LL, 0LL, 0LL, 0LL) )
          break;
        v8 = RegDeleteValueW(hKey, Name);
      }
      while ( !v8 );
    }
  }
LABEL_10:
  v11 = &CInputDllEnumRegBase::`vftable';
  CInputDllRegKey::Close((CInputDllRegKey *)&v11);
  return v8;
}
