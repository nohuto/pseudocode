/*
 * XREFs of ?EnumKey@CMyRegKey@@QEAAJKPEAGK@Z @ 0x18025BEFC
 * Callers:
 *     ?_DeleteImmDSwitchHotkeys@InputProfileSettings@@AEAAXI@Z @ 0x18025CCF4 (-_DeleteImmDSwitchHotkeys@InputProfileSettings@@AEAAXI@Z.c)
 *     ?GetTsfImeCapabilities@input_profile_settings@@YA_NAEAVCMyRegKey@@PEAKPEAU_GUID@@@Z @ 0x180263338 (-GetTsfImeCapabilities@input_profile_settings@@YA_NAEAVCMyRegKey@@PEAKPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

LSTATUS __fastcall CMyRegKey::EnumKey(HKEY *this, DWORD a2, WCHAR *a3, DWORD a4)
{
  LSTATUS result; // eax
  __int64 v7; // rcx
  DWORD v8; // [rsp+68h] [rbp+20h] BYREF

  v8 = a4;
  result = RegEnumKeyExW(this[1], a2, a3, &v8, 0LL, 0LL, 0LL, 0LL);
  if ( a4 )
  {
    v7 = a4 - 1;
    if ( result )
      v7 = 0LL;
    a3[v7] = 0;
  }
  return result;
}
