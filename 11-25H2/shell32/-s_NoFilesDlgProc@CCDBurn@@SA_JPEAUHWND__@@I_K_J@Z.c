/*
 * XREFs of ?s_NoFilesDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z @ 0x18025B320
 * Callers:
 *     <none>
 * Callees:
 *     ?_NoFilesDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180257A04 (-_NoFilesDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?s_GetCDBurn@CCDBurn@@CAPEAV1@PEAUHWND__@@I_J@Z @ 0x18025B1C4 (-s_GetCDBurn@CCDBurn@@CAPEAV1@PEAUHWND__@@I_J@Z.c)
 */

__int64 __fastcall CCDBurn::s_NoFilesDlgProc(HWND a1, int a2, __int64 a3, __int64 a4)
{
  CCDBurn *v7; // rcx
  __int64 v8; // r9

  CCDBurn::s_GetCDBurn(a1, a2, a4);
  return CCDBurn::_NoFilesDlgProc(v7, a1, a2, v8, a4);
}
