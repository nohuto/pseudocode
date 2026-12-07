/*
 * XREFs of ?NlsConvOrNonConvProc@@YAHPEAUtagKE@@_KK@Z
 * Callers:
 *     ?GenerateNlsVkAltKey@@YAHPEAU_VK_TO_FUNCTION_TABLE@@GPEAUtagKE@@_K@Z
 *     ?GenerateNlsVkKey@@YAHPEAU_VK_TO_FUNCTION_TABLE@@GPEAUtagKE@@_K@Z
 * Callees:
 *     ?NlsTestKeyStateToggle@@YAHE@Z
 *     NlsKbdSendIMEProc
 */

__int64 __fastcall NlsConvOrNonConvProc(struct tagKE *a1, __int64 a2)
{
  __int64 v2; // rdx

  if ( !*(_DWORD *)(W32GetUserSessionState(a1, a2) + 15300) && !(unsigned int)NlsTestKeyStateToggle(0x15u, v2) )
  {
    NlsKbdSendIMEProc(0LL, 0LL);
  }
  return 1LL;
}
