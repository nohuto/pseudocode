/*
 * XREFs of ?NlsKanaEventProc@@YAHPEAUtagKE@@_KK@Z
 * Callers:
 *     ?GenerateNlsVkAltKey@@YAHPEAU_VK_TO_FUNCTION_TABLE@@GPEAUtagKE@@_K@Z
 *     ?GenerateNlsVkKey@@YAHPEAU_VK_TO_FUNCTION_TABLE@@GPEAUtagKE@@_K@Z
 * Callees:
 *     ?NlsTestKeyStateToggle@@YAHE@Z
 *     NlsKbdSendIMEProc
 */

__int64 __fastcall NlsKanaEventProc(struct tagKE *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // rdx
  __int64 v6; // rcx

  v3 = *((unsigned __int16 *)a1 + 1);
  LOWORD(v3) = (unsigned __int8)a3 | v3 & 0x8F00;
  *((_WORD *)a1 + 1) = v3;
  if ( (v3 & 0x8000u) == 0LL )
  {
    if ( (unsigned int)NlsTestKeyStateToggle(0x15u, v3, a3) )
    {
      v5 = 0LL;
      v6 = 0LL;
    }
    else
    {
      v5 = 2LL;
      v6 = 1LL;
    }
    NlsKbdSendIMEProc(v6, v5, v4);
  }
  return 1LL;
}
