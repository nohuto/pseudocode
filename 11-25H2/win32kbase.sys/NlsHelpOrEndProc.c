/*
 * XREFs of ?NlsHelpOrEndProc@@YAHPEAUtagKE@@_KK@Z
 * Callers:
 *     ?GenerateNlsVkAltKey@@YAHPEAU_VK_TO_FUNCTION_TABLE@@GPEAUtagKE@@_K@Z
 *     ?GenerateNlsVkKey@@YAHPEAU_VK_TO_FUNCTION_TABLE@@GPEAUtagKE@@_K@Z
 * Callees:
 *     ?NlsTestKeyStateToggle@@YAHE@Z
 */

__int64 __fastcall NlsHelpOrEndProc(struct tagKE *a1, __int64 a2)
{
  __int16 v2; // ax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  int v7; // eax
  __int16 v8; // cx
  __int16 v9; // cx

  v2 = *((_WORD *)a1 + 1);
  if ( (v2 & 0x800) == 0 )
  {
    *((_WORD *)a1 + 1) = v2 & 0x8F00;
    if ( (*(_BYTE *)(W32GetUserSessionState(36608LL, a2) + 15349) & 1) != 0 )
    {
      if ( (*(_BYTE *)(W32GetUserSessionState(v5, v4) + 15349) & 2) != 0 )
      {
        *((_WORD *)a1 + 1) |= (unsigned int)NlsTestKeyStateToggle(0x15u, v6) != 0 ? 47 : 35;
      }
      else
      {
        v7 = NlsTestKeyStateToggle(0x15u, v6);
        v8 = *((_WORD *)a1 + 1);
        if ( v7 )
        {
          v9 = v8 | 0x23;
        }
        else
        {
          v9 = v8 | 0x2F;
        }
        *((_WORD *)a1 + 1) = v9;
      }
    }
    else
    {
      *((_WORD *)a1 + 1) |= (*(_BYTE *)(W32GetUserSessionState(v5, v4) + 15349) & 2) != 0 ? 35 : 47;
    }
  }
  return 1LL;
}
