/*
 * XREFs of ?Create@CMyRegKey@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x1802B0D24
 * Callers:
 *     ?_OpenRegistryKeys@InputProfileSettings@@AEAA_NPEBG0000@Z @ 0x1802B29DC (-_OpenRegistryKeys@InputProfileSettings@@AEAA_NPEBG0000@Z.c)
 * Callees:
 *     ?Close@CInputDllRegKey@@QEAAJXZ @ 0x1802AFFE4 (-Close@CInputDllRegKey@@QEAAJXZ.c)
 */

__int64 __fastcall CMyRegKey::Create(
        CMyRegKey *this,
        HKEY hKey,
        LPCWSTR lpSubKey,
        unsigned __int16 *a4,
        DWORD dwDisposition)
{
  HKEY v6; // rbx
  unsigned __int32 v8; // ebx
  HKEY phkResult; // [rsp+68h] [rbp+10h] BYREF
  HKEY hKeya; // [rsp+78h] [rbp+20h] BYREF

  dwDisposition = 0;
  phkResult = 0LL;
  v6 = hKey;
  hKeya = 0LL;
  if ( hKey == HKEY_CURRENT_USER && !RegOpenCurrentUser(0x2001Fu, &hKeya) )
    v6 = hKeya;
  v8 = RegCreateKeyExW(v6, lpSubKey, 0, 0LL, 0, 0x2001Fu, 0LL, &phkResult, &dwDisposition);
  if ( !v8 )
  {
    v8 = CInputDllRegKey::Close(this);
    *((_QWORD *)this + 1) = phkResult;
  }
  if ( hKeya )
    RegCloseKey(hKeya);
  return v8;
}
