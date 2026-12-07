/*
 * XREFs of ?NlsAlphanumericModeProc@@YAHPEAUtagKE@@_KK@Z
 * Callers:
 *     ?GenerateNlsVkAltKey@@YAHPEAU_VK_TO_FUNCTION_TABLE@@GPEAUtagKE@@_K@Z
 *     ?GenerateNlsVkKey@@YAHPEAU_VK_TO_FUNCTION_TABLE@@GPEAUtagKE@@_K@Z
 * Callees:
 *     ?NlsClearKeyStateToggle@@YAXE@Z
 *     ?NlsGetCurrentInputMode@@YAEPEBE@Z
 *     ?NlsTestKeyStateToggle@@YAHE@Z
 *     NlsKbdSendIMEProc
 *     xxxKeyEventEx
 */

__int64 __fastcall NlsAlphanumericModeProc(struct tagKE *a1, __int64 a2)
{
  __int16 v2; // ax
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int8 CurrentInputMode; // al
  __int16 v8; // bx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rdx

  v2 = *((_WORD *)a1 + 1);
  if ( v2 < 0 )
  {
    return 0LL;
  }
  *((_WORD *)a1 + 1) = v2 & 0x8F00;
  if ( !(unsigned int)NlsTestKeyStateToggle(0xF0u, a2) )
  {
    CurrentInputMode = NlsGetCurrentInputMode((unsigned __int8 *)&byte_14028167C, v5);
    v8 = CurrentInputMode;
    LOBYTE(v9) = CurrentInputMode;
    NlsClearKeyStateToggle(v9, v10);
    xxxKeyEventEx(
      *((_WORD *)a1 + 1) | v8 | 0x8000,
      *(unsigned __int8 *)a1,
      *((_DWORD *)a1 + 1),
      a2,
      *((void **)a1 + 1),
      (__int64)a1 + 16,
      (unsigned __int16)(*((_WORD *)a1 + 8) + 3) <= 1u,
      0,
      0LL,
      0LL,
      -1LL);
  }
  *((_WORD *)a1 + 1) |= 0xF0u;
  if ( !*(_DWORD *)(W32GetUserSessionState(v6, v5) + 15300) )
  {
    if ( (unsigned int)NlsTestKeyStateToggle(0x15u, v11) )
    {
      NlsKbdSendIMEProc(1LL, 2LL);
    }
  }
  return 1LL;
}
