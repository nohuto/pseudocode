/*
 * XREFs of AppModelFreeUnicodeString @ 0x1800E2CA4
 * Callers:
 *     KSetIsUnlockSettingEnabled @ 0x18015A24C (KSetIsUnlockSettingEnabled.c)
 * Callees:
 *     FreeEnvironmentStringsW @ 0x180065AA0 (FreeEnvironmentStringsW.c)
 */

BOOL __fastcall AppModelFreeUnicodeString(__int64 a1)
{
  WCHAR *v2; // rcx
  BOOL result; // eax

  v2 = *(WCHAR **)(a1 + 8);
  if ( v2 )
  {
    result = FreeEnvironmentStringsW(v2);
    *(_OWORD *)a1 = 0LL;
  }
  return result;
}
