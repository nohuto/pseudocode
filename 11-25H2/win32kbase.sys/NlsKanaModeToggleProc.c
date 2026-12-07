/*
 * XREFs of ?NlsKanaModeToggleProc@@YAHPEAUtagKE@@_KK@Z
 * Callers:
 *     ?GenerateNlsVkAltKey@@YAHPEAU_VK_TO_FUNCTION_TABLE@@GPEAUtagKE@@_K@Z
 *     ?GenerateNlsVkKey@@YAHPEAU_VK_TO_FUNCTION_TABLE@@GPEAUtagKE@@_K@Z
 * Callees:
 *     ?NlsTestKeyStateToggle@@YAHE@Z
 */

__int64 __fastcall NlsKanaModeToggleProc(struct tagKE *a1, __int64 a2)
{
  __int16 v2; // bx
  int v4; // eax
  __int16 v5; // cx

  v2 = *((_WORD *)a1 + 1);
  v4 = NlsTestKeyStateToggle(0x15u, a2);
  v5 = *((_WORD *)a1 + 1) & 0xF00;
  *((_WORD *)a1 + 1) = v5;
  if ( v2 < 0 )
  {
    return 0LL;
  }
  *((_WORD *)a1 + 1) = v5 | (v4 != 0 ? -32747 : 21);
  return 1LL;
}
