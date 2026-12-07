/*
 * XREFs of ?NlsKanaModeToggleProc@@YAHPEAUtagKE@@_KK@Z
 * Callers:
 *     ?GenerateNlsVkAltKey@@YAHPEAU_VK_TO_FUNCTION_TABLE@@GPEAUtagKE@@_K@Z
 *     ?GenerateNlsVkKey@@YAHPEAU_VK_TO_FUNCTION_TABLE@@GPEAUtagKE@@_K@Z
 * Callees:
 *     ?NlsTestKeyStateToggle@@YAHE@Z
 */

__int64 __fastcall NlsKanaModeToggleProc(struct tagKE *a1, __int64 a2, __int64 a3)
{
  __int16 v3; // bx
  int v5; // eax
  __int16 v6; // cx

  v3 = *((_WORD *)a1 + 1);
  v5 = NlsTestKeyStateToggle(0x15u, a2, a3);
  v6 = *((_WORD *)a1 + 1) & 0xF00;
  *((_WORD *)a1 + 1) = v6;
  if ( v3 < 0 )
  {
    return 0LL;
  }
  *((_WORD *)a1 + 1) = v6 | (v5 != 0 ? -32747 : 21);
  return 1LL;
}
