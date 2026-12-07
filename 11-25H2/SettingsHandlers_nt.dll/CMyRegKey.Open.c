/*
 * XREFs of ?Open@CMyRegKey@@QEAAJPEAUHKEY__@@PEBGK@Z
 * Callers:
 *     ?_CompactIdFromKlid@InputProfileSettings@@AEAAJIPEAG@Z
 *     ?_DeleteImmDSwitchHotkeys@InputProfileSettings@@AEAAXI@Z
 *     ?_GetTsfImeCapabilities@InputProfileSettings@@AEAA_NAEBU_GUID@@0GPEAKPEAU2@@Z
 *     ?_OpenRegistryKeys@InputProfileSettings@@AEAA_NPEBG0000@Z
 *     ?_ReadProfileFromPreload@InputProfileSettings@@AEAAPEAVKeyboardInputProfile@@PEBG@Z
 * Callees:
 *     ?Close@CInputDllRegKey@@QEAAJXZ
 */

__int64 __fastcall CMyRegKey::Open(CMyRegKey *this, HKEY hKey, LPCWSTR lpSubKey)
{
  HKEY v4; // rbx
  unsigned __int32 v6; // ebx
  HKEY phkResult; // [rsp+30h] [rbp-18h] BYREF
  HKEY hKeya; // [rsp+58h] [rbp+10h] BYREF

  phkResult = 0LL;
  hKeya = 0LL;
  v4 = hKey;
  if ( hKey == HKEY_CURRENT_USER && !RegOpenCurrentUser(0x20019u, &hKeya) )
  {
    v4 = hKeya;
  }
  v6 = RegOpenKeyExW(v4, lpSubKey, 0, 0x20019u, &phkResult);
  if ( !v6 )
  {
    v6 = CInputDllRegKey::Close(this);
    *((_QWORD *)this + 1) = phkResult;
  }
  if ( hKeya )
  {
    RegCloseKey(hKeya);
  }
  return v6;
}
