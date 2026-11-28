/*
 * XREFs of ?Open@CMyRegKey@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x18025AD78
 * Callers:
 *     ?_CompactIdFromKlid@InputProfileSettings@@AEAAJIPEAG@Z @ 0x18025CB00 (-_CompactIdFromKlid@InputProfileSettings@@AEAAJIPEAG@Z.c)
 *     ?_DeleteImmDSwitchHotkeys@InputProfileSettings@@AEAAXI@Z @ 0x18025CCF4 (-_DeleteImmDSwitchHotkeys@InputProfileSettings@@AEAAXI@Z.c)
 *     ?_GetTsfImeCapabilities@InputProfileSettings@@AEAA_NAEBU_GUID@@0GPEAKPEAU2@@Z @ 0x18025CFDC (-_GetTsfImeCapabilities@InputProfileSettings@@AEAA_NAEBU_GUID@@0GPEAKPEAU2@@Z.c)
 *     ?_OpenRegistryKeys@InputProfileSettings@@AEAA_NPEBG0000@Z @ 0x18025D3E8 (-_OpenRegistryKeys@InputProfileSettings@@AEAA_NPEBG0000@Z.c)
 *     ?_ReadProfileFromPreload@InputProfileSettings@@AEAAPEAVKeyboardInputProfile@@PEBG@Z @ 0x18025DA88 (-_ReadProfileFromPreload@InputProfileSettings@@AEAAPEAVKeyboardInputProfile@@PEBG@Z.c)
 * Callees:
 *     ?Close@CInputDllRegKey@@QEAAJXZ @ 0x18025A994 (-Close@CInputDllRegKey@@QEAAJXZ.c)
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
    v4 = hKeya;
  v6 = RegOpenKeyExW(v4, lpSubKey, 0, 0x20019u, &phkResult);
  if ( !v6 )
  {
    v6 = CInputDllRegKey::Close(this);
    *((_QWORD *)this + 1) = phkResult;
  }
  if ( hKeya )
    RegCloseKey(hKeya);
  return v6;
}
