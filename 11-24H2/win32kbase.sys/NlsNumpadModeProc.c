/*
 * XREFs of ?NlsNumpadModeProc@@YAHPEAUtagKE@@_KK@Z
 * Callers:
 *     ?GenerateNlsVkAltKey@@YAHPEAU_VK_TO_FUNCTION_TABLE@@GPEAUtagKE@@_K@Z
 *     ?GenerateNlsVkKey@@YAHPEAU_VK_TO_FUNCTION_TABLE@@GPEAUtagKE@@_K@Z
 * Callees:
 *     ?NlsTestKeyStateToggle@@YAHE@Z
 */

__int64 __fastcall NlsNumpadModeProc(struct tagKE *a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // edi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int16 v8; // dx
  __int16 v9; // dx

  v3 = *((unsigned __int8 *)a1 + 2);
  if ( !(unsigned int)NlsTestKeyStateToggle(0x90u, a2, a3)
    || (*(_BYTE *)(W32GetUserSessionState(v6, v5, v7) + 15424) & 1) != 0 )
  {
    v8 = *((_WORD *)a1 + 1) & 0x8F00;
    *((_WORD *)a1 + 1) = v8;
    if ( v3 <= 0x65 )
    {
      switch ( v3 )
      {
        case 'e':
          v9 = v8 | 0xC;
          goto LABEL_26;
        case '`':
          v9 = v8 | 0x2D;
          goto LABEL_26;
        case 'a':
          v9 = v8 | 0x23;
          goto LABEL_26;
        case 'b':
          v9 = v8 | 0x28;
          goto LABEL_26;
        case 'c':
          v9 = v8 | 0x22;
          goto LABEL_26;
        case 'd':
          v9 = v8 | 0x25;
          goto LABEL_26;
      }
    }
    else
    {
      switch ( v3 )
      {
        case 'f':
          v9 = v8 | 0x27;
          goto LABEL_26;
        case 'g':
          v9 = v8 | 0x24;
          goto LABEL_26;
        case 'h':
          v9 = v8 | 0x26;
          goto LABEL_26;
        case 'i':
          v9 = v8 | 0x21;
          goto LABEL_26;
        case 'n':
          v9 = v8 | 0x2E;
LABEL_26:
          *((_WORD *)a1 + 1) = v9;
          break;
      }
    }
  }
  return 1LL;
}
