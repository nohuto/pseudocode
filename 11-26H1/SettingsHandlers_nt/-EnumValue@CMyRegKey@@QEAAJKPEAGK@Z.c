/*
 * XREFs of ?EnumValue@CMyRegKey@@QEAAJKPEAGK@Z @ 0x18025BF64
 * Callers:
 *     ?_CacheCustomProfiles@InputProfileSettings@@AEAA_NXZ @ 0x18025C628 (-_CacheCustomProfiles@InputProfileSettings@@AEAA_NXZ.c)
 *     ?_GetUserPreferredProfiles@InputProfileSettings@@AEAAIPEAPEAVKeyboardInputProfile@@PEA_N@Z @ 0x18025D290 (-_GetUserPreferredProfiles@InputProfileSettings@@AEAAIPEAPEAVKeyboardInputProfile@@PEA_N@Z.c)
 * Callees:
 *     <none>
 */

LSTATUS __fastcall CMyRegKey::EnumValue(CMyRegKey *this, DWORD a2, WCHAR *a3, DWORD a4)
{
  HKEY v4; // rcx
  LSTATUS result; // eax
  DWORD v7; // [rsp+68h] [rbp+20h] BYREF

  v7 = a4;
  v4 = (HKEY)*((_QWORD *)this + 1);
  v7 = 9;
  result = RegEnumValueW(v4, a2, a3, &v7, 0LL, 0LL, 0LL, 0LL);
  *(WCHAR *)((char *)a3 + (result == 0 ? 0x10 : 0)) = 0;
  return result;
}
