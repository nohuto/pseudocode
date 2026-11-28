/*
 * XREFs of ?_IsValidCplKey@@YAHPEBG@Z @ 0x18039DAE8
 * Callers:
 *     ?CPLD_GetModules@@YAHPEAUControlData@@@Z @ 0x1800717EC (-CPLD_GetModules@@YAHPEAUControlData@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _IsValidCplKey(const unsigned __int16 *a1)
{
  int v2; // eax
  unsigned int v3; // edx

  v2 = StrCmpICW(a1, L"NumApps");
  v3 = 0;
  if ( v2 && (a1[1] || *a1 != 72 && (unsigned __int16)(*a1 - 87) > 2u) )
    return 1;
  return v3;
}
