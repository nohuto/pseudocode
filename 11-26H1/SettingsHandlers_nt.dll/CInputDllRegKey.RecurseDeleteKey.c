/*
 * XREFs of ?RecurseDeleteKey@CInputDllRegKey@@QEAAJPEBGH@Z
 * Callers:
 *     ?RecurseDeleteKey@CInputDllRegKey@@QEAAJPEBGH@Z
 *     ?WriteKeyboardRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@_NAEAVCInputDllRegKey@@22@Z
 *     ?WriteSortOrder@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputDllRegKey@@0AEAVCSortOrder@@@Z
 * Callees:
 *     ?Close@CInputDllRegKey@@QEAAJXZ
 *     ?Open@CInputDllRegKey@@QEAAJPEAUHKEY__@@PEBGK@Z
 *     ?RecurseDeleteKey@CInputDllRegKey@@QEAAJPEBGH@Z
 *     __security_check_cookie
 */

__int64 __fastcall CInputDllRegKey::RecurseDeleteKey(CInputDllRegKey *this, const unsigned __int16 *a2, int a3)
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
      {
        break;
      }
      Name[255] = 0;
      v8 = CInputDllRegKey::RecurseDeleteKey((CInputDllRegKey *)&v11, Name, 1);
      if ( v8 )
      {
        goto LABEL_10;
      }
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
        {
          break;
        }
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
